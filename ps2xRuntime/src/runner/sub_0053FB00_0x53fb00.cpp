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

// Function: sub_0053FB00
// Address: 0x53fb00 - 0x5400f0
void sub_0053FB00_0x53fb00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053FB00_0x53fb00");
#endif

    switch (ctx->pc) {
        case 0x53fb80u: goto label_53fb80;
        case 0x53fb94u: goto label_53fb94;
        case 0x53fbd8u: goto label_53fbd8;
        case 0x53fc10u: goto label_53fc10;
        case 0x53fc7cu: goto label_53fc7c;
        case 0x53fc88u: goto label_53fc88;
        case 0x53fcacu: goto label_53fcac;
        case 0x53fdf8u: goto label_53fdf8;
        case 0x53fe04u: goto label_53fe04;
        case 0x53fe20u: goto label_53fe20;
        case 0x53fe9cu: goto label_53fe9c;
        case 0x53fea8u: goto label_53fea8;
        case 0x53fec4u: goto label_53fec4;
        case 0x53ff00u: goto label_53ff00;
        case 0x53ff14u: goto label_53ff14;
        case 0x53ff24u: goto label_53ff24;
        case 0x53ff3cu: goto label_53ff3c;
        case 0x53ff58u: goto label_53ff58;
        case 0x53ff78u: goto label_53ff78;
        case 0x540090u: goto label_540090;
        default: break;
    }

    ctx->pc = 0x53fb00u;

    // 0x53fb00: 0x8f858e24  lw          $a1, -0x71DC($gp)
    ctx->pc = 0x53fb00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53fb04: 0x2407bfff  addiu       $a3, $zero, -0x4001
    ctx->pc = 0x53fb04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x53fb08: 0x240614f0  addiu       $a2, $zero, 0x14F0
    ctx->pc = 0x53fb08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5360));
    // 0x53fb0c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x53fb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x53fb10: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x53fb10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x53fb14: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x53fb14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x53fb18: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x53fb18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
    // 0x53fb1c: 0xac830014  sw          $v1, 0x14($a0)
    ctx->pc = 0x53fb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 3));
    // 0x53fb20: 0x94a2000c  lhu         $v0, 0xC($a1)
    ctx->pc = 0x53fb20u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x53fb24: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x53fb24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x53fb28: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x53fb28u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x53fb2c: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x53fb2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x53fb30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x53fb30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x53fb34: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x53fb34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x53fb38: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x53fb38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x53fb3c: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x53fb3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
    // 0x53fb40: 0x3e00008  jr          $ra
    ctx->pc = 0x53FB40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53FB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FB40u;
        // 0x53fb44: 0xac830014  sw          $v1, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53FB40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53FB48u;
    // 0x53fb48: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x53fb48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x53fb4c: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x53fb4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x53fb50: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x53fb50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53fb54: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x53fb54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x53fb58: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x53fb58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x53fb5c: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x53fb5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x53fb60: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x53fb60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x53fb64: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x53fb64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x53fb68: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x53fb68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x53fb6c: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x53fb6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x53fb70: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x53fb70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x53fb74: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x53fb74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x53fb78: 0xc14df20  jal         func_537C80
    ctx->pc = 0x53FB78u;
    SET_GPR_U32(ctx, 31, 0x53FB80u);
    ctx->pc = 0x53FB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53FB78u;
    // 0x53fb7c: 0x26840028  addiu       $a0, $s4, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x53FB78u, 0x53FB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53FB80u;
label_53fb80:
    // 0x53fb80: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x53fb80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53fb84: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x53fb84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x53fb88: 0x26640238  addiu       $a0, $s3, 0x238
    ctx->pc = 0x53fb88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 568));
    // 0x53fb8c: 0xc15449a  jal         func_551268
    ctx->pc = 0x53FB8Cu;
    SET_GPR_U32(ctx, 31, 0x53FB94u);
    ctx->pc = 0x53FB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53FB8Cu;
    // 0x53fb90: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551268u, 0x53FB8Cu, 0x53FB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53FB94u;
label_53fb94:
    // 0x53fb94: 0xc66001b0  lwc1        $f0, 0x1B0($s3)
    ctx->pc = 0x53fb94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53fb98: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x53fb98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x53fb9c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x53fb9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x53fba0: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x53fba0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x53fba4: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x53fba4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x53fba8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x53fba8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x53fbac: 0xc66101b4  lwc1        $f1, 0x1B4($s3)
    ctx->pc = 0x53fbacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x53fbb0: 0xe6810004  swc1        $f1, 0x4($s4)
    ctx->pc = 0x53fbb0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
    // 0x53fbb4: 0xc66001b8  lwc1        $f0, 0x1B8($s3)
    ctx->pc = 0x53fbb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53fbb8: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x53fbb8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x53fbbc: 0xe6800008  swc1        $f0, 0x8($s4)
    ctx->pc = 0x53fbbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 8), bits); }
    // 0x53fbc0: 0xc66101b8  lwc1        $f1, 0x1B8($s3)
    ctx->pc = 0x53fbc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x53fbc4: 0xe6810010  swc1        $f1, 0x10($s4)
    ctx->pc = 0x53fbc4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 16), bits); }
    // 0x53fbc8: 0xc66001b8  lwc1        $f0, 0x1B8($s3)
    ctx->pc = 0x53fbc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53fbcc: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x53fbccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x53fbd0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x53FBD0u;
    SET_GPR_U32(ctx, 31, 0x53FBD8u);
    ctx->pc = 0x53FBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53FBD0u;
    // 0x53fbd4: 0xe6800014  swc1        $f0, 0x14($s4) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x53FBD0u, 0x53FBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53FBD8u;
