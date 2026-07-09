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

// Function: sub_00258F90
// Address: 0x258f90 - 0x259030
void sub_00258F90_0x258f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00258F90_0x258f90");
#endif

    switch (ctx->pc) {
        case 0x258fb8u: goto label_258fb8;
        case 0x258fd0u: goto label_258fd0;
        case 0x258ff8u: goto label_258ff8;
        case 0x25900cu: goto label_25900c;
        case 0x25901cu: goto label_25901c;
        default: break;
    }

    ctx->pc = 0x258f90u;

    // 0x258f90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x258f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x258f94: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x258f94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x258f98: 0x90632eb4  lbu         $v1, 0x2EB4($v1)
    ctx->pc = 0x258f98u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x912EB4u));
    // 0x258f9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x258f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x258fa0: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x258FA0u;
    {
        const bool branch_taken_0x258fa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x258FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258FA0u;
        // 0x258fa4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258fa0) {
            ctx->pc = 0x258FD8u;
            goto label_258fd8;
        }
    }
    ctx->pc = 0x258FA8u;
    // 0x258fa8: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x258fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x258fac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x258facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258fb0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x258FB0u;
    SET_GPR_U32(ctx, 31, 0x258FB8u);
    ctx->pc = 0x258FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258FB0u;
    // 0x258fb4: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x258FB0u, 0x258FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258FB8u;
label_258fb8:
    // 0x258fb8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x258FB8u;
    {
        const bool branch_taken_0x258fb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x258FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258FB8u;
        // 0x258fbc: 0x93835745  lbu         $v1, 0x5745($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22341)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258fb8) {
            ctx->pc = 0x258FE0u;
            goto label_258fe0;
        }
    }
    ctx->pc = 0x258FC0u;
    // 0x258fc0: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x258fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x258fc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x258fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258fc8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x258FC8u;
    SET_GPR_U32(ctx, 31, 0x258FD0u);
    ctx->pc = 0x258FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258FC8u;
    // 0x258fcc: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x258FC8u, 0x258FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258FD0u;
label_258fd0:
    // 0x258fd0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x258fd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x258fd4: 0xa0202eb4  sb          $zero, 0x2EB4($at)
    ctx->pc = 0x258fd4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912EB4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912EB4u, _value); } while (0);
label_258fd8:
    // 0x258fd8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x258fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x258fdc: 0x90632eb5  lbu         $v1, 0x2EB5($v1)
    ctx->pc = 0x258fdcu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x912EB5u));
label_258fe0:
    // 0x258fe0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x258fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x258fe4: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x258FE4u;
    {
        const bool branch_taken_0x258fe4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x258FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258FE4u;
        // 0x258fe8: 0x3c055948  lui         $a1, 0x5948 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22856 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258fe4) {
            ctx->pc = 0x259014u;
            goto label_259014;
        }
    }
    ctx->pc = 0x258FECu;
    // 0x258fec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x258fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258ff0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x258FF0u;
    SET_GPR_U32(ctx, 31, 0x258FF8u);
    ctx->pc = 0x258FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258FF0u;
    // 0x258ff4: 0x34a55254  ori         $a1, $a1, 0x5254 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21076);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x258FF0u, 0x258FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258FF8u;
label_258ff8:
    // 0x258ff8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x258FF8u;
    {
        const bool branch_taken_0x258ff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x258FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258FF8u;
        // 0x258ffc: 0x3c055948  lui         $a1, 0x5948 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22856 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258ff8) {
            ctx->pc = 0x259014u;
            goto label_259014;
        }
    }
    ctx->pc = 0x259000u;
    // 0x259000: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x259000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259004: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x259004u;
    SET_GPR_U32(ctx, 31, 0x25900Cu);
    ctx->pc = 0x259008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259004u;
    // 0x259008: 0x34a55254  ori         $a1, $a1, 0x5254 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21076);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x259004u, 0x25900Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25900Cu;
label_25900c:
    // 0x25900c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x25900cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x259010: 0xa0202eb5  sb          $zero, 0x2EB5($at)
    ctx->pc = 0x259010u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912EB5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912EB5u, _value); } while (0);
label_259014:
    // 0x259014: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x259014u;
    SET_GPR_U32(ctx, 31, 0x25901Cu);
    ctx->pc = 0x259018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259014u;
    // 0x259018: 0x8f84e778  lw          $a0, -0x1888($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961016)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x259014u, 0x25901Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25901Cu;
label_25901c:
    // 0x25901c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25901cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259020: 0xaf80e778  sw          $zero, -0x1888($gp)
    ctx->pc = 0x259020u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294961016), GPR_U32(ctx, 0));
    // 0x259024: 0x3e00008  jr          $ra
    ctx->pc = 0x259024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259024u;
        // 0x259028: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25902Cu;
    // 0x25902c: 0x0  nop
    ctx->pc = 0x25902cu;
    // NOP
}
