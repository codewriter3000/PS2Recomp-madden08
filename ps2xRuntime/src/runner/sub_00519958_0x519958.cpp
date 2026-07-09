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

// Function: sub_00519958
// Address: 0x519958 - 0x519e28
void sub_00519958_0x519958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00519958_0x519958");
#endif

    switch (ctx->pc) {
        case 0x519970u: goto label_519970;
        case 0x519978u: goto label_519978;
        case 0x5199e0u: goto label_5199e0;
        case 0x519a4cu: goto label_519a4c;
        case 0x519a54u: goto label_519a54;
        case 0x519a64u: goto label_519a64;
        case 0x519a8cu: goto label_519a8c;
        case 0x519ab4u: goto label_519ab4;
        case 0x519af0u: goto label_519af0;
        case 0x519b10u: goto label_519b10;
        case 0x519b3cu: goto label_519b3c;
        case 0x519b50u: goto label_519b50;
        case 0x519b6cu: goto label_519b6c;
        case 0x519bb8u: goto label_519bb8;
        case 0x519c30u: goto label_519c30;
        case 0x519c58u: goto label_519c58;
        case 0x519d40u: goto label_519d40;
        case 0x519d68u: goto label_519d68;
        case 0x519e04u: goto label_519e04;
        default: break;
    }

    ctx->pc = 0x519958u;

label_519958:
    // 0x519958: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x519958u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51995c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x51995cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x519960: 0x248501b0  addiu       $a1, $a0, 0x1B0
    ctx->pc = 0x519960u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    // 0x519964: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x519964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x519968: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x519968u;
    SET_GPR_U32(ctx, 31, 0x519970u);
    ctx->pc = 0x51996Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519968u;
    // 0x51996c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x519968u, 0x519970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519970u;
label_519970:
    // 0x519970: 0xc1fcd76  jal         func_7F35D8
    ctx->pc = 0x519970u;
    SET_GPR_U32(ctx, 31, 0x519978u);
    ctx->pc = 0x519974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519970u;
    // 0x519974: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35D8u, 0x519970u, 0x519978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519978u;
label_519978:
    // 0x519978: 0x3c013c88  lui         $at, 0x3C88
    ctx->pc = 0x519978u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15496 << 16));
    // 0x51997c: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x51997cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x519980: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x519980u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x519984: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x519984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x519988: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x519988u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x51998c: 0x3e00008  jr          $ra
    ctx->pc = 0x51998Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x519990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51998Cu;
        // 0x519990: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51998Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x519994u;
    // 0x519994: 0x0  nop
    ctx->pc = 0x519994u;
    // NOP
    // 0x519998: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x519998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x51999c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x51999cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5199a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5199a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5199a4: 0x24a60150  addiu       $a2, $a1, 0x150
    ctx->pc = 0x5199a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 336));
    // 0x5199a8: 0xaca00150  sw          $zero, 0x150($a1)
    ctx->pc = 0x5199a8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 336), GPR_U32(ctx, 0));
    // 0x5199ac: 0x8ca3031c  lw          $v1, 0x31C($a1)
    ctx->pc = 0x5199acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x5199b0: 0x80620001  lb          $v0, 0x1($v1)
    ctx->pc = 0x5199b0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x5199b4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5199b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5199b8: 0x0  nop
    ctx->pc = 0x5199b8u;
    // NOP
    // 0x5199bc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5199bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5199c0: 0xe4c00004  swc1        $f0, 0x4($a2)
    ctx->pc = 0x5199c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x5199c4: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x5199c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x5199c8: 0x80430002  lb          $v1, 0x2($v0)
    ctx->pc = 0x5199c8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x5199cc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x5199ccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5199d0: 0x0  nop
    ctx->pc = 0x5199d0u;
    // NOP
    // 0x5199d4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5199d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5199d8: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x5199D8u;
    SET_GPR_U32(ctx, 31, 0x5199E0u);
    ctx->pc = 0x5199DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5199D8u;
    // 0x5199dc: 0xe4c00008  swc1        $f0, 0x8($a2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x5199D8u, 0x5199E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5199E0u;
