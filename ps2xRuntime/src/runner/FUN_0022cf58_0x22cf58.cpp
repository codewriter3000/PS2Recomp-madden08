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

// Function: FUN_0022cf58
// Address: 0x22cf58 - 0x22cfd0
void FUN_0022cf58_0x22cf58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022cf58_0x22cf58");
#endif

    switch (ctx->pc) {
        case 0x22cf7cu: goto label_22cf7c;
        case 0x22cf88u: goto label_22cf88;
        case 0x22cf9cu: goto label_22cf9c;
        case 0x22cfa4u: goto label_22cfa4;
        case 0x22cfbcu: goto label_22cfbc;
        default: break;
    }

    ctx->pc = 0x22cf58u;

    // 0x22cf58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x22cf58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x22cf5c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x22cf5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x22cf60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x22cf60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22cf64: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x22cf64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x22cf68: 0x37a40004  ori         $a0, $sp, 0x4
    ctx->pc = 0x22cf68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x22cf6c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22cf6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22cf70: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x22cf70u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x22cf74: 0xc19df72  jal         func_677DC8
    ctx->pc = 0x22CF74u;
    SET_GPR_U32(ctx, 31, 0x22CF7Cu);
    ctx->pc = 0x22CF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CF74u;
    // 0x22cf78: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DC8u, 0x22CF74u, 0x22CF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CF7Cu;
label_22cf7c:
    // 0x22cf7c: 0x8fb10004  lw          $s1, 0x4($sp)
    ctx->pc = 0x22cf7cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x22cf80: 0xc087636  jal         func_21D8D8
    ctx->pc = 0x22CF80u;
    SET_GPR_U32(ctx, 31, 0x22CF88u);
    ctx->pc = 0x22CF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CF80u;
    // 0x22cf84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D8D8u, 0x22CF80u, 0x22CF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CF88u;
label_22cf88:
    // 0x22cf88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x22cf88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22cf8c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x22cf8cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x22cf90: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x22cf90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22cf94: 0xc087610  jal         func_21D840
    ctx->pc = 0x22CF94u;
    SET_GPR_U32(ctx, 31, 0x22CF9Cu);
    ctx->pc = 0x22CF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CF94u;
    // 0x22cf98: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D840u, 0x22CF94u, 0x22CF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CF9Cu;
label_22cf9c:
    // 0x22cf9c: 0xc087636  jal         func_21D8D8
    ctx->pc = 0x22CF9Cu;
    SET_GPR_U32(ctx, 31, 0x22CFA4u);
    ctx->pc = 0x22CFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CF9Cu;
    // 0x22cfa0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D8D8u, 0x22CF9Cu, 0x22CFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CFA4u;
label_22cfa4:
    // 0x22cfa4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x22CFA4u;
    {
        const bool branch_taken_0x22cfa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CFA4u;
        // 0x22cfa8: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cfa4) {
            ctx->pc = 0x22CFBCu;
            goto label_22cfbc;
        }
    }
    ctx->pc = 0x22CFACu;
    // 0x22cfac: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22CFACu;
    {
        const bool branch_taken_0x22cfac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CFACu;
        // 0x22cfb0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cfac) {
            ctx->pc = 0x22CFC0u;
            goto label_22cfc0;
        }
    }
    ctx->pc = 0x22CFB4u;
    // 0x22cfb4: 0xc18ce54  jal         func_633950
    ctx->pc = 0x22CFB4u;
    SET_GPR_U32(ctx, 31, 0x22CFBCu);
    ctx->pc = 0x22CFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CFB4u;
    // 0x22cfb8: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633950u, 0x22CFB4u, 0x22CFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CFBCu;
label_22cfbc:
    // 0x22cfbc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x22cfbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_22cfc0:
    // 0x22cfc0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x22cfc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22cfc4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22cfc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22cfc8: 0x3e00008  jr          $ra
    ctx->pc = 0x22CFC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22CFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CFC8u;
        // 0x22cfcc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CFC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22CFD0u;
}
