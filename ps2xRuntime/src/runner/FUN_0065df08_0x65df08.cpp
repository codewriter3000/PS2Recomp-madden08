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

// Function: FUN_0065df08
// Address: 0x65df08 - 0x65dfe4
void FUN_0065df08_0x65df08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065df08_0x65df08");
#endif

    switch (ctx->pc) {
        case 0x65df50u: goto label_65df50;
        case 0x65df68u: goto label_65df68;
        case 0x65df88u: goto label_65df88;
        case 0x65df90u: goto label_65df90;
        case 0x65dfa4u: goto label_65dfa4;
        case 0x65dfb4u: goto label_65dfb4;
        case 0x65dfc8u: goto label_65dfc8;
        default: break;
    }

    ctx->pc = 0x65df08u;

    // 0x65df08: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x65df08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x65df0c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65df0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65df10: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x65df10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x65df14: 0x27a40012  addiu       $a0, $sp, 0x12
    ctx->pc = 0x65df14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    // 0x65df18: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x65df18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x65df1c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65df1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65df20: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x65df20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x65df24: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65df24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65df28: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x65df28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x65df2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65df2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65df30: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65df30u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
    // 0x65df34: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65df34u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8CBAD8u));
    // 0x65df38: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65df38u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8CBAD9u));
    // 0x65df3c: 0xa3a30010  sb          $v1, 0x10($sp)
    ctx->pc = 0x65df3cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x65df40: 0xa3a70011  sb          $a3, 0x11($sp)
    ctx->pc = 0x65df40u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 7));
    // 0x65df44: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x65df44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65df48: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65DF48u;
    SET_GPR_U32(ctx, 31, 0x65DF50u);
    ctx->pc = 0x65DF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DF48u;
    // 0x65df4c: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65DF48u, 0x65DF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DF50u;
label_65df50:
    // 0x65df50: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65df50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65df54: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65df54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65df58: 0x24a5ca10  addiu       $a1, $a1, -0x35F0
    ctx->pc = 0x65df58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953488));
    // 0x65df5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65df5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65df60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65DF60u;
    SET_GPR_U32(ctx, 31, 0x65DF68u);
    ctx->pc = 0x65DF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DF60u;
    // 0x65df64: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65DF60u, 0x65DF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DF68u;
label_65df68:
    // 0x65df68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65df68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65df6c: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x65DF6Cu;
    {
        const bool branch_taken_0x65df6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x65DF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65DF6Cu;
        // 0x65df70: 0x8fa70060  lw          $a3, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65df6c) {
            ctx->pc = 0x65DFACu;
            goto label_65dfac;
        }
    }
    ctx->pc = 0x65DF74u;
    // 0x65df74: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x65df74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x65df78: 0x24c67890  addiu       $a2, $a2, 0x7890
    ctx->pc = 0x65df78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30864));
    // 0x65df7c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65df7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65df80: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x65DF80u;
    SET_GPR_U32(ctx, 31, 0x65DF88u);
    ctx->pc = 0x65DF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DF80u;
    // 0x65df84: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65DF80u, 0x65DF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DF88u;
label_65df88:
    // 0x65df88: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65DF88u;
    SET_GPR_U32(ctx, 31, 0x65DF90u);
    ctx->pc = 0x65DF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DF88u;
    // 0x65df8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65DF88u, 0x65DF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DF90u;
label_65df90:
    // 0x65df90: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65df90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65df94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65df94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65df98: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65df98u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65df9c: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65DF9Cu;
    SET_GPR_U32(ctx, 31, 0x65DFA4u);
    ctx->pc = 0x65DFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DF9Cu;
    // 0x65dfa0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65DF9Cu, 0x65DFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DFA4u;
label_65dfa4:
    // 0x65dfa4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x65DFA4u;
    {
        const bool branch_taken_0x65dfa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65DFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65DFA4u;
        // 0x65dfa8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65dfa4) {
            ctx->pc = 0x65DFCCu;
            goto label_65dfcc;
        }
    }
    ctx->pc = 0x65DFACu;
label_65dfac:
    // 0x65dfac: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65DFACu;
    SET_GPR_U32(ctx, 31, 0x65DFB4u);
    ctx->pc = 0x65DFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DFACu;
    // 0x65dfb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65DFACu, 0x65DFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DFB4u;
label_65dfb4:
    // 0x65dfb4: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65dfb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65dfb8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65dfb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dfbc: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65dfbcu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65dfc0: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65DFC0u;
    SET_GPR_U32(ctx, 31, 0x65DFC8u);
    ctx->pc = 0x65DFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DFC0u;
    // 0x65dfc4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65DFC0u, 0x65DFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DFC8u;
label_65dfc8:
    // 0x65dfc8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65dfc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65dfcc:
    // 0x65dfcc: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x65dfccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65dfd0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x65dfd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65dfd4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x65dfd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65dfd8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x65dfd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65dfdc: 0x3e00008  jr          $ra
    ctx->pc = 0x65DFDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65DFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65DFDCu;
        // 0x65dfe0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65DFDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65DFE4u;
}
