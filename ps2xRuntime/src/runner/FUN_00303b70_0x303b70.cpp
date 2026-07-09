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

// Function: FUN_00303b70
// Address: 0x303b70 - 0x303c60
void FUN_00303b70_0x303b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00303b70_0x303b70");
#endif

    switch (ctx->pc) {
        case 0x303bf0u: goto label_303bf0;
        case 0x303c2cu: goto label_303c2c;
        default: break;
    }

    ctx->pc = 0x303b70u;

    // 0x303b70: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x303b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x303b74: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x303b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x303b78: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x303b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x303b7c: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x303b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x303b80: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x303b80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303b84: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x303b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x303b88: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x303b88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303b8c: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x303b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x303b90: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x303b90u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303b94: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x303b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x303b98: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x303b98u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303b9c: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x303b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x303ba0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x303ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x303ba4: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x303ba4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303ba8: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x303ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x303bac: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x303bacu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303bb0: 0xe7b400f0  swc1        $f20, 0xF0($sp)
    ctx->pc = 0x303bb0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x303bb4: 0x140f02d  daddu       $fp, $t2, $zero
    ctx->pc = 0x303bb4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303bb8: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x303bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x303bbc: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x303bbcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x303bc0: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x303bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x303bc4: 0xafab0040  sw          $t3, 0x40($sp)
    ctx->pc = 0x303bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 11));
    // 0x303bc8: 0x8fb00108  lw          $s0, 0x108($sp)
    ctx->pc = 0x303bc8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x303bcc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x303BCCu;
    {
        const bool branch_taken_0x303bcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x303BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303BCCu;
        // 0x303bd0: 0x8fb50110  lw          $s5, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303bcc) {
            ctx->pc = 0x303BE4u;
            goto label_303be4;
        }
    }
    ctx->pc = 0x303BD4u;
    // 0x303bd4: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x303bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x303bd8: 0xafb50010  sw          $s5, 0x10($sp)
    ctx->pc = 0x303bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 21));
    // 0x303bdc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x303BDCu;
    {
        const bool branch_taken_0x303bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x303BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303BDCu;
        // 0x303be0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303bdc) {
            ctx->pc = 0x303C24u;
            goto label_303c24;
        }
    }
    ctx->pc = 0x303BE4u;
label_303be4:
    // 0x303be4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x303be4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303be8: 0xc0c0e40  jal         func_303900
    ctx->pc = 0x303BE8u;
    SET_GPR_U32(ctx, 31, 0x303BF0u);
    ctx->pc = 0x303BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303BE8u;
    // 0x303bec: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x303900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x303900u, 0x303BE8u, 0x303BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303BF0u;
label_303bf0:
    // 0x303bf0: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x303bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x303bf4: 0x8fab0040  lw          $t3, 0x40($sp)
    ctx->pc = 0x303bf4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x303bf8: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x303bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x303bfc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x303bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303c00: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x303c00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x303c04: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x303c04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303c08: 0xafb50010  sw          $s5, 0x10($sp)
    ctx->pc = 0x303c08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 21));
    // 0x303c0c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x303c0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303c10: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x303c10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303c14: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x303c14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303c18: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x303c18u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303c1c: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x303c1cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303c20: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x303c20u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_303c24:
    // 0x303c24: 0xc0c0fb4  jal         func_303ED0
    ctx->pc = 0x303C24u;
    SET_GPR_U32(ctx, 31, 0x303C2Cu);
    ctx->pc = 0x303C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303C24u;
    // 0x303c28: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x303ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x303ED0u, 0x303C24u, 0x303C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303C2Cu;
label_303c2c:
    // 0x303c2c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x303c2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x303c30: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x303c30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x303c34: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x303c34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x303c38: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x303c38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x303c3c: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x303c3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x303c40: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x303c40u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x303c44: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x303c44u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x303c48: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x303c48u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x303c4c: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x303c4cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x303c50: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x303c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x303c54: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
    ctx->pc = 0x303c54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x303c58: 0x3e00008  jr          $ra
    ctx->pc = 0x303C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x303C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303C58u;
        // 0x303c5c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x303C58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x303C60u;
}
