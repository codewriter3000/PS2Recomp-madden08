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

// Function: FUN_004e7b60
// Address: 0x4e7b60 - 0x4e7ca0
void FUN_004e7b60_0x4e7b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e7b60_0x4e7b60");
#endif

    switch (ctx->pc) {
        case 0x4e7b9cu: goto label_4e7b9c;
        case 0x4e7ba8u: goto label_4e7ba8;
        case 0x4e7bb4u: goto label_4e7bb4;
        case 0x4e7bc4u: goto label_4e7bc4;
        case 0x4e7becu: goto label_4e7bec;
        case 0x4e7c18u: goto label_4e7c18;
        case 0x4e7c28u: goto label_4e7c28;
        case 0x4e7c6cu: goto label_4e7c6c;
        case 0x4e7c7cu: goto label_4e7c7c;
        default: break;
    }

    ctx->pc = 0x4e7b60u;

    // 0x4e7b60: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4e7b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4e7b64: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4e7b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4e7b68: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4e7b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4e7b6c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x4e7b6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7b70: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x4e7b70u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x4e7b74: 0x248601b0  addiu       $a2, $a0, 0x1B0
    ctx->pc = 0x4e7b74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    // 0x4e7b78: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4e7b78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7b7c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4e7b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4e7b80: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4e7b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4e7b84: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4e7b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7b88: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4e7b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4e7b8c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4e7b8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7b90: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4e7b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4e7b94: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4E7B94u;
    SET_GPR_U32(ctx, 31, 0x4E7B9Cu);
    ctx->pc = 0x4E7B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E7B94u;
    // 0x4e7b98: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4E7B94u, 0x4E7B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7B9Cu;
label_4e7b9c:
    // 0x4e7b9c: 0x3c140040  lui         $s4, 0x40
    ctx->pc = 0x4e7b9cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)64 << 16));
    // 0x4e7ba0: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4E7BA0u;
    SET_GPR_U32(ctx, 31, 0x4E7BA8u);
    ctx->pc = 0x4E7BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E7BA0u;
    // 0x4e7ba4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4E7BA0u, 0x4E7BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7BA8u;
label_4e7ba8:
    // 0x4e7ba8: 0xc7ad0000  lwc1        $f13, 0x0($sp)
    ctx->pc = 0x4e7ba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4e7bac: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4E7BACu;
    SET_GPR_U32(ctx, 31, 0x4E7BB4u);
    ctx->pc = 0x4E7BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E7BACu;
    // 0x4e7bb0: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4E7BACu, 0x4E7BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7BB4u;
label_4e7bb4:
    // 0x4e7bb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4e7bb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7bb8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4e7bb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7bbc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E7BBCu;
    SET_GPR_U32(ctx, 31, 0x4E7BC4u);
    ctx->pc = 0x4E7BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E7BBCu;
    // 0x4e7bc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E7BBCu, 0x4E7BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7BC4u;
label_4e7bc4:
    // 0x4e7bc4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4e7bc4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7bc8: 0x283102a  slt         $v0, $s4, $v1
    ctx->pc = 0x4e7bc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4e7bcc: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4E7BCCu;
    {
        const bool branch_taken_0x4e7bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E7BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7BCCu;
        // 0x4e7bd0: 0x3c1100ff  lui         $s1, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7bcc) {
            ctx->pc = 0x4E7C30u;
            goto label_4e7c30;
        }
    }
    ctx->pc = 0x4E7BD4u;
    // 0x4e7bd4: 0x2541023  subu        $v0, $s2, $s4
    ctx->pc = 0x4e7bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x4e7bd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e7bd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7bdc: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x4e7bdcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x4e7be0: 0x518024  and         $s0, $v0, $s1
    ctx->pc = 0x4e7be0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x4e7be4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E7BE4u;
    SET_GPR_U32(ctx, 31, 0x4E7BECu);
    ctx->pc = 0x4E7BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E7BE4u;
    // 0x4e7be8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E7BE4u, 0x4E7BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7BECu;