label_53fbd8:
    // 0x53fbd8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x53fbd8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53fbdc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x53fbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x53fbe0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x53FBE0u;
    {
        const bool branch_taken_0x53fbe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x53FBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FBE0u;
        // 0x53fbe4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fbe0) {
            ctx->pc = 0x53FBF8u;
            goto label_53fbf8;
        }
    }
    ctx->pc = 0x53FBE8u;
    // 0x53fbe8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x53FBE8u;
    {
        const bool branch_taken_0x53fbe8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x53FBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FBE8u;
        // 0x53fbec: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fbe8) {
            ctx->pc = 0x53FBF8u;
            goto label_53fbf8;
        }
    }
    ctx->pc = 0x53FBF0u;
    // 0x53fbf0: 0x5462002a  bnel        $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x53FBF0u;
    {
        const bool branch_taken_0x53fbf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x53fbf0) {
            ctx->pc = 0x53FBF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53FBF0u;
            // 0x53fbf4: 0x9282002f  lbu         $v0, 0x2F($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 47)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53FC9Cu;
            goto label_53fc9c;
        }
    }
    ctx->pc = 0x53FBF8u;
label_53fbf8:
    // 0x53fbf8: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x53fbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x53fbfc: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x53fbfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x53fc00: 0x54400026  bnel        $v0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x53FC00u;
    {
        const bool branch_taken_0x53fc00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x53fc00) {
            ctx->pc = 0x53FC04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53FC00u;
            // 0x53fc04: 0x9282002f  lbu         $v0, 0x2F($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 47)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53FC9Cu;
            goto label_53fc9c;
        }
    }
    ctx->pc = 0x53FC08u;
    // 0x53fc08: 0xc1337da  jal         func_4CDF68
    ctx->pc = 0x53FC08u;
    SET_GPR_U32(ctx, 31, 0x53FC10u);
    ctx->pc = 0x53FC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53FC08u;
    // 0x53fc0c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CDF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CDF68u, 0x53FC08u, 0x53FC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53FC10u;
label_53fc10:
    // 0x53fc10: 0x54400022  bnel        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x53FC10u;
    {
        const bool branch_taken_0x53fc10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x53fc10) {
            ctx->pc = 0x53FC14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53FC10u;
            // 0x53fc14: 0x9282002f  lbu         $v0, 0x2F($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 47)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53FC9Cu;
            goto label_53fc9c;
        }
    }
    ctx->pc = 0x53FC18u;
    // 0x53fc18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x53fc18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x53fc1c: 0x8e900020  lw          $s0, 0x20($s4)
    ctx->pc = 0x53fc1cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x53fc20: 0xa282002f  sb          $v0, 0x2F($s4)
    ctx->pc = 0x53fc20u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 47), (uint8_t)GPR_U32(ctx, 2));
    // 0x53fc24: 0x8e920024  lw          $s2, 0x24($s4)
    ctx->pc = 0x53fc24u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x53fc28: 0x26110010  addiu       $s1, $s0, 0x10
    ctx->pc = 0x53fc28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x53fc2c: 0xc66201b0  lwc1        $f2, 0x1B0($s3)
    ctx->pc = 0x53fc2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x53fc30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53fc30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53fc34: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x53fc34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x53fc38: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x53fc38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x53fc3c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x53fc3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53fc40: 0xe6020010  swc1        $f2, 0x10($s0)
    ctx->pc = 0x53fc40u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x53fc44: 0x26060020  addiu       $a2, $s0, 0x20
    ctx->pc = 0x53fc44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x53fc48: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x53fc48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x53fc4c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x53fc4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x53fc50: 0xc66001b4  lwc1        $f0, 0x1B4($s3)
    ctx->pc = 0x53fc50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53fc54: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x53fc54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x53fc58: 0xc66101b8  lwc1        $f1, 0x1B8($s3)
    ctx->pc = 0x53fc58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x53fc5c: 0xe6020020  swc1        $f2, 0x20($s0)
    ctx->pc = 0x53fc5cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x53fc60: 0xe6010028  swc1        $f1, 0x28($s0)
    ctx->pc = 0x53fc60u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x53fc64: 0xe6010018  swc1        $f1, 0x18($s0)
    ctx->pc = 0x53fc64u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x53fc68: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x53fc68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x53fc6c: 0xc66001b8  lwc1        $f0, 0x1B8($s3)
    ctx->pc = 0x53fc6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53fc70: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x53fc70u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x53fc74: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x53FC74u;
    SET_GPR_U32(ctx, 31, 0x53FC7Cu);
    ctx->pc = 0x53FC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53FC74u;
    // 0x53fc78: 0xe6000028  swc1        $f0, 0x28($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x53FC74u, 0x53FC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53FC7Cu;
label_53fc7c:
    // 0x53fc7c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x53fc7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53fc80: 0xc1fcf72  jal         func_7F3DC8
    ctx->pc = 0x53FC80u;
    SET_GPR_U32(ctx, 31, 0x53FC88u);
    ctx->pc = 0x53FC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53FC80u;
    // 0x53fc84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DC8u, 0x53FC80u, 0x53FC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53FC88u;
label_53fc88:
    // 0x53fc88: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x53fc88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x53fc8c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x53fc8cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x53fc90: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x53fc90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x53fc94: 0x100000b0  b           . + 4 + (0xB0 << 2)
    ctx->pc = 0x53FC94u;
    {
        const bool branch_taken_0x53fc94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53FC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FC94u;
        // 0x53fc98: 0xe640000c  swc1        $f0, 0xC($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fc94) {
            ctx->pc = 0x53FF58u;
            goto label_53ff58;
        }
    }
    ctx->pc = 0x53FC9Cu;
