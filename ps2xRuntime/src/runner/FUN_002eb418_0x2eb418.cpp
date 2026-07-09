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

// Function: FUN_002eb418
// Address: 0x2eb418 - 0x2eb48c
void FUN_002eb418_0x2eb418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002eb418_0x2eb418");
#endif

    switch (ctx->pc) {
        case 0x2eb418u: goto label_2eb418;
        case 0x2eb41cu: goto label_2eb41c;
        case 0x2eb420u: goto label_2eb420;
        case 0x2eb424u: goto label_2eb424;
        case 0x2eb428u: goto label_2eb428;
        case 0x2eb42cu: goto label_2eb42c;
        case 0x2eb430u: goto label_2eb430;
        case 0x2eb434u: goto label_2eb434;
        case 0x2eb438u: goto label_2eb438;
        case 0x2eb43cu: goto label_2eb43c;
        case 0x2eb440u: goto label_2eb440;
        case 0x2eb444u: goto label_2eb444;
        case 0x2eb448u: goto label_2eb448;
        case 0x2eb44cu: goto label_2eb44c;
        case 0x2eb450u: goto label_2eb450;
        case 0x2eb454u: goto label_2eb454;
        case 0x2eb458u: goto label_2eb458;
        case 0x2eb45cu: goto label_2eb45c;
        case 0x2eb460u: goto label_2eb460;
        case 0x2eb464u: goto label_2eb464;
        case 0x2eb468u: goto label_2eb468;
        case 0x2eb46cu: goto label_2eb46c;
        case 0x2eb470u: goto label_2eb470;
        case 0x2eb474u: goto label_2eb474;
        case 0x2eb478u: goto label_2eb478;
        case 0x2eb47cu: goto label_2eb47c;
        case 0x2eb480u: goto label_2eb480;
        case 0x2eb484u: goto label_2eb484;
        case 0x2eb488u: goto label_2eb488;
        default: break;
    }

    ctx->pc = 0x2eb418u;

label_2eb418:
    // 0x2eb418: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2eb418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2eb41c:
    // 0x2eb41c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2eb41cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2eb420:
    // 0x2eb420: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2eb420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2eb424:
    // 0x2eb424: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2eb424u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2eb428:
    // 0x2eb428: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2eb428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2eb42c:
    // 0x2eb42c: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x2eb42cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2eb430:
    // 0x2eb430: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2eb430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2eb434:
    // 0x2eb434: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2eb434u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_2eb438:
    // 0x2eb438: 0x63200  sll         $a2, $a2, 8
    ctx->pc = 0x2eb438u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
label_2eb43c:
    // 0x2eb43c: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x2eb43cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
label_2eb440:
    // 0x2eb440: 0x8c820038  lw          $v0, 0x38($a0)
    ctx->pc = 0x2eb440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
label_2eb444:
    // 0x2eb444: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2eb444u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2eb448:
    // 0x2eb448: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x2eb448u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2eb44c:
    // 0x2eb44c: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x2eb44cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_2eb450:
    // 0x2eb450: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2eb450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2eb454:
    // 0x2eb454: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x2eb454u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2eb458:
    // 0x2eb458: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x2eb458u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_2eb45c:
    // 0x2eb45c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x2eb45cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_2eb460:
    // 0x2eb460: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2eb460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_2eb464:
    // 0x2eb464: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x2eb464u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
label_2eb468:
    // 0x2eb468: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x2eb468u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
label_2eb46c:
    // 0x2eb46c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2eb46cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2eb470:
    // 0x2eb470: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2eb470u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2eb474:
    // 0x2eb474: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2eb474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2eb478:
    // 0x2eb478: 0x60f809  jalr        $v1
label_2eb47c:
    if (ctx->pc == 0x2EB47Cu) {
        ctx->pc = 0x2EB47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB478u;
        // 0x2eb47c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB480u;
        goto label_2eb480;
    }
    ctx->pc = 0x2EB478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EB480u);
        ctx->pc = 0x2EB47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB478u;
        // 0x2eb47c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EB478u, 0x2EB480u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EB480u;
label_2eb480:
    // 0x2eb480: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2eb480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2eb484:
    // 0x2eb484: 0x3e00008  jr          $ra
label_2eb488:
    if (ctx->pc == 0x2EB488u) {
        ctx->pc = 0x2EB488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB484u;
        // 0x2eb488: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB48Cu;
        goto label_fallthrough_0x2eb484;
    }
    ctx->pc = 0x2EB484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EB488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB484u;
        // 0x2eb488: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EB484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2eb484:
    ctx->pc = 0x2EB48Cu;
}