label_5199e0:
    // 0x5199e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5199e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5199e4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x5199e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5199e8: 0x3e00008  jr          $ra
    ctx->pc = 0x5199E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5199ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5199E8u;
        // 0x5199ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5199E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5199F0u;
    // 0x5199f0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5199f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5199f4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5199f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5199f8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5199f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5199fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5199fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519a00: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x519a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x519a04: 0x26330150  addiu       $s3, $s1, 0x150
    ctx->pc = 0x519a04u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x519a08: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x519a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x519a0c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x519a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x519a10: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x519a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x519a14: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x519a14u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x519a18: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x519a18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x519a1c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x519A1Cu;
    {
        const bool branch_taken_0x519a1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x519A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519A1Cu;
        // 0x519a20: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519a1c) {
            ctx->pc = 0x519A38u;
            goto label_519a38;
        }
    }
    ctx->pc = 0x519A24u;
    // 0x519a24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x519a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x519a28: 0x10620033  beq         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x519A28u;
    {
        const bool branch_taken_0x519a28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x519A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519A28u;
        // 0x519a2c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519a28) {
            ctx->pc = 0x519AF8u;
            goto label_519af8;
        }
    }
    ctx->pc = 0x519A30u;
    // 0x519a30: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x519A30u;
    {
        const bool branch_taken_0x519a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x519A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519A30u;
        // 0x519a34: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519a30) {
            ctx->pc = 0x519BC8u;
            goto label_519bc8;
        }
    }
    ctx->pc = 0x519A38u;
label_519a38:
    // 0x519a38: 0x26300154  addiu       $s0, $s1, 0x154
    ctx->pc = 0x519a38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 340));
    // 0x519a3c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x519a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519a40: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x519a40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519a44: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x519A44u;
    SET_GPR_U32(ctx, 31, 0x519A4Cu);
    ctx->pc = 0x519A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519A44u;
    // 0x519a48: 0x262601b0  addiu       $a2, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x519A44u, 0x519A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519A4Cu;
label_519a4c:
    // 0x519a4c: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x519A4Cu;
    SET_GPR_U32(ctx, 31, 0x519A54u);
    ctx->pc = 0x519A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519A4Cu;
    // 0x519a50: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x519A4Cu, 0x519A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519A54u;
label_519a54:
    // 0x519a54: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x519a54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x519a58: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x519a58u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x519a5c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x519A5Cu;
    SET_GPR_U32(ctx, 31, 0x519A64u);
    ctx->pc = 0x519A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519A5Cu;
    // 0x519a60: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x519A5Cu, 0x519A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519A64u;
label_519a64:
    // 0x519a64: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x519a64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x519a68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x519a68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x519a6c: 0x0  nop
    ctx->pc = 0x519a6cu;
    // NOP
    // 0x519a70: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x519a70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x519a74: 0x0  nop
    ctx->pc = 0x519a74u;
    // NOP
    // 0x519a78: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x519A78u;
    {
        const bool branch_taken_0x519a78 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x519A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519A78u;
        // 0x519a7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519a78) {
            ctx->pc = 0x519AE0u;
            goto label_519ae0;
        }
    }
    ctx->pc = 0x519A80u;
    // 0x519a80: 0xae2201c8  sw          $v0, 0x1C8($s1)
    ctx->pc = 0x519a80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 2));
    // 0x519a84: 0xc14df66  jal         func_537D98
    ctx->pc = 0x519A84u;
    SET_GPR_U32(ctx, 31, 0x519A8Cu);
    ctx->pc = 0x519A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519A84u;
    // 0x519a88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x519A84u, 0x519A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519A8Cu;
