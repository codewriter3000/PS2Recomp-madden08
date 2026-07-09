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

// Function: FUN_005cf900
// Address: 0x5cf900 - 0x5cf980
void FUN_005cf900_0x5cf900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005cf900_0x5cf900");
#endif

    switch (ctx->pc) {
        case 0x5cf910u: goto label_5cf910;
        case 0x5cf918u: goto label_5cf918;
        case 0x5cf92cu: goto label_5cf92c;
        case 0x5cf95cu: goto label_5cf95c;
        case 0x5cf974u: goto label_5cf974;
        default: break;
    }

    ctx->pc = 0x5cf900u;

    // 0x5cf900: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5cf900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5cf904: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5cf904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5cf908: 0xc1783fa  jal         func_5E0FE8
    ctx->pc = 0x5CF908u;
    SET_GPR_U32(ctx, 31, 0x5CF910u);
    ctx->pc = 0x5E0FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FE8u, 0x5CF908u, 0x5CF910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF910u;
label_5cf910:
    // 0x5cf910: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5CF910u;
    SET_GPR_U32(ctx, 31, 0x5CF918u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5CF910u, 0x5CF918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF918u;
label_5cf918:
    // 0x5cf918: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5cf918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5cf91c: 0x14430016  bne         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x5CF91Cu;
    {
        const bool branch_taken_0x5cf91c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5CF920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CF91Cu;
        // 0x5cf920: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cf91c) {
            ctx->pc = 0x5CF978u;
            goto label_5cf978;
        }
    }
    ctx->pc = 0x5CF924u;
    // 0x5cf924: 0xc147480  jal         func_51D200
    ctx->pc = 0x5CF924u;
    SET_GPR_U32(ctx, 31, 0x5CF92Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5CF924u, 0x5CF92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF92Cu;
label_5cf92c:
    // 0x5cf92c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5cf92cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf930: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5CF930u;
    {
        const bool branch_taken_0x5cf930 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CF934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CF930u;
        // 0x5cf934: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cf930) {
            ctx->pc = 0x5CF974u;
            goto label_5cf974;
        }
    }
    ctx->pc = 0x5CF938u;
    // 0x5cf938: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x5cf938u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5cf93c: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5CF93Cu;
    {
        const bool branch_taken_0x5cf93c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5CF940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CF93Cu;
        // 0x5cf940: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cf93c) {
            ctx->pc = 0x5CF978u;
            goto label_5cf978;
        }
    }
    ctx->pc = 0x5CF944u;
    // 0x5cf944: 0x90820214  lbu         $v0, 0x214($a0)
    ctx->pc = 0x5cf944u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 532)));
    // 0x5cf948: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5CF948u;
    {
        const bool branch_taken_0x5cf948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cf948) {
            ctx->pc = 0x5CF978u;
            goto label_5cf978;
        }
    }
    ctx->pc = 0x5CF950u;
    // 0x5cf950: 0x8c84020c  lw          $a0, 0x20C($a0)
    ctx->pc = 0x5cf950u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 524)));
    // 0x5cf954: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5CF954u;
    SET_GPR_U32(ctx, 31, 0x5CF95Cu);
    ctx->pc = 0x5CF958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF954u;
    // 0x5cf958: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5CF954u, 0x5CF95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF95Cu;
label_5cf95c:
    // 0x5cf95c: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x5cf95cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x5cf960: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5cf960u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5cf964: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5CF964u;
    {
        const bool branch_taken_0x5cf964 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CF968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CF964u;
        // 0x5cf968: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cf964) {
            ctx->pc = 0x5CF978u;
            goto label_5cf978;
        }
    }
    ctx->pc = 0x5CF96Cu;
    // 0x5cf96c: 0xc173ed6  jal         func_5CFB58
    ctx->pc = 0x5CF96Cu;
    SET_GPR_U32(ctx, 31, 0x5CF974u);
    ctx->pc = 0x5CFB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CFB58u, 0x5CF96Cu, 0x5CF974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF974u;
label_5cf974:
    // 0x5cf974: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5cf974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5cf978:
    // 0x5cf978: 0x3e00008  jr          $ra
    ctx->pc = 0x5CF978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CF97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CF978u;
        // 0x5cf97c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CF978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CF980u;
}