label_53fc9c:
    // 0x53fc9c: 0x8e640324  lw          $a0, 0x324($s3)
    ctx->pc = 0x53fc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    // 0x53fca0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x53fca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x53fca4: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x53FCA4u;
    SET_GPR_U32(ctx, 31, 0x53FCACu);
    ctx->pc = 0x53FCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53FCA4u;
    // 0x53fca8: 0x2c5e0001  sltiu       $fp, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x53FCA4u, 0x53FCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53FCACu;
label_53fcac:
    // 0x53fcac: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x53fcacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x53fcb0: 0x240200b5  addiu       $v0, $zero, 0xB5
    ctx->pc = 0x53fcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 181));
    // 0x53fcb4: 0x10620046  beq         $v1, $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x53FCB4u;
    {
        const bool branch_taken_0x53fcb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x53FCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FCB4u;
        // 0x53fcb8: 0x286200b6  slti        $v0, $v1, 0xB6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)182) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fcb4) {
            ctx->pc = 0x53FDD0u;
            goto label_53fdd0;
        }
    }
    ctx->pc = 0x53FCBCu;
    // 0x53fcbc: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x53FCBCu;
    {
        const bool branch_taken_0x53fcbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53FCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FCBCu;
        // 0x53fcc0: 0x28620045  slti        $v0, $v1, 0x45 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)69) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fcbc) {
            ctx->pc = 0x53FD50u;
            goto label_53fd50;
        }
    }
    ctx->pc = 0x53FCC4u;
    // 0x53fcc4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x53FCC4u;
    {
        const bool branch_taken_0x53fcc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53FCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FCC4u;
        // 0x53fcc8: 0x28620043  slti        $v0, $v1, 0x43 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)67) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fcc4) {
            ctx->pc = 0x53FD10u;
            goto label_53fd10;
        }
    }
    ctx->pc = 0x53FCCCu;
    // 0x53fccc: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x53FCCCu;
    {
        const bool branch_taken_0x53fccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53FCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FCCCu;
        // 0x53fcd0: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fccc) {
            ctx->pc = 0x53FDD0u;
            goto label_53fdd0;
        }
    }
    ctx->pc = 0x53FCD4u;
    // 0x53fcd4: 0x1062003e  beq         $v1, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x53FCD4u;
    {
        const bool branch_taken_0x53fcd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x53FCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FCD4u;
        // 0x53fcd8: 0x28620029  slti        $v0, $v1, 0x29 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)41) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fcd4) {
            ctx->pc = 0x53FDD0u;
            goto label_53fdd0;
        }
    }
    ctx->pc = 0x53FCDCu;
    // 0x53fcdc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x53FCDCu;
    {
        const bool branch_taken_0x53fcdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53FCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FCDCu;
        // 0x53fce0: 0x24020025  addiu       $v0, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fcdc) {
            ctx->pc = 0x53FCF4u;
            goto label_53fcf4;
        }
    }
    ctx->pc = 0x53FCE4u;
    // 0x53fce4: 0x10620042  beq         $v1, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x53FCE4u;
    {
        const bool branch_taken_0x53fce4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x53FCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FCE4u;
        // 0x53fce8: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fce4) {
            ctx->pc = 0x53FDF0u;
            goto label_53fdf0;
        }
    }
    ctx->pc = 0x53FCECu;
    // 0x53fcec: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x53FCECu;
    {
        const bool branch_taken_0x53fcec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53FCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FCECu;
        // 0x53fcf0: 0x92620225  lbu         $v0, 0x225($s3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 549)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fcec) {
            ctx->pc = 0x53FDDCu;
            goto label_53fddc;
        }
    }
    ctx->pc = 0x53FCF4u;
label_53fcf4:
    // 0x53fcf4: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x53fcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x53fcf8: 0x10620035  beq         $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x53FCF8u;
    {
        const bool branch_taken_0x53fcf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x53FCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FCF8u;
        // 0x53fcfc: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fcf8) {
            ctx->pc = 0x53FDD0u;
            goto label_53fdd0;
        }
    }
    ctx->pc = 0x53FD00u;
    // 0x53fd00: 0x1062003b  beq         $v1, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x53FD00u;
    {
        const bool branch_taken_0x53fd00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x53FD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FD00u;
        // 0x53fd04: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fd00) {
            ctx->pc = 0x53FDF0u;
            goto label_53fdf0;
        }
    }
    ctx->pc = 0x53FD08u;
    // 0x53fd08: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x53FD08u;
    {
        const bool branch_taken_0x53fd08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53FD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FD08u;
        // 0x53fd0c: 0x92620225  lbu         $v0, 0x225($s3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 549)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fd08) {
            ctx->pc = 0x53FDDCu;
            goto label_53fddc;
        }
    }
    ctx->pc = 0x53FD10u;
label_53fd10:
    // 0x53fd10: 0x240200a4  addiu       $v0, $zero, 0xA4
    ctx->pc = 0x53fd10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
    // 0x53fd14: 0x1062002e  beq         $v1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x53FD14u;
    {
        const bool branch_taken_0x53fd14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x53FD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FD14u;
        // 0x53fd18: 0x286200a5  slti        $v0, $v1, 0xA5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)165) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fd14) {
            ctx->pc = 0x53FDD0u;
            goto label_53fdd0;
        }
    }
    ctx->pc = 0x53FD1Cu;
    // 0x53fd1c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x53FD1Cu;
    {
        const bool branch_taken_0x53fd1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53FD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FD1Cu;
        // 0x53fd20: 0x28620061  slti        $v0, $v1, 0x61 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)97) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fd1c) {
            ctx->pc = 0x53FD34u;
            goto label_53fd34;
        }
    }
    ctx->pc = 0x53FD24u;
    // 0x53fd24: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x53FD24u;
    {
        const bool branch_taken_0x53fd24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53FD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FD24u;
        // 0x53fd28: 0x2862005d  slti        $v0, $v1, 0x5D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)93) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fd24) {
            ctx->pc = 0x53FDD8u;
            goto label_53fdd8;
        }
    }
    ctx->pc = 0x53FD2Cu;
    // 0x53fd2c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x53FD2Cu;
    {
        const bool branch_taken_0x53fd2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x53fd2c) {
            ctx->pc = 0x53FDC8u;
            goto label_53fdc8;
        }
    }
    ctx->pc = 0x53FD34u;