label_519a8c:
    // 0x519a8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x519a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x519a90: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x519a90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x519a94: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x519a94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x519a98: 0x2407001d  addiu       $a3, $zero, 0x1D
    ctx->pc = 0x519a98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x519a9c: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x519a9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x519aa0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x519aa0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519aa4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x519aa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x519aa8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x519aa8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x519aac: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x519AACu;
    SET_GPR_U32(ctx, 31, 0x519AB4u);
    ctx->pc = 0x519AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519AACu;
    // 0x519ab0: 0xa22203fc  sb          $v0, 0x3FC($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 1020), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x519AACu, 0x519AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519AB4u;
label_519ab4:
    // 0x519ab4: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x519ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x519ab8: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x519ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x519abc: 0x2405fffe  addiu       $a1, $zero, -0x2
    ctx->pc = 0x519abcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x519ac0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x519ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x519ac4: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x519ac4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x519ac8: 0xae220150  sw          $v0, 0x150($s1)
    ctx->pc = 0x519ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 336), GPR_U32(ctx, 2));
    // 0x519acc: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x519accu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x519ad0: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x519ad0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x519ad4: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x519ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x519ad8: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x519AD8u;
    {
        const bool branch_taken_0x519ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x519ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519AD8u;
        // 0x519adc: 0xae200208  sw          $zero, 0x208($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519ad8) {
            ctx->pc = 0x519BC0u;
            goto label_519bc0;
        }
    }
    ctx->pc = 0x519AE0u;
label_519ae0:
    // 0x519ae0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x519ae0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519ae4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x519ae4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519ae8: 0xc16e616  jal         func_5B9858
    ctx->pc = 0x519AE8u;
    SET_GPR_U32(ctx, 31, 0x519AF0u);
    ctx->pc = 0x519AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519AE8u;
    // 0x519aec: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9858u, 0x519AE8u, 0x519AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519AF0u;
label_519af0:
    // 0x519af0: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x519AF0u;
    {
        const bool branch_taken_0x519af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x519AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519AF0u;
        // 0x519af4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519af0) {
            ctx->pc = 0x519BC4u;
            goto label_519bc4;
        }
    }
    ctx->pc = 0x519AF8u;
label_519af8:
    // 0x519af8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x519af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x519afc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x519afcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x519b00: 0x5040001f  beql        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x519B00u;
    {
        const bool branch_taken_0x519b00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x519b00) {
            ctx->pc = 0x519B04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x519B00u;
            // 0x519b04: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x519B80u;
            goto label_519b80;
        }
    }
    ctx->pc = 0x519B08u;
    // 0x519b08: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x519B08u;
    SET_GPR_U32(ctx, 31, 0x519B10u);
    ctx->pc = 0x519B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519B08u;
    // 0x519b0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x519B08u, 0x519B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519B10u;
label_519b10:
    // 0x519b10: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x519b10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519b14: 0x12400015  beqz        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x519B14u;
    {
        const bool branch_taken_0x519b14 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x519B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519B14u;
        // 0x519b18: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519b14) {
            ctx->pc = 0x519B6Cu;
            goto label_519b6c;
        }
    }
    ctx->pc = 0x519B1Cu;
    // 0x519b1c: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x519b1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x519b20: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x519b20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x519b24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x519b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519b28: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x519b28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519b2c: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x519b2cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x519b30: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x519b30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x519b34: 0xc146656  jal         func_519958
    ctx->pc = 0x519B34u;
    SET_GPR_U32(ctx, 31, 0x519B3Cu);
    ctx->pc = 0x519B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519B34u;
    // 0x519b38: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x519958u;
    goto label_519958;
    ctx->pc = 0x519B3Cu;
label_519b3c:
    // 0x519b3c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x519b3cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x519b40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x519b40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519b44: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x519b44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x519b48: 0xc147406  jal         func_51D018
    ctx->pc = 0x519B48u;
    SET_GPR_U32(ctx, 31, 0x519B50u);
    ctx->pc = 0x519B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519B48u;
    // 0x519b4c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x519B48u, 0x519B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519B50u;