label_4e7bec:
    // 0x4e7bec: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x4e7becu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x4e7bf0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4e7bf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4e7bf4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4e7bf4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4e7bf8: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4E7BF8u;
    {
        const bool branch_taken_0x4e7bf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e7bf8) {
            ctx->pc = 0x4E7BFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E7BF8u;
            // 0x4e7bfc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E7C0Cu;
            goto label_4e7c0c;
        }
    }
    ctx->pc = 0x4E7C00u;
    // 0x4e7c00: 0x2541021  addu        $v0, $s2, $s4
    ctx->pc = 0x4e7c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x4e7c04: 0x518024  and         $s0, $v0, $s1
    ctx->pc = 0x4e7c04u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x4e7c08: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4e7c08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4e7c0c:
    // 0x4e7c0c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4e7c0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7c10: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4E7C10u;
    SET_GPR_U32(ctx, 31, 0x4E7C18u);
    ctx->pc = 0x4E7C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E7C10u;
    // 0x4e7c14: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4E7C10u, 0x4E7C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7C18u;
label_4e7c18:
    // 0x4e7c18: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4e7c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7c1c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4e7c1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7c20: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4E7C20u;
    SET_GPR_U32(ctx, 31, 0x4E7C28u);
    ctx->pc = 0x4E7C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E7C20u;
    // 0x4e7c24: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4E7C20u, 0x4E7C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7C28u;
label_4e7c28:
    // 0x4e7c28: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x4E7C28u;
    {
        const bool branch_taken_0x4e7c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E7C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7C28u;
        // 0x4e7c2c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7c28) {
            ctx->pc = 0x4E7C80u;
            goto label_4e7c80;
        }
    }
    ctx->pc = 0x4E7C30u;
label_4e7c30:
    // 0x4e7c30: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x4e7c30u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4e7c34: 0x0  nop
    ctx->pc = 0x4e7c34u;
    // NOP
    // 0x4e7c38: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x4e7c38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x4e7c3c: 0x3c013480  lui         $at, 0x3480
    ctx->pc = 0x4e7c3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13440 << 16));
    // 0x4e7c40: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e7c40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e7c44: 0x3c02ff80  lui         $v0, 0xFF80
    ctx->pc = 0x4e7c44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65408 << 16));
    // 0x4e7c48: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x4e7c48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x4e7c4c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x4e7c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x4e7c50: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x4e7c50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x4e7c54: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x4e7c54u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x4e7c58: 0x452824  and         $a1, $v0, $a1
    ctx->pc = 0x4e7c58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x4e7c5c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4e7c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7c60: 0x46146302  mul.s       $f12, $f12, $f20
    ctx->pc = 0x4e7c60u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    // 0x4e7c64: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4E7C64u;
    SET_GPR_U32(ctx, 31, 0x4E7C6Cu);
    ctx->pc = 0x4E7C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E7C64u;
    // 0x4e7c68: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4E7C64u, 0x4E7C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7C6Cu;
label_4e7c6c:
    // 0x4e7c6c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4e7c6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7c70: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4e7c70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7c74: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4E7C74u;
    SET_GPR_U32(ctx, 31, 0x4E7C7Cu);
    ctx->pc = 0x4E7C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E7C74u;
    // 0x4e7c78: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4E7C74u, 0x4E7C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7C7Cu;
label_4e7c7c:
    // 0x4e7c7c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4e7c7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4e7c80:
    // 0x4e7c80: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4e7c80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e7c84: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4e7c84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e7c88: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4e7c88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e7c8c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4e7c8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e7c90: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4e7c90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e7c94: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x4e7c94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4e7c98: 0x3e00008  jr          $ra
    ctx->pc = 0x4E7C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E7C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7C98u;
        // 0x4e7c9c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E7C98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E7CA0u;
}