label_53fd34:
    // 0x53fd34: 0x240200af  addiu       $v0, $zero, 0xAF
    ctx->pc = 0x53fd34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x53fd38: 0x10620025  beq         $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x53FD38u;
    {
        const bool branch_taken_0x53fd38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x53FD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FD38u;
        // 0x53fd3c: 0x240200b2  addiu       $v0, $zero, 0xB2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 178));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fd38) {
            ctx->pc = 0x53FDD0u;
            goto label_53fdd0;
        }
    }
    ctx->pc = 0x53FD40u;
    // 0x53fd40: 0x1062002b  beq         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x53FD40u;
    {
        const bool branch_taken_0x53fd40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x53FD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FD40u;
        // 0x53fd44: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fd40) {
            ctx->pc = 0x53FDF0u;
            goto label_53fdf0;
        }
    }
    ctx->pc = 0x53FD48u;
    // 0x53fd48: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x53FD48u;
    {
        const bool branch_taken_0x53fd48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53FD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FD48u;
        // 0x53fd4c: 0x92620225  lbu         $v0, 0x225($s3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 549)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fd48) {
            ctx->pc = 0x53FDDCu;
            goto label_53fddc;
        }
    }
    ctx->pc = 0x53FD50u;
label_53fd50:
    // 0x53fd50: 0x28620118  slti        $v0, $v1, 0x118
    ctx->pc = 0x53fd50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)280) ? 1 : 0);
    // 0x53fd54: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x53FD54u;
    {
        const bool branch_taken_0x53fd54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53FD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FD54u;
        // 0x53fd58: 0x28620113  slti        $v0, $v1, 0x113 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)275) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fd54) {
            ctx->pc = 0x53FD98u;
            goto label_53fd98;
        }
    }
    ctx->pc = 0x53FD5Cu;
    // 0x53fd5c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x53FD5Cu;
    {
        const bool branch_taken_0x53fd5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53FD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FD5Cu;
        // 0x53fd60: 0x2862010f  slti        $v0, $v1, 0x10F (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)271) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fd5c) {
            ctx->pc = 0x53FDD0u;
            goto label_53fdd0;
        }
    }
    ctx->pc = 0x53FD64u;
    // 0x53fd64: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x53FD64u;
    {
        const bool branch_taken_0x53fd64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53FD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FD64u;
        // 0x53fd68: 0x2862010b  slti        $v0, $v1, 0x10B (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)267) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fd64) {
            ctx->pc = 0x53FD84u;
            goto label_53fd84;
        }
    }
    ctx->pc = 0x53FD6Cu;
    // 0x53fd6c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x53FD6Cu;
    {
        const bool branch_taken_0x53fd6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53FD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FD6Cu;
        // 0x53fd70: 0x24020109  addiu       $v0, $zero, 0x109 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fd6c) {
            ctx->pc = 0x53FDD0u;
            goto label_53fdd0;
        }
    }
    ctx->pc = 0x53FD74u;
    // 0x53fd74: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x53FD74u;
    {
        const bool branch_taken_0x53fd74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x53FD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FD74u;
        // 0x53fd78: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fd74) {
            ctx->pc = 0x53FDF0u;
            goto label_53fdf0;
        }
    }
    ctx->pc = 0x53FD7Cu;
    // 0x53fd7c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x53FD7Cu;
    {
        const bool branch_taken_0x53fd7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53FD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FD7Cu;
        // 0x53fd80: 0x92620225  lbu         $v0, 0x225($s3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 549)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fd7c) {
            ctx->pc = 0x53FDDCu;
            goto label_53fddc;
        }
    }
    ctx->pc = 0x53FD84u;
label_53fd84:
    // 0x53fd84: 0x24020110  addiu       $v0, $zero, 0x110
    ctx->pc = 0x53fd84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x53fd88: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x53FD88u;
    {
        const bool branch_taken_0x53fd88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x53FD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FD88u;
        // 0x53fd8c: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fd88) {
            ctx->pc = 0x53FDF0u;
            goto label_53fdf0;
        }
    }
    ctx->pc = 0x53FD90u;
    // 0x53fd90: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x53FD90u;
    {
        const bool branch_taken_0x53fd90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53FD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FD90u;
        // 0x53fd94: 0x92620225  lbu         $v0, 0x225($s3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 549)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fd90) {
            ctx->pc = 0x53FDDCu;
            goto label_53fddc;
        }
    }
    ctx->pc = 0x53FD98u;
