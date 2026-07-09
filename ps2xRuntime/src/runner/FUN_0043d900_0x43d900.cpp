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

// Function: FUN_0043d900
// Address: 0x43d900 - 0x43d978
void FUN_0043d900_0x43d900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043d900_0x43d900");
#endif

    switch (ctx->pc) {
        case 0x43d96cu: goto label_43d96c;
        default: break;
    }

    ctx->pc = 0x43d900u;

    // 0x43d900: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x43d900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x43d904: 0x8f860d94  lw          $a2, 0xD94($gp)
    ctx->pc = 0x43d904u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d908: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43d908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43d90c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x43d90cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43d910: 0x24c7008c  addiu       $a3, $a2, 0x8C
    ctx->pc = 0x43d910u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 140));
    // 0x43d914: 0x8cc5000c  lw          $a1, 0xC($a2)
    ctx->pc = 0x43d914u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x43d918: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x43d918u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x43d91c: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x43d91cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x43d920: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x43d920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x43d924: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x43d924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x43d928: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x43d928u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x43d92c: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x43d92cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x43d930: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x43d930u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x43d934: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x43d934u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x43d938: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x43d938u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x43d93c: 0x8cc30084  lw          $v1, 0x84($a2)
    ctx->pc = 0x43d93cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 132)));
    // 0x43d940: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x43d940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x43d944: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x43d944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x43d948: 0x4430004  bgezl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x43D948u;
    {
        const bool branch_taken_0x43d948 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x43d948) {
            ctx->pc = 0x43D94Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43D948u;
            // 0x43d94c: 0x8f840d94  lw          $a0, 0xD94($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43D95Cu;
            goto label_43d95c;
        }
    }
    ctx->pc = 0x43D950u;
    // 0x43d950: 0x31023  negu        $v0, $v1
    ctx->pc = 0x43d950u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x43d954: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x43d954u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x43d958: 0x8f840d94  lw          $a0, 0xD94($gp)
    ctx->pc = 0x43d958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
label_43d95c:
    // 0x43d95c: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x43d95cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43d960: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x43d960u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x43d964: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x43D964u;
    SET_GPR_U32(ctx, 31, 0x43D96Cu);
    ctx->pc = 0x43D968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43D964u;
    // 0x43d968: 0x248400b5  addiu       $a0, $a0, 0xB5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 181));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x43D964u, 0x43D96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43D96Cu;
label_43d96c:
    // 0x43d96c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43d96cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43d970: 0x3e00008  jr          $ra
    ctx->pc = 0x43D970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43D974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D970u;
        // 0x43d974: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43D970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43D978u;
}