label_519b50:
    // 0x519b50: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x519b50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x519b54: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x519b54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519b58: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x519b58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519b5c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x519b5cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x519b60: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x519b60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x519b64: 0xc14811e  jal         func_520478
    ctx->pc = 0x519B64u;
    SET_GPR_U32(ctx, 31, 0x519B6Cu);
    ctx->pc = 0x519B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519B64u;
    // 0x519b68: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x520478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520478u, 0x519B64u, 0x519B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519B6Cu;
label_519b6c:
    // 0x519b6c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x519b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x519b70: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x519b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x519b74: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x519b74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x519b78: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x519b78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x519b7c: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x519b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_519b80:
    // 0x519b80: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x519b80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x519b84: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x519B84u;
    {
        const bool branch_taken_0x519b84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x519B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519B84u;
        // 0x519b88: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519b84) {
            ctx->pc = 0x519BC0u;
            goto label_519bc0;
        }
    }
    ctx->pc = 0x519B8Cu;
    // 0x519b8c: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x519b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x519b90: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x519b90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x519b94: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x519b94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x519b98: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x519b98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x519b9c: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x519b9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x519ba0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x519ba0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x519ba4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x519ba4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x519ba8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x519ba8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519bac: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x519bacu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x519bb0: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x519BB0u;
    SET_GPR_U32(ctx, 31, 0x519BB8u);
    ctx->pc = 0x519BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519BB0u;
    // 0x519bb4: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x519BB0u, 0x519BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519BB8u;
label_519bb8:
    // 0x519bb8: 0xae200208  sw          $zero, 0x208($s1)
    ctx->pc = 0x519bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
    // 0x519bbc: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x519bbcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
label_519bc0:
    // 0x519bc0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x519bc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_519bc4:
    // 0x519bc4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x519bc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_519bc8:
    // 0x519bc8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x519bc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x519bcc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x519bccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x519bd0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x519bd0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x519bd4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x519bd4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x519bd8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x519bd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x519bdc: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x519bdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x519be0: 0x3e00008  jr          $ra
    ctx->pc = 0x519BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x519BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519BE0u;
        // 0x519be4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x519BE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x519BE8u;
    // 0x519be8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x519be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x519bec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x519becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x519bf0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x519bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x519bf4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x519bf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519bf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x519bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x519bfc: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x519bfcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x519c00: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x519c00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x519c04: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x519c04u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x519c08: 0xa6230002  sh          $v1, 0x2($s1)
    ctx->pc = 0x519c08u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x519c0c: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x519c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x519c10: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x519c10u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x519c14: 0xa6230004  sh          $v1, 0x4($s1)
    ctx->pc = 0x519c14u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x519c18: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x519c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x519c1c: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x519c1cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x519c20: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x519C20u;
    {
        const bool branch_taken_0x519c20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x519C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519C20u;
        // 0x519c24: 0xa6230006  sh          $v1, 0x6($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519c20) {
            ctx->pc = 0x519C7Cu;
            goto label_519c7c;
        }
    }
    ctx->pc = 0x519C28u;
    // 0x519c28: 0xc14df66  jal         func_537D98
    ctx->pc = 0x519C28u;
    SET_GPR_U32(ctx, 31, 0x519C30u);
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x519C28u, 0x519C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519C30u;
label_519c30:
    // 0x519c30: 0x92220004  lbu         $v0, 0x4($s1)
    ctx->pc = 0x519c30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x519c34: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x519c34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519c38: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x519c38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x519c3c: 0xa20203fc  sb          $v0, 0x3FC($s0)
    ctx->pc = 0x519c3cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x519c40: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x519c40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x519c44: 0x96270002  lhu         $a3, 0x2($s1)
    ctx->pc = 0x519c44u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x519c48: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x519c48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x519c4c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x519c4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x519c50: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x519C50u;
    SET_GPR_U32(ctx, 31, 0x519C58u);
    ctx->pc = 0x519C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519C50u;
    // 0x519c54: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x519C50u, 0x519C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519C58u;