label_53fd98:
    // 0x53fd98: 0x2862011e  slti        $v0, $v1, 0x11E
    ctx->pc = 0x53fd98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)286) ? 1 : 0);
    // 0x53fd9c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x53FD9Cu;
    {
        const bool branch_taken_0x53fd9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53FDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FD9Cu;
        // 0x53fda0: 0x2862011c  slti        $v0, $v1, 0x11C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)284) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fd9c) {
            ctx->pc = 0x53FDBCu;
            goto label_53fdbc;
        }
    }
    ctx->pc = 0x53FDA4u;
    // 0x53fda4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x53FDA4u;
    {
        const bool branch_taken_0x53fda4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53FDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FDA4u;
        // 0x53fda8: 0x24020119  addiu       $v0, $zero, 0x119 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 281));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fda4) {
            ctx->pc = 0x53FDD0u;
            goto label_53fdd0;
        }
    }
    ctx->pc = 0x53FDACu;
    // 0x53fdac: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x53FDACu;
    {
        const bool branch_taken_0x53fdac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x53FDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FDACu;
        // 0x53fdb0: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fdac) {
            ctx->pc = 0x53FDF0u;
            goto label_53fdf0;
        }
    }
    ctx->pc = 0x53FDB4u;
    // 0x53fdb4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x53FDB4u;
    {
        const bool branch_taken_0x53fdb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53FDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FDB4u;
        // 0x53fdb8: 0x92620225  lbu         $v0, 0x225($s3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 549)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fdb4) {
            ctx->pc = 0x53FDDCu;
            goto label_53fddc;
        }
    }
    ctx->pc = 0x53FDBCu;
label_53fdbc:
    // 0x53fdbc: 0x28620121  slti        $v0, $v1, 0x121
    ctx->pc = 0x53fdbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)289) ? 1 : 0);
    // 0x53fdc0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x53FDC0u;
    {
        const bool branch_taken_0x53fdc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53FDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FDC0u;
        // 0x53fdc4: 0x2862011f  slti        $v0, $v1, 0x11F (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)287) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fdc0) {
            ctx->pc = 0x53FDD8u;
            goto label_53fdd8;
        }
    }
    ctx->pc = 0x53FDC8u;
label_53fdc8:
    // 0x53fdc8: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x53FDC8u;
    {
        const bool branch_taken_0x53fdc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x53fdc8) {
            ctx->pc = 0x53FDCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53FDC8u;
            // 0x53fdcc: 0x92620225  lbu         $v0, 0x225($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 549)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53FDDCu;
            goto label_53fddc;
        }
    }
    ctx->pc = 0x53FDD0u;
label_53fdd0:
    // 0x53fdd0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x53FDD0u;
    {
        const bool branch_taken_0x53fdd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53FDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FDD0u;
        // 0x53fdd4: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fdd0) {
            ctx->pc = 0x53FDF0u;
            goto label_53fdf0;
        }
    }
    ctx->pc = 0x53FDD8u;
label_53fdd8:
    // 0x53fdd8: 0x92620225  lbu         $v0, 0x225($s3)
    ctx->pc = 0x53fdd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 549)));
label_53fddc:
    // 0x53fddc: 0x2442fff5  addiu       $v0, $v0, -0xB
    ctx->pc = 0x53fddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967285));
    // 0x53fde0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x53fde0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x53fde4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x53FDE4u;
    {
        const bool branch_taken_0x53fde4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53FDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FDE4u;
        // 0x53fde8: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fde4) {
            ctx->pc = 0x53FDF0u;
            goto label_53fdf0;
        }
    }
    ctx->pc = 0x53FDECu;
    // 0x53fdec: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x53fdecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_53fdf0:
    // 0x53fdf0: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x53FDF0u;
    SET_GPR_U32(ctx, 31, 0x53FDF8u);
    ctx->pc = 0x53FDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53FDF0u;
    // 0x53fdf4: 0xa282002f  sb          $v0, 0x2F($s4) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 20), 47), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x53FDF0u, 0x53FDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53FDF8u;
label_53fdf8:
    // 0x53fdf8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x53fdf8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53fdfc: 0xc1f1134  jal         func_7C44D0
    ctx->pc = 0x53FDFCu;
    SET_GPR_U32(ctx, 31, 0x53FE04u);
    ctx->pc = 0x53FE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53FDFCu;
    // 0x53fe00: 0x26640290  addiu       $a0, $s3, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C44D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C44D0u, 0x53FDFCu, 0x53FE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53FE04u;
label_53fe04:
    // 0x53fe04: 0x9295002f  lbu         $s5, 0x2F($s4)
    ctx->pc = 0x53fe04u;
    SET_GPR_U32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 47)));
    // 0x53fe08: 0x12a00051  beqz        $s5, . + 4 + (0x51 << 2)
    ctx->pc = 0x53FE08u;
    {
        const bool branch_taken_0x53fe08 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x53FE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FE08u;
        // 0x53fe0c: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fe08) {
            ctx->pc = 0x53FF50u;
            goto label_53ff50;
        }
    }
    ctx->pc = 0x53FE10u;
    // 0x53fe10: 0x24564220  addiu       $s6, $v0, 0x4220
    ctx->pc = 0x53fe10u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 16928));
    // 0x53fe14: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x53fe14u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x53fe18: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x53fe18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53fe1c: 0x0  nop
    ctx->pc = 0x53fe1cu;
    // NOP
