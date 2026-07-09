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

// Function: FUN_00199f28
// Address: 0x199f28 - 0x19a030
void FUN_00199f28_0x199f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00199f28_0x199f28");
#endif

    switch (ctx->pc) {
        case 0x199f88u: goto label_199f88;
        case 0x199fd8u: goto label_199fd8;
        default: break;
    }

    ctx->pc = 0x199f28u;

    // 0x199f28: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x199f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x199f2c: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x199f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x199f30: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x199f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x199f34: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x199f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x199f38: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x199f38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199f3c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x199f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x199f40: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x199f40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199f44: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x199f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x199f48: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x199f48u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199f4c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x199f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x199f50: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x199f50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199f54: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x199f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x199f58: 0x8e710000  lw          $s1, 0x0($s3)
    ctx->pc = 0x199f58u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x199f5c: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x199F5Cu;
    {
        const bool branch_taken_0x199f5c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x199F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199F5Cu;
        // 0x199f60: 0x8e900000  lw          $s0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199f5c) {
            ctx->pc = 0x199F6Cu;
            goto label_199f6c;
        }
    }
    ctx->pc = 0x199F64u;
    // 0x199f64: 0x16020011  bne         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x199F64u;
    {
        const bool branch_taken_0x199f64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x199f64) {
            ctx->pc = 0x199FACu;
            goto label_199fac;
        }
    }
    ctx->pc = 0x199F6Cu;
label_199f6c:
    // 0x199f6c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x199f6cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199f70: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x199f70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x199f74: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x199f74u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x199f78: 0x24a56f00  addiu       $a1, $a1, 0x6F00
    ctx->pc = 0x199f78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28416));
    // 0x199f7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x199f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199f80: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x199F80u;
    SET_GPR_U32(ctx, 31, 0x199F88u);
    ctx->pc = 0x199F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199F80u;
    // 0x199f84: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x199F80u, 0x199F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199F88u;
label_199f88:
    // 0x199f88: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x199f88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199f8c: 0x54c0001f  bnel        $a2, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x199F8Cu;
    {
        const bool branch_taken_0x199f8c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x199f8c) {
            ctx->pc = 0x199F90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x199F8Cu;
            // 0x199f90: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A00Cu;
            goto label_19a00c;
        }
    }
    ctx->pc = 0x199F94u;
    // 0x199f94: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x199f94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x199f98: 0x3a23003f  xori        $v1, $s1, 0x3F
    ctx->pc = 0x199f98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)63);
    // 0x199f9c: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x199f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x199fa0: 0x3a02003f  xori        $v0, $s0, 0x3F
    ctx->pc = 0x199fa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)63);
    // 0x199fa4: 0xa3880a  movz        $s1, $a1, $v1
    ctx->pc = 0x199fa4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 5));
    // 0x199fa8: 0x82800a  movz        $s0, $a0, $v0
    ctx->pc = 0x199fa8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
label_199fac:
    // 0x199fac: 0x14c00017  bnez        $a2, . + 4 + (0x17 << 2)
    ctx->pc = 0x199FACu;
    {
        const bool branch_taken_0x199fac = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x199FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199FACu;
        // 0x199fb0: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199fac) {
            ctx->pc = 0x19A00Cu;
            goto label_19a00c;
        }
    }
    ctx->pc = 0x199FB4u;
    // 0x199fb4: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x199fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x199fb8: 0x1482000f  bne         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x199FB8u;
    {
        const bool branch_taken_0x199fb8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x199FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199FB8u;
        // 0x199fbc: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199fb8) {
            ctx->pc = 0x199FF8u;
            goto label_199ff8;
        }
    }
    ctx->pc = 0x199FC0u;
    // 0x199fc0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x199fc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199fc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x199fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199fc8: 0x24a56f48  addiu       $a1, $a1, 0x6F48
    ctx->pc = 0x199fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28488));
    // 0x199fcc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x199fccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199fd0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x199FD0u;
    SET_GPR_U32(ctx, 31, 0x199FD8u);
    ctx->pc = 0x199FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199FD0u;
    // 0x199fd4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x199FD0u, 0x199FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199FD8u;
label_199fd8:
    // 0x199fd8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x199fd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199fdc: 0x54c0000c  bnel        $a2, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x199FDCu;
    {
        const bool branch_taken_0x199fdc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x199fdc) {
            ctx->pc = 0x199FE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x199FDCu;
            // 0x199fe0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A010u;
            goto label_19a010;
        }
    }
    ctx->pc = 0x199FE4u;
    // 0x199fe4: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x199fe4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x199fe8: 0x2404005f  addiu       $a0, $zero, 0x5F
    ctx->pc = 0x199fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x199fec: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x199fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x199ff0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x199ff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x199ff4: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x199ff4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_199ff8:
    // 0x199ff8: 0x54c00005  bnel        $a2, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x199FF8u;
    {
        const bool branch_taken_0x199ff8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x199ff8) {
            ctx->pc = 0x199FFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x199FF8u;
            // 0x199ffc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A010u;
            goto label_19a010;
        }
    }
    ctx->pc = 0x19A000u;
    // 0x19a000: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x19a000u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    // 0x19a004: 0xae900000  sw          $s0, 0x0($s4)
    ctx->pc = 0x19a004u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16));
    // 0x19a008: 0xae440000  sw          $a0, 0x0($s2)
    ctx->pc = 0x19a008u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
label_19a00c:
    // 0x19a00c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x19a00cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_19a010:
    // 0x19a010: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x19a010u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a014: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x19a014u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19a018: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x19a018u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19a01c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x19a01cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19a020: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x19a020u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19a024: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19a024u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19a028: 0x3e00008  jr          $ra
    ctx->pc = 0x19A028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A028u;
        // 0x19a02c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A030u;
}