label_519c58:
    // 0x519c58: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x519c58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x519c5c: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x519c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x519c60: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x519c60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x519c64: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x519c64u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x519c68: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x519c68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x519c6c: 0xa6040150  sh          $a0, 0x150($s0)
    ctx->pc = 0x519c6cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 336), (uint16_t)GPR_U32(ctx, 4));
    // 0x519c70: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x519c70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x519c74: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x519C74u;
    {
        const bool branch_taken_0x519c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x519C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519C74u;
        // 0x519c78: 0xae000208  sw          $zero, 0x208($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519c74) {
            ctx->pc = 0x519CD0u;
            goto label_519cd0;
        }
    }
    ctx->pc = 0x519C7Cu;
label_519c7c:
    // 0x519c7c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x519c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x519c80: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x519c80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x519c84: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x519c84u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x519c88: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x519c88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x519c8c: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x519c8cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x519c90: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x519c90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x519c94: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x519c94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x519c98: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x519c98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x519c9c: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x519c9cu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x519ca0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x519ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x519ca4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x519ca4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x519ca8: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x519ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x519cac: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x519cacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x519cb0: 0xa6000150  sh          $zero, 0x150($s0)
    ctx->pc = 0x519cb0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 336), (uint16_t)GPR_U32(ctx, 0));
    // 0x519cb4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x519cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x519cb8: 0x0  nop
    ctx->pc = 0x519cb8u;
    // NOP
    // 0x519cbc: 0x0  nop
    ctx->pc = 0x519cbcu;
    // NOP
    // 0x519cc0: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x519cc0u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x519cc4: 0xae03020c  sw          $v1, 0x20C($s0)
    ctx->pc = 0x519cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 3));
    // 0x519cc8: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x519cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    // 0x519ccc: 0xe6010208  swc1        $f1, 0x208($s0)
    ctx->pc = 0x519cccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
label_519cd0:
    // 0x519cd0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x519cd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x519cd4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x519cd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519cd8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x519cd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x519cdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x519cdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x519ce0: 0x3e00008  jr          $ra
    ctx->pc = 0x519CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x519CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519CE0u;
        // 0x519ce4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x519CE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x519CE8u;
    // 0x519ce8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x519ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x519cec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x519cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x519cf0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x519cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x519cf4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x519cf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519cf8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x519cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x519cfc: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x519cfcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x519d00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x519d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x519d04: 0x96030150  lhu         $v1, 0x150($s0)
    ctx->pc = 0x519d04u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x519d08: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x519D08u;
    {
        const bool branch_taken_0x519d08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x519D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519D08u;
        // 0x519d0c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519d08) {
            ctx->pc = 0x519D24u;
            goto label_519d24;
        }
    }
    ctx->pc = 0x519D10u;
    // 0x519d10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x519d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x519d14: 0x1062002c  beq         $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x519D14u;
    {
        const bool branch_taken_0x519d14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x519D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519D14u;
        // 0x519d18: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519d14) {
            ctx->pc = 0x519DC8u;
            goto label_519dc8;
        }
    }
    ctx->pc = 0x519D1Cu;
    // 0x519d1c: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x519D1Cu;
    {
        const bool branch_taken_0x519d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x519D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519D1Cu;
        // 0x519d20: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519d1c) {
            ctx->pc = 0x519E14u;
            goto label_519e14;
        }
    }
    ctx->pc = 0x519D24u;
label_519d24:
    // 0x519d24: 0x96220006  lhu         $v0, 0x6($s1)
    ctx->pc = 0x519d24u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x519d28: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x519d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x519d2c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x519d2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x519d30: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x519D30u;
    {
        const bool branch_taken_0x519d30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x519D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519D30u;
        // 0x519d34: 0xa6220006  sh          $v0, 0x6($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519d30) {
            ctx->pc = 0x519D8Cu;
            goto label_519d8c;
        }
    }
    ctx->pc = 0x519D38u;
    // 0x519d38: 0xc14df66  jal         func_537D98
    ctx->pc = 0x519D38u;
    SET_GPR_U32(ctx, 31, 0x519D40u);
    ctx->pc = 0x519D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519D38u;
    // 0x519d3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x519D38u, 0x519D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519D40u;