label_53fe20:
    // 0x53fe20: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x53fe20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x53fe24: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x53fe24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x53fe28: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x53fe28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53fe2c: 0x8c670068  lw          $a3, 0x68($v1)
    ctx->pc = 0x53fe2cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 104)));
    // 0x53fe30: 0x2242018  mult        $a0, $s1, $a0
    ctx->pc = 0x53fe30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x53fe34: 0x561821  addu        $v1, $v0, $s6
    ctx->pc = 0x53fe34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x53fe38: 0x90660000  lbu         $a2, 0x0($v1)
    ctx->pc = 0x53fe38u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x53fe3c: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x53fe3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x53fe40: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x53fe40u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x53fe44: 0x63180  sll         $a2, $a2, 6
    ctx->pc = 0x53fe44u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
    // 0x53fe48: 0x8e820020  lw          $v0, 0x20($s4)
    ctx->pc = 0x53fe48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x53fe4c: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x53fe4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x53fe50: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x53fe50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x53fe54: 0xc4c00030  lwc1        $f0, 0x30($a2)
    ctx->pc = 0x53fe54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53fe58: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x53fe58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x53fe5c: 0x449021  addu        $s2, $v0, $a0
    ctx->pc = 0x53fe5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x53fe60: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x53fe60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x53fe64: 0x26500010  addiu       $s0, $s2, 0x10
    ctx->pc = 0x53fe64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x53fe68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53fe68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53fe6c: 0x26530020  addiu       $s3, $s2, 0x20
    ctx->pc = 0x53fe6cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    // 0x53fe70: 0xc4c00034  lwc1        $f0, 0x34($a2)
    ctx->pc = 0x53fe70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53fe74: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x53fe74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x53fe78: 0xc4c10038  lwc1        $f1, 0x38($a2)
    ctx->pc = 0x53fe78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x53fe7c: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x53fe7cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x53fe80: 0xc4e00030  lwc1        $f0, 0x30($a3)
    ctx->pc = 0x53fe80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53fe84: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x53fe84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x53fe88: 0xc4e10034  lwc1        $f1, 0x34($a3)
    ctx->pc = 0x53fe88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x53fe8c: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x53fe8cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x53fe90: 0xc4e00038  lwc1        $f0, 0x38($a3)
    ctx->pc = 0x53fe90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53fe94: 0xc1fd03a  jal         func_7F40E8
    ctx->pc = 0x53FE94u;
    SET_GPR_U32(ctx, 31, 0x53FE9Cu);
    ctx->pc = 0x53FE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53FE94u;
    // 0x53fe98: 0xe7a00018  swc1        $f0, 0x18($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F40E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F40E8u, 0x53FE94u, 0x53FE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53FE9Cu;
label_53fe9c:
    // 0x53fe9c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x53fe9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53fea0: 0xc1fd03a  jal         func_7F40E8
    ctx->pc = 0x53FEA0u;
    SET_GPR_U32(ctx, 31, 0x53FEA8u);
    ctx->pc = 0x53FEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53FEA0u;
    // 0x53fea4: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F40E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F40E8u, 0x53FEA0u, 0x53FEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53FEA8u;
label_53fea8:
    // 0x53fea8: 0x1620000b  bnez        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x53FEA8u;
    {
        const bool branch_taken_0x53fea8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x53fea8) {
            ctx->pc = 0x53FED8u;
            goto label_53fed8;
        }
    }
    ctx->pc = 0x53FEB0u;
    // 0x53feb0: 0x13c0001c  beqz        $fp, . + 4 + (0x1C << 2)
    ctx->pc = 0x53FEB0u;
    {
        const bool branch_taken_0x53feb0 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x53FEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FEB0u;
        // 0x53feb4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53feb0) {
            ctx->pc = 0x53FF24u;
            goto label_53ff24;
        }
    }
    ctx->pc = 0x53FEB8u;
    // 0x53feb8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x53feb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53febc: 0xc1fcf72  jal         func_7F3DC8
    ctx->pc = 0x53FEBCu;
    SET_GPR_U32(ctx, 31, 0x53FEC4u);
    ctx->pc = 0x53FEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53FEBCu;
    // 0x53fec0: 0x8e900024  lw          $s0, 0x24($s4) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DC8u, 0x53FEBCu, 0x53FEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53FEC4u;
label_53fec4:
    // 0x53fec4: 0xc641001c  lwc1        $f1, 0x1C($s2)
    ctx->pc = 0x53fec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x53fec8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x53fec8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x53fecc: 0xe640000c  swc1        $f0, 0xC($s2)
    ctx->pc = 0x53feccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    // 0x53fed0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x53FED0u;
    {
        const bool branch_taken_0x53fed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53FED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FED0u;
        // 0x53fed4: 0xe600000c  swc1        $f0, 0xC($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fed0) {
            ctx->pc = 0x53FF24u;
            goto label_53ff24;
        }
    }
    ctx->pc = 0x53FED8u;
label_53fed8:
    // 0x53fed8: 0x6200012  bltz        $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x53FED8u;
    {
        const bool branch_taken_0x53fed8 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x53FEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FED8u;
        // 0x53fedc: 0x2a22000b  slti        $v0, $s1, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fed8) {
            ctx->pc = 0x53FF24u;
            goto label_53ff24;
        }
    }
    ctx->pc = 0x53FEE0u;
    // 0x53fee0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x53FEE0u;
    {
        const bool branch_taken_0x53fee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53FEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FEE0u;
        // 0x53fee4: 0x2a220009  slti        $v0, $s1, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fee0) {
            ctx->pc = 0x53FF24u;
            goto label_53ff24;
        }
    }
    ctx->pc = 0x53FEE8u;
    // 0x53fee8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x53FEE8u;
    {
        const bool branch_taken_0x53fee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53FEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FEE8u;
        // 0x53feec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fee8) {
            ctx->pc = 0x53FF28u;
            goto label_53ff28;
        }
    }
    ctx->pc = 0x53FEF0u;
    // 0x53fef0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x53fef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53fef4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x53fef4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53fef8: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x53FEF8u;
    SET_GPR_U32(ctx, 31, 0x53FF00u);
    ctx->pc = 0x53FEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53FEF8u;
    // 0x53fefc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x53FEF8u, 0x53FF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53FF00u;
