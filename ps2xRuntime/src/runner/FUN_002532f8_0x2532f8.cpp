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

// Function: FUN_002532f8
// Address: 0x2532f8 - 0x253378
void FUN_002532f8_0x2532f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002532f8_0x2532f8");
#endif

    switch (ctx->pc) {
        case 0x253318u: goto label_253318;
        case 0x253338u: goto label_253338;
        case 0x25334cu: goto label_25334c;
        case 0x25335cu: goto label_25335c;
        case 0x253364u: goto label_253364;
        case 0x25336cu: goto label_25336c;
        default: break;
    }

    ctx->pc = 0x2532f8u;

    // 0x2532f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2532f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2532fc: 0x8f84e6a8  lw          $a0, -0x1958($gp)
    ctx->pc = 0x2532fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960808)));
    // 0x253300: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x253300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x253304: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x253304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x253308: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x253308u;
    {
        const bool branch_taken_0x253308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25330Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253308u;
        // 0x25330c: 0x8f82e6a8  lw          $v0, -0x1958($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960808)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253308) {
            ctx->pc = 0x25331Cu;
            goto label_25331c;
        }
    }
    ctx->pc = 0x253310u;
    // 0x253310: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x253310u;
    SET_GPR_U32(ctx, 31, 0x253318u);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x253310u, 0x253318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253318u;
label_253318:
    // 0x253318: 0x8f82e6a8  lw          $v0, -0x1958($gp)
    ctx->pc = 0x253318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960808)));
label_25331c:
    // 0x25331c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x25331cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x253320: 0x90430018  lbu         $v1, 0x18($v0)
    ctx->pc = 0x253320u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x253324: 0x1464000b  bne         $v1, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x253324u;
    {
        const bool branch_taken_0x253324 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x253328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253324u;
        // 0x253328: 0x3c054c4c  lui         $a1, 0x4C4C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253324) {
            ctx->pc = 0x253354u;
            goto label_253354;
        }
    }
    ctx->pc = 0x25332Cu;
    // 0x25332c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25332cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253330: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x253330u;
    SET_GPR_U32(ctx, 31, 0x253338u);
    ctx->pc = 0x253334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253330u;
    // 0x253334: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x253330u, 0x253338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253338u;
label_253338:
    // 0x253338: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x253338u;
    {
        const bool branch_taken_0x253338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25333Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253338u;
        // 0x25333c: 0x3c054c4c  lui         $a1, 0x4C4C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253338) {
            ctx->pc = 0x253354u;
            goto label_253354;
        }
    }
    ctx->pc = 0x253340u;
    // 0x253340: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x253340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253344: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x253344u;
    SET_GPR_U32(ctx, 31, 0x25334Cu);
    ctx->pc = 0x253348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253344u;
    // 0x253348: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x253344u, 0x25334Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25334Cu;
label_25334c:
    // 0x25334c: 0x8f83e6a8  lw          $v1, -0x1958($gp)
    ctx->pc = 0x25334cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960808)));
    // 0x253350: 0xa0600018  sb          $zero, 0x18($v1)
    ctx->pc = 0x253350u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 24), (uint8_t)GPR_U32(ctx, 0));
label_253354:
    // 0x253354: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x253354u;
    SET_GPR_U32(ctx, 31, 0x25335Cu);
    ctx->pc = 0x253358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253354u;
    // 0x253358: 0x8f84e6a8  lw          $a0, -0x1958($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960808)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x253354u, 0x25335Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25335Cu;
label_25335c:
    // 0x25335c: 0xc063144  jal         func_18C510
    ctx->pc = 0x25335Cu;
    SET_GPR_U32(ctx, 31, 0x253364u);
    ctx->pc = 0x253360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25335Cu;
    // 0x253360: 0xaf80e6a8  sw          $zero, -0x1958($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960808), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C510u, 0x25335Cu, 0x253364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253364u;
label_253364:
    // 0x253364: 0xc09955e  jal         func_265578
    ctx->pc = 0x253364u;
    SET_GPR_U32(ctx, 31, 0x25336Cu);
    ctx->pc = 0x265578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265578u, 0x253364u, 0x25336Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25336Cu;
label_25336c:
    // 0x25336c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25336cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x253370: 0x3e00008  jr          $ra
    ctx->pc = 0x253370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x253374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253370u;
        // 0x253374: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x253378u;
}