label_519d40:
    // 0x519d40: 0x92220004  lbu         $v0, 0x4($s1)
    ctx->pc = 0x519d40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x519d44: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x519d44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519d48: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x519d48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x519d4c: 0xa20203fc  sb          $v0, 0x3FC($s0)
    ctx->pc = 0x519d4cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x519d50: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x519d50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x519d54: 0x96270002  lhu         $a3, 0x2($s1)
    ctx->pc = 0x519d54u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x519d58: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x519d58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x519d5c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x519d5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x519d60: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x519D60u;
    SET_GPR_U32(ctx, 31, 0x519D68u);
    ctx->pc = 0x519D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519D60u;
    // 0x519d64: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x519D60u, 0x519D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519D68u;
label_519d68:
    // 0x519d68: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x519d68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x519d6c: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x519d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x519d70: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x519d70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x519d74: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x519d74u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x519d78: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x519d78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x519d7c: 0xa6040150  sh          $a0, 0x150($s0)
    ctx->pc = 0x519d7cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 336), (uint16_t)GPR_U32(ctx, 4));
    // 0x519d80: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x519d80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x519d84: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x519D84u;
    {
        const bool branch_taken_0x519d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x519D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519D84u;
        // 0x519d88: 0xae000208  sw          $zero, 0x208($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519d84) {
            ctx->pc = 0x519E0Cu;
            goto label_519e0c;
        }
    }
    ctx->pc = 0x519D8Cu;
label_519d8c:
    // 0x519d8c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x519d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x519d90: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x519d90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x519d94: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x519d94u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x519d98: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x519d98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x519d9c: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x519d9cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x519da0: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x519da0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x519da4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x519da4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x519da8: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x519da8u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x519dac: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x519dacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x519db0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x519db0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x519db4: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x519db4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x519db8: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x519db8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x519dbc: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x519dbcu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x519dc0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x519DC0u;
    {
        const bool branch_taken_0x519dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x519DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519DC0u;
        // 0x519dc4: 0xe6010208  swc1        $f1, 0x208($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x519dc0) {
            ctx->pc = 0x519E0Cu;
            goto label_519e0c;
        }
    }
    ctx->pc = 0x519DC8u;
label_519dc8:
    // 0x519dc8: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x519dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x519dcc: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x519dccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x519dd0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x519DD0u;
    {
        const bool branch_taken_0x519dd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x519DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519DD0u;
        // 0x519dd4: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519dd0) {
            ctx->pc = 0x519E0Cu;
            goto label_519e0c;
        }
    }
    ctx->pc = 0x519DD8u;
    // 0x519dd8: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x519dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x519ddc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x519ddcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x519de0: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x519de0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x519de4: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x519de4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x519de8: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x519de8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x519dec: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x519decu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x519df0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x519df0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x519df4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x519df4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519df8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x519df8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x519dfc: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x519DFCu;
    SET_GPR_U32(ctx, 31, 0x519E04u);
    ctx->pc = 0x519E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519DFCu;
    // 0x519e00: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x519DFCu, 0x519E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519E04u;
label_519e04:
    // 0x519e04: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x519e04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x519e08: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x519e08u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
label_519e0c:
    // 0x519e0c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x519e0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519e10: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x519e10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_519e14:
    // 0x519e14: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x519e14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x519e18: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x519e18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x519e1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x519e1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x519e20: 0x3e00008  jr          $ra
    ctx->pc = 0x519E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x519E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519E20u;
        // 0x519e24: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x519E20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x519E28u;
}