label_53ff00:
    // 0x53ff00: 0x3c013fe0  lui         $at, 0x3FE0
    ctx->pc = 0x53ff00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16352 << 16));
    // 0x53ff04: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x53ff04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x53ff08: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x53ff08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ff0c: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x53FF0Cu;
    SET_GPR_U32(ctx, 31, 0x53FF14u);
    ctx->pc = 0x53FF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53FF0Cu;
    // 0x53ff10: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x53FF0Cu, 0x53FF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53FF14u;
label_53ff14:
    // 0x53ff14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53ff14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ff18: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x53ff18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ff1c: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x53FF1Cu;
    SET_GPR_U32(ctx, 31, 0x53FF24u);
    ctx->pc = 0x53FF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53FF1Cu;
    // 0x53ff20: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x53FF1Cu, 0x53FF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53FF24u;
label_53ff24:
    // 0x53ff24: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x53ff24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_53ff28:
    // 0x53ff28: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x53ff28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x53ff2c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x53ff2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x53ff30: 0x24850010  addiu       $a1, $a0, 0x10
    ctx->pc = 0x53ff30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x53ff34: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x53FF34u;
    SET_GPR_U32(ctx, 31, 0x53FF3Cu);
    ctx->pc = 0x53FF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53FF34u;
    // 0x53ff38: 0x24860020  addiu       $a2, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x53FF34u, 0x53FF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53FF3Cu;
label_53ff3c:
    // 0x53ff3c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x53ff3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x53ff40: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x53ff40u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x53ff44: 0x235182b  sltu        $v1, $s1, $s5
    ctx->pc = 0x53ff44u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x53ff48: 0x1460ffb5  bnez        $v1, . + 4 + (-0x4B << 2)
    ctx->pc = 0x53FF48u;
    {
        const bool branch_taken_0x53ff48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x53FF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FF48u;
        // 0x53ff4c: 0x8fa30020  lw          $v1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53ff48) {
            ctx->pc = 0x53FE20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53fe20;
        }
    }
    ctx->pc = 0x53FF50u;
label_53ff50:
    // 0x53ff50: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x53FF50u;
    SET_GPR_U32(ctx, 31, 0x53FF58u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x53FF50u, 0x53FF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53FF58u;
label_53ff58:
    // 0x53ff58: 0x9682002c  lhu         $v0, 0x2C($s4)
    ctx->pc = 0x53ff58u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 44)));
    // 0x53ff5c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x53ff5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x53ff60: 0x14400057  bnez        $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x53FF60u;
    {
        const bool branch_taken_0x53ff60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53FF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FF60u;
        // 0x53ff64: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53ff60) {
            ctx->pc = 0x5400C0u;
            goto label_5400c0;
        }
    }
    ctx->pc = 0x53FF68u;
    // 0x53ff68: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x53ff68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x53ff6c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x53ff6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x53ff70: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x53ff70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ff74: 0xe6800018  swc1        $f0, 0x18($s4)
    ctx->pc = 0x53ff74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 24), bits); }
label_53ff78:
    // 0x53ff78: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x53ff78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x53ff7c: 0x8e850020  lw          $a1, 0x20($s4)
    ctx->pc = 0x53ff7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x53ff80: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x53ff80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x53ff84: 0x8e830024  lw          $v1, 0x24($s4)
    ctx->pc = 0x53ff84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x53ff88: 0x2e24000b  sltiu       $a0, $s1, 0xB
    ctx->pc = 0x53ff88u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x53ff8c: 0xa28021  addu        $s0, $a1, $v0
    ctx->pc = 0x53ff8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x53ff90: 0x1080003a  beqz        $a0, . + 4 + (0x3A << 2)
    ctx->pc = 0x53FF90u;
    {
        const bool branch_taken_0x53ff90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x53FF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FF90u;
        // 0x53ff94: 0x629021  addu        $s2, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53ff90) {
            ctx->pc = 0x54007Cu;
            goto label_54007c;
        }
    }
    ctx->pc = 0x53FF98u;
    // 0x53ff98: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x53ff98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x53ff9c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x53ff9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x53ffa0: 0x24423360  addiu       $v0, $v0, 0x3360
    ctx->pc = 0x53ffa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13152));
    // 0x53ffa4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x53ffa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x53ffa8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x53ffa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x53ffac: 0x800008  jr          $a0
    ctx->pc = 0x53FFACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x53FFB4u: goto label_53ffb4;
            case 0x53FFC8u: goto label_53ffc8;
            case 0x53FFDCu: goto label_53ffdc;
            case 0x53FFF0u: goto label_53fff0;
            case 0x540004u: goto label_540004;
            case 0x540018u: goto label_540018;
            case 0x54002Cu: goto label_54002c;
            case 0x540040u: goto label_540040;
            case 0x540054u: goto label_540054;
            case 0x540068u: goto label_540068;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53FFACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x53FFB4u;
label_53ffb4:
    // 0x53ffb4: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x53ffb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x53ffb8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x53ffb8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x53ffbc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x53ffbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x53ffc0: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x53FFC0u;
    {
        const bool branch_taken_0x53ffc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53FFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FFC0u;
        // 0x53ffc4: 0xe600001c  swc1        $f0, 0x1C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53ffc0) {
            ctx->pc = 0x54007Cu;
            goto label_54007c;
        }
    }
    ctx->pc = 0x53FFC8u;
label_53ffc8:
    // 0x53ffc8: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x53ffc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x53ffcc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x53ffccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x53ffd0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x53ffd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x53ffd4: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x53FFD4u;
    {
        const bool branch_taken_0x53ffd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53FFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FFD4u;
        // 0x53ffd8: 0xe600001c  swc1        $f0, 0x1C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53ffd4) {
            ctx->pc = 0x54007Cu;
            goto label_54007c;
        }
    }
    ctx->pc = 0x53FFDCu;
