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

// Function: FUN_00194978
// Address: 0x194978 - 0x194a20
void FUN_00194978_0x194978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00194978_0x194978");
#endif

    switch (ctx->pc) {
        case 0x1949acu: goto label_1949ac;
        case 0x1949bcu: goto label_1949bc;
        case 0x1949d8u: goto label_1949d8;
        case 0x1949f0u: goto label_1949f0;
        default: break;
    }

    ctx->pc = 0x194978u;

    // 0x194978: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x194978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x19497c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x19497cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x194980: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x194980u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194984: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x194984u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194988: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x194988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x19498c: 0x3c057566  lui         $a1, 0x7566
    ctx->pc = 0x19498cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30054 << 16));
    // 0x194990: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x194990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x194994: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x194994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x194998: 0x34a57573  ori         $a1, $a1, 0x7573
    ctx->pc = 0x194998u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30067);
    // 0x19499c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19499cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1949a0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1949a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1949a4: 0xc064a88  jal         func_192A20
    ctx->pc = 0x1949A4u;
    SET_GPR_U32(ctx, 31, 0x1949ACu);
    ctx->pc = 0x1949A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1949A4u;
    // 0x1949a8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x1949A4u, 0x1949ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1949ACu;
label_1949ac:
    // 0x1949ac: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x1949acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x1949b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1949b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1949b4: 0xc0649e6  jal         func_192798
    ctx->pc = 0x1949B4u;
    SET_GPR_U32(ctx, 31, 0x1949BCu);
    ctx->pc = 0x1949B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1949B4u;
    // 0x1949b8: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x1949B4u, 0x1949BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1949BCu;
label_1949bc:
    // 0x1949bc: 0x8e030038  lw          $v1, 0x38($s0)
    ctx->pc = 0x1949bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x1949c0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x1949c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1949c4: 0x5460000e  bnel        $v1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1949C4u;
    {
        const bool branch_taken_0x1949c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1949c4) {
            ctx->pc = 0x1949C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1949C4u;
            // 0x1949c8: 0xa2720000  sb          $s2, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x194A00u;
            goto label_194a00;
        }
    }
    ctx->pc = 0x1949CCu;
    // 0x1949cc: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x1949ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x1949d0: 0xc0649e6  jal         func_192798
    ctx->pc = 0x1949D0u;
    SET_GPR_U32(ctx, 31, 0x1949D8u);
    ctx->pc = 0x1949D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1949D0u;
    // 0x1949d4: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x1949D0u, 0x1949D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1949D8u;
label_1949d8:
    // 0x1949d8: 0x8e030060  lw          $v1, 0x60($s0)
    ctx->pc = 0x1949d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x1949dc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x1949dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1949e0: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1949E0u;
    {
        const bool branch_taken_0x1949e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1949e0) {
            ctx->pc = 0x1949E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1949E0u;
            // 0x1949e4: 0xa2720000  sb          $s2, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x194A00u;
            goto label_194a00;
        }
    }
    ctx->pc = 0x1949E8u;
    // 0x1949e8: 0xc0649e6  jal         func_192798
    ctx->pc = 0x1949E8u;
    SET_GPR_U32(ctx, 31, 0x1949F0u);
    ctx->pc = 0x1949ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1949E8u;
    // 0x1949ec: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x1949E8u, 0x1949F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1949F0u;
label_1949f0:
    // 0x1949f0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1949f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1949f4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1949f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1949f8: 0x38520001  xori        $s2, $v0, 0x1
    ctx->pc = 0x1949f8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1949fc: 0xa2720000  sb          $s2, 0x0($s3)
    ctx->pc = 0x1949fcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 18));
label_194a00:
    // 0x194a00: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x194a00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194a04: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x194a04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x194a08: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x194a08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x194a0c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x194a0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x194a10: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x194a10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x194a14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x194a14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194a18: 0x3e00008  jr          $ra
    ctx->pc = 0x194A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194A18u;
        // 0x194a1c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194A20u;
}
