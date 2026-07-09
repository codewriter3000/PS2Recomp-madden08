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

// Function: FUN_005d8960
// Address: 0x5d8960 - 0x5d8a78
void FUN_005d8960_0x5d8960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d8960_0x5d8960");
#endif

    switch (ctx->pc) {
        case 0x5d89d8u: goto label_5d89d8;
        case 0x5d89e4u: goto label_5d89e4;
        case 0x5d89f4u: goto label_5d89f4;
        default: break;
    }

    ctx->pc = 0x5d8960u;

    // 0x5d8960: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5d8960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5d8964: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5d8964u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5d8968: 0x8c842858  lw          $a0, 0x2858($a0)
    ctx->pc = 0x5d8968u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912858u));
    // 0x5d896c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x5d896cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5d8970: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5d8970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5d8974: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5d8974u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8978: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5d8978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5d897c: 0x2c820003  sltiu       $v0, $a0, 0x3
    ctx->pc = 0x5d897cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5d8980: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5d8980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5d8984: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5d8984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5d8988: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x5d8988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x5d898c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x5d898cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x5d8990: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x5d8990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x5d8994: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x5d8994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x5d8998: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x5D8998u;
    {
        const bool branch_taken_0x5d8998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D899Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8998u;
        // 0x5d899c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8998) {
            ctx->pc = 0x5D8A44u;
            goto label_5d8a44;
        }
    }
    ctx->pc = 0x5D89A0u;
    // 0x5d89a0: 0x24020290  addiu       $v0, $zero, 0x290
    ctx->pc = 0x5d89a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d89a4: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x5d89a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x5d89a8: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x5d89a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5d89ac: 0x2463e5e0  addiu       $v1, $v1, -0x1A20
    ctx->pc = 0x5d89acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960608));
    // 0x5d89b0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5d89b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d89b4: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x5d89b4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d89b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5d89b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5d89bc: 0x94530286  lhu         $s3, 0x286($v0)
    ctx->pc = 0x5d89bcu;
    SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 646)));
    // 0x5d89c0: 0x12600020  beqz        $s3, . + 4 + (0x20 << 2)
    ctx->pc = 0x5D89C0u;
    {
        const bool branch_taken_0x5d89c0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D89C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D89C0u;
        // 0x5d89c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d89c0) {
            ctx->pc = 0x5D8A44u;
            goto label_5d8a44;
        }
    }
    ctx->pc = 0x5D89C8u;
    // 0x5d89c8: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x5d89c8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d89cc: 0x24170003  addiu       $s7, $zero, 0x3
    ctx->pc = 0x5d89ccu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5d89d0: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x5d89d0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5d89d4: 0x0  nop
    ctx->pc = 0x5d89d4u;
    // NOP
label_5d89d8:
    // 0x5d89d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d89d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d89dc: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D89DCu;
    SET_GPR_U32(ctx, 31, 0x5D89E4u);
    ctx->pc = 0x5D89E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D89DCu;
    // 0x5d89e0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D89DCu, 0x5D89E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D89E4u;
label_5d89e4:
    // 0x5d89e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d89e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d89e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d89e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d89ec: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D89ECu;
    SET_GPR_U32(ctx, 31, 0x5D89F4u);
    ctx->pc = 0x5D89F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D89ECu;
    // 0x5d89f0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D89ECu, 0x5D89F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D89F4u;
label_5d89f4:
    // 0x5d89f4: 0x2901821  addu        $v1, $s4, $s0
    ctx->pc = 0x5d89f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x5d89f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5d89f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d89fc: 0x2862000a  slti        $v0, $v1, 0xA
    ctx->pc = 0x5d89fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x5d8a00: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x5D8A00u;
    {
        const bool branch_taken_0x5d8a00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d8a00) {
            ctx->pc = 0x5D8A04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D8A00u;
            // 0x5d8a04: 0x38820001  xori        $v0, $a0, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D8A2Cu;
            goto label_5d8a2c;
        }
    }
    ctx->pc = 0x5D8A08u;
    // 0x5d8a08: 0x549e000b  bnel        $a0, $fp, . + 4 + (0xB << 2)
    ctx->pc = 0x5D8A08u;
    {
        const bool branch_taken_0x5d8a08 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 30));
        if (branch_taken_0x5d8a08) {
            ctx->pc = 0x5D8A0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D8A08u;
            // 0x5d8a0c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D8A38u;
            goto label_5d8a38;
        }
    }
    ctx->pc = 0x5D8A10u;
    // 0x5d8a10: 0x56b70008  bnel        $s5, $s7, . + 4 + (0x8 << 2)
    ctx->pc = 0x5D8A10u;
    {
        const bool branch_taken_0x5d8a10 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 23));
        if (branch_taken_0x5d8a10) {
            ctx->pc = 0x5D8A14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D8A10u;
            // 0x5d8a14: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D8A34u;
            goto label_5d8a34;
        }
    }
    ctx->pc = 0x5D8A18u;
    // 0x5d8a18: 0x2d4182a  slt         $v1, $s6, $s4
    ctx->pc = 0x5d8a18u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x5d8a1c: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x5d8a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5d8a20: 0x43900a  movz        $s2, $v0, $v1
    ctx->pc = 0x5d8a20u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
    // 0x5d8a24: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5D8A24u;
    {
        const bool branch_taken_0x5d8a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D8A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8A24u;
        // 0x5d8a28: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8a24) {
            ctx->pc = 0x5D8A34u;
            goto label_5d8a34;
        }
    }
    ctx->pc = 0x5D8A2Cu;
label_5d8a2c:
    // 0x5d8a2c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5d8a2cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8a30: 0x62a00b  movn        $s4, $v1, $v0
    ctx->pc = 0x5d8a30u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
label_5d8a34:
    // 0x5d8a34: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5d8a34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5d8a38:
    // 0x5d8a38: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x5d8a38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x5d8a3c: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x5D8A3Cu;
    {
        const bool branch_taken_0x5d8a3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D8A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8A3Cu;
        // 0x5d8a40: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8a3c) {
            ctx->pc = 0x5D89D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5d89d8;
        }
    }
    ctx->pc = 0x5D8A44u;
label_5d8a44:
    // 0x5d8a44: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5d8a44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8a48: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5d8a48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5d8a4c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5d8a4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5d8a50: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x5d8a50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5d8a54: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x5d8a54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5d8a58: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x5d8a58u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5d8a5c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x5d8a5cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d8a60: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x5d8a60u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d8a64: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x5d8a64u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d8a68: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x5d8a68u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d8a6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d8a6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d8a70: 0x3e00008  jr          $ra
    ctx->pc = 0x5D8A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D8A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8A70u;
        // 0x5d8a74: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D8A70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D8A78u;
}