label_53ffdc:
    // 0x53ffdc: 0x3c013d75  lui         $at, 0x3D75
    ctx->pc = 0x53ffdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15733 << 16));
    // 0x53ffe0: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x53ffe0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x53ffe4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x53ffe4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x53ffe8: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x53FFE8u;
    {
        const bool branch_taken_0x53ffe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53FFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FFE8u;
        // 0x53ffec: 0xe600001c  swc1        $f0, 0x1C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53ffe8) {
            ctx->pc = 0x54007Cu;
            goto label_54007c;
        }
    }
    ctx->pc = 0x53FFF0u;
label_53fff0:
    // 0x53fff0: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x53fff0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x53fff4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x53fff4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x53fff8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x53fff8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x53fffc: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x53FFFCu;
    {
        const bool branch_taken_0x53fffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x540000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FFFCu;
        // 0x540000: 0xe600001c  swc1        $f0, 0x1C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fffc) {
            ctx->pc = 0x54007Cu;
            goto label_54007c;
        }
    }
    ctx->pc = 0x540004u;
label_540004:
    // 0x540004: 0x3c013d75  lui         $at, 0x3D75
    ctx->pc = 0x540004u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15733 << 16));
    // 0x540008: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x540008u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x54000c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x54000cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x540010: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x540010u;
    {
        const bool branch_taken_0x540010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x540014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540010u;
        // 0x540014: 0xe600001c  swc1        $f0, 0x1C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x540010) {
            ctx->pc = 0x54007Cu;
            goto label_54007c;
        }
    }
    ctx->pc = 0x540018u;
label_540018:
    // 0x540018: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x540018u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x54001c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x54001cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x540020: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x540020u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x540024: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x540024u;
    {
        const bool branch_taken_0x540024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x540028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540024u;
        // 0x540028: 0xe600001c  swc1        $f0, 0x1C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x540024) {
            ctx->pc = 0x54007Cu;
            goto label_54007c;
        }
    }
    ctx->pc = 0x54002Cu;
label_54002c:
    // 0x54002c: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x54002cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x540030: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x540030u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x540034: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x540034u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x540038: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x540038u;
    {
        const bool branch_taken_0x540038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54003Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540038u;
        // 0x54003c: 0xe600001c  swc1        $f0, 0x1C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x540038) {
            ctx->pc = 0x54007Cu;
            goto label_54007c;
        }
    }
    ctx->pc = 0x540040u;
label_540040:
    // 0x540040: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x540040u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x540044: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x540044u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x540048: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x540048u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x54004c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x54004Cu;
    {
        const bool branch_taken_0x54004c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x540050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54004Cu;
        // 0x540050: 0xe600001c  swc1        $f0, 0x1C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x54004c) {
            ctx->pc = 0x54007Cu;
            goto label_54007c;
        }
    }
    ctx->pc = 0x540054u;
label_540054:
    // 0x540054: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x540054u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x540058: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x540058u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x54005c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x54005cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x540060: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x540060u;
    {
        const bool branch_taken_0x540060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x540064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540060u;
        // 0x540064: 0xe600001c  swc1        $f0, 0x1C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x540060) {
            ctx->pc = 0x54007Cu;
            goto label_54007c;
        }
    }
    ctx->pc = 0x540068u;
label_540068:
    // 0x540068: 0x3c013db8  lui         $at, 0x3DB8
    ctx->pc = 0x540068u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15800 << 16));
    // 0x54006c: 0x342151ec  ori         $at, $at, 0x51EC
    ctx->pc = 0x54006cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20972);
    // 0x540070: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x540070u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x540074: 0x0  nop
    ctx->pc = 0x540074u;
    // NOP
    // 0x540078: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x540078u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
label_54007c:
    // 0x54007c: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x54007cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x540080: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x540080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x540084: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x540084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x540088: 0xc1fcf72  jal         func_7F3DC8
    ctx->pc = 0x540088u;
    SET_GPR_U32(ctx, 31, 0x540090u);
    ctx->pc = 0x54008Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x540088u;
    // 0x54008c: 0xe640001c  swc1        $f0, 0x1C($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DC8u, 0x540088u, 0x540090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x540090u;
label_540090:
    // 0x540090: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x540090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x540094: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x540094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x540098: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x540098u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x54009c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x54009cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5400a0: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x5400a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5400a4: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x5400a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x5400a8: 0x1440ffb3  bnez        $v0, . + 4 + (-0x4D << 2)
    ctx->pc = 0x5400A8u;
    {
        const bool branch_taken_0x5400a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5400ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5400A8u;
        // 0x5400ac: 0xe640000c  swc1        $f0, 0xC($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5400a8) {
            ctx->pc = 0x53FF78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53ff78;
        }
    }
    ctx->pc = 0x5400B0u;
    // 0x5400b0: 0x9682002c  lhu         $v0, 0x2C($s4)
    ctx->pc = 0x5400b0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 44)));
    // 0x5400b4: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x5400b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x5400b8: 0xa682002c  sh          $v0, 0x2C($s4)
    ctx->pc = 0x5400b8u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 44), (uint16_t)GPR_U32(ctx, 2));
    // 0x5400bc: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x5400bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_5400c0:
    // 0x5400c0: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x5400c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5400c4: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x5400c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5400c8: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x5400c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5400cc: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x5400ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5400d0: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x5400d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5400d4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x5400d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5400d8: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x5400d8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5400dc: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x5400dcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5400e0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5400e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5400e4: 0x3e00008  jr          $ra
    ctx->pc = 0x5400E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5400E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5400E4u;
        // 0x5400e8: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5400E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5400ECu;
    // 0x5400ec: 0x0  nop
    ctx->pc = 0x5400ecu;
    // NOP
}
