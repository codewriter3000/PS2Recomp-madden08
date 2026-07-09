#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0070DD00
// Address: 0x70dd00 - 0x70de30
void sub_0070DD00_0x70dd00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070DD00_0x70dd00");
#endif

    switch (ctx->pc) {
        case 0x70dd2cu: goto label_70dd2c;
        case 0x70dd40u: goto label_70dd40;
        case 0x70dd60u: goto label_70dd60;
        case 0x70dd68u: goto label_70dd68;
        case 0x70dd90u: goto label_70dd90;
        case 0x70dda0u: goto label_70dda0;
        case 0x70ddb8u: goto label_70ddb8;
        case 0x70de24u: goto label_70de24;
        default: break;
    }

    ctx->pc = 0x70dd00u;

    // 0x70dd00: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x70dd00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x70dd04: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x70dd04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x70dd08: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x70dd08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x70dd0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x70dd0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70dd10: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x70dd10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70dd14: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x70dd14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x70dd18: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x70dd18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x70dd1c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x70dd1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70dd20: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x70dd20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x70dd24: 0xc14750a  jal         func_51D428
    ctx->pc = 0x70DD24u;
    SET_GPR_U32(ctx, 31, 0x70DD2Cu);
    ctx->pc = 0x70DD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70DD24u;
    // 0x70dd28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x70DD24u, 0x70DD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DD2Cu;
label_70dd2c:
    // 0x70dd2c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x70dd2cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70dd30: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x70dd30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x70dd34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x70dd34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70dd38: 0xc147552  jal         func_51D548
    ctx->pc = 0x70DD38u;
    SET_GPR_U32(ctx, 31, 0x70DD40u);
    ctx->pc = 0x70DD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70DD38u;
    // 0x70dd3c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x70DD38u, 0x70DD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DD40u;
label_70dd40:
    // 0x70dd40: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x70dd40u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x70dd44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x70dd44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70dd48: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x70DD48u;
    {
        const bool branch_taken_0x70dd48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x70DD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70DD48u;
        // 0x70dd4c: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70dd48) {
            ctx->pc = 0x70DD88u;
            goto label_70dd88;
        }
    }
    ctx->pc = 0x70DD50u;
    // 0x70dd50: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x70dd50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70dd54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x70dd54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70dd58: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x70DD58u;
    SET_GPR_U32(ctx, 31, 0x70DD60u);
    ctx->pc = 0x70DD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70DD58u;
    // 0x70dd5c: 0x262601b0  addiu       $a2, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x70DD58u, 0x70DD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DD60u;
label_70dd60:
    // 0x70dd60: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x70DD60u;
    SET_GPR_U32(ctx, 31, 0x70DD68u);
    ctx->pc = 0x70DD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70DD60u;
    // 0x70dd64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x70DD60u, 0x70DD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DD68u;
label_70dd68:
    // 0x70dd68: 0x3c013db8  lui         $at, 0x3DB8
    ctx->pc = 0x70dd68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15800 << 16));
    // 0x70dd6c: 0x342151ec  ori         $at, $at, 0x51EC
    ctx->pc = 0x70dd6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20972);
    // 0x70dd70: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x70dd70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x70dd74: 0x0  nop
    ctx->pc = 0x70dd74u;
    // NOP
    // 0x70dd78: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x70dd78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x70dd7c: 0x0  nop
    ctx->pc = 0x70dd7cu;
    // NOP
    // 0x70dd80: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x70DD80u;
    {
        const bool branch_taken_0x70dd80 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x70dd80) {
            ctx->pc = 0x70DD84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70DD80u;
            // 0x70dd84: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70DD88u;
            goto label_70dd88;
        }
    }
    ctx->pc = 0x70DD88u;
label_70dd88:
    // 0x70dd88: 0xc1fcd76  jal         func_7F35D8
    ctx->pc = 0x70DD88u;
    SET_GPR_U32(ctx, 31, 0x70DD90u);
    ctx->pc = 0x70DD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70DD88u;
    // 0x70dd8c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35D8u, 0x70DD88u, 0x70DD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DD90u;
label_70dd90:
    // 0x70dd90: 0x3c014780  lui         $at, 0x4780
    ctx->pc = 0x70dd90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18304 << 16));
    // 0x70dd94: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x70dd94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x70dd98: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x70DD98u;
    SET_GPR_U32(ctx, 31, 0x70DDA0u);
    ctx->pc = 0x70DD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70DD98u;
    // 0x70dd9c: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x70DD98u, 0x70DDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DDA0u;
label_70dda0:
    // 0x70dda0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x70dda0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70dda4: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x70dda4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70dda8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x70dda8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ddac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70ddacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ddb0: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x70DDB0u;
    SET_GPR_U32(ctx, 31, 0x70DDB8u);
    ctx->pc = 0x70DDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70DDB0u;
    // 0x70ddb4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x70DDB0u, 0x70DDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DDB8u;
label_70ddb8:
    // 0x70ddb8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x70ddb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x70ddbc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x70ddbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x70ddc0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x70ddc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x70ddc4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x70ddc4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x70ddc8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x70ddc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x70ddcc: 0x3e00008  jr          $ra
    ctx->pc = 0x70DDCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70DDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70DDCCu;
        // 0x70ddd0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70DDCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70DDD4u;
    // 0x70ddd4: 0x0  nop
    ctx->pc = 0x70ddd4u;
    // NOP
    // 0x70ddd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x70ddd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x70dddc: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x70dddcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70dde0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x70dde0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x70dde4: 0x9382cb03  lbu         $v0, -0x34FD($gp)
    ctx->pc = 0x70dde4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953731)));
    // 0x70dde8: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x70dde8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x70ddec: 0xc4610014  lwc1        $f1, 0x14($v1)
    ctx->pc = 0x70ddecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x70ddf0: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x70ddf0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x70ddf4: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x70ddf4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x70ddf8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x70DDF8u;
    {
        const bool branch_taken_0x70ddf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70DDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70DDF8u;
        // 0x70ddfc: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ddf8) {
            ctx->pc = 0x70DE24u;
            goto label_70de24;
        }
    }
    ctx->pc = 0x70DE00u;
    // 0x70de00: 0x9464001c  lhu         $a0, 0x1C($v1)
    ctx->pc = 0x70de00u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x70de04: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x70de04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70de08: 0x8c69000c  lw          $t1, 0xC($v1)
    ctx->pc = 0x70de08u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x70de0c: 0x24840074  addiu       $a0, $a0, 0x74
    ctx->pc = 0x70de0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 116));
    // 0x70de10: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x70de10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x70de14: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x70de14u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x70de18: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x70de18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x70de1c: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x70DE1Cu;
    SET_GPR_U32(ctx, 31, 0x70DE24u);
    ctx->pc = 0x70DE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70DE1Cu;
    // 0x70de20: 0x8c680008  lw          $t0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x70DE1Cu, 0x70DE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DE24u;
label_70de24:
    // 0x70de24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x70de24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70de28: 0x3e00008  jr          $ra
    ctx->pc = 0x70DE28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70DE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70DE28u;
        // 0x70de2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70DE28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70DE30u;
}
