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

// Function: FUN_0021c320
// Address: 0x21c320 - 0x21c390
void FUN_0021c320_0x21c320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021c320_0x21c320");
#endif

    switch (ctx->pc) {
        case 0x21c338u: goto label_21c338;
        case 0x21c35cu: goto label_21c35c;
        case 0x21c37cu: goto label_21c37c;
        default: break;
    }

    ctx->pc = 0x21c320u;

    // 0x21c320: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21c320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21c324: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x21c324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x21c328: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x21c328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c32c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21c32cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21c330: 0xc19df78  jal         func_677DE0
    ctx->pc = 0x21C330u;
    SET_GPR_U32(ctx, 31, 0x21C338u);
    ctx->pc = 0x21C334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C330u;
    // 0x21c334: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DE0u, 0x21C330u, 0x21C338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C338u;
label_21c338:
    // 0x21c338: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21c338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c33c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x21c33cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21c340: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x21c340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21c344: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21C344u;
    {
        const bool branch_taken_0x21c344 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x21C348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C344u;
        // 0x21c348: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c344) {
            ctx->pc = 0x21C360u;
            goto label_21c360;
        }
    }
    ctx->pc = 0x21C34Cu;
    // 0x21c34c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21c34cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c350: 0x24a5fdc0  addiu       $a1, $a1, -0x240
    ctx->pc = 0x21c350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966720));
    // 0x21c354: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21C354u;
    SET_GPR_U32(ctx, 31, 0x21C35Cu);
    ctx->pc = 0x21C358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C354u;
    // 0x21c358: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21C354u, 0x21C35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C35Cu;
label_21c35c:
    // 0x21c35c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21c35cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21c360:
    // 0x21c360: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21C360u;
    {
        const bool branch_taken_0x21c360 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x21C364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C360u;
        // 0x21c364: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c360) {
            ctx->pc = 0x21C384u;
            goto label_21c384;
        }
    }
    ctx->pc = 0x21C368u;
    // 0x21c368: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21c368u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21c36c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21c36cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c370: 0x24a5fde0  addiu       $a1, $a1, -0x220
    ctx->pc = 0x21c370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966752));
    // 0x21c374: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21C374u;
    SET_GPR_U32(ctx, 31, 0x21C37Cu);
    ctx->pc = 0x21C378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C374u;
    // 0x21c378: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21C374u, 0x21C37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C37Cu;
label_21c37c:
    // 0x21c37c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21c37cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c380: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21c380u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_21c384:
    // 0x21c384: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x21c384u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c388: 0x3e00008  jr          $ra
    ctx->pc = 0x21C388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21C38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C388u;
        // 0x21c38c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C390u;
}
