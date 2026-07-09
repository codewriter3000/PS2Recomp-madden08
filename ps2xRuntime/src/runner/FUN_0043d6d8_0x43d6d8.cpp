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

// Function: FUN_0043d6d8
// Address: 0x43d6d8 - 0x43d7a0
void FUN_0043d6d8_0x43d6d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043d6d8_0x43d6d8");
#endif

    switch (ctx->pc) {
        case 0x43d700u: goto label_43d700;
        default: break;
    }

    ctx->pc = 0x43d6d8u;

    // 0x43d6d8: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43d6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d6dc: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x43d6dcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43d6e0: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x43d6e0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43d6e4: 0xc0682d  daddu       $t5, $a2, $zero
    ctx->pc = 0x43d6e4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43d6e8: 0x80480044  lb          $t0, 0x44($v0)
    ctx->pc = 0x43d6e8u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x43d6ec: 0x19000020  blez        $t0, . + 4 + (0x20 << 2)
    ctx->pc = 0x43D6ECu;
    {
        const bool branch_taken_0x43d6ec = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x43D6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D6ECu;
        // 0x43d6f0: 0xe0582d  daddu       $t3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43d6ec) {
            ctx->pc = 0x43D770u;
            goto label_43d770;
        }
    }
    ctx->pc = 0x43D6F4u;
    // 0x43d6f4: 0x81080  sll         $v0, $t0, 2
    ctx->pc = 0x43d6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x43d6f8: 0x2449fffc  addiu       $t1, $v0, -0x4
    ctx->pc = 0x43d6f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x43d6fc: 0x0  nop
    ctx->pc = 0x43d6fcu;
    // NOP
label_43d700:
    // 0x43d700: 0x8f840d94  lw          $a0, 0xD94($gp)
    ctx->pc = 0x43d700u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d704: 0x2506ffff  addiu       $a2, $t0, -0x1
    ctx->pc = 0x43d704u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x43d708: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x43d708u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x43d70c: 0x24840045  addiu       $a0, $a0, 0x45
    ctx->pc = 0x43d70cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 69));
    // 0x43d710: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x43d710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x43d714: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x43d714u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43d718: 0x882021  addu        $a0, $a0, $t0
    ctx->pc = 0x43d718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x43d71c: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x43d71cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x43d720: 0x8f830d94  lw          $v1, 0xD94($gp)
    ctx->pc = 0x43d720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d724: 0x2463004b  addiu       $v1, $v1, 0x4B
    ctx->pc = 0x43d724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 75));
    // 0x43d728: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x43d728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x43d72c: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x43d72cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x43d730: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x43d730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x43d734: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x43d734u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43d738: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x43d738u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x43d73c: 0x8f840d94  lw          $a0, 0xD94($gp)
    ctx->pc = 0x43d73cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d740: 0x24830054  addiu       $v1, $a0, 0x54
    ctx->pc = 0x43d740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 84));
    // 0x43d744: 0x691021  addu        $v0, $v1, $t1
    ctx->pc = 0x43d744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x43d748: 0x2484006c  addiu       $a0, $a0, 0x6C
    ctx->pc = 0x43d748u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 108));
    // 0x43d74c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x43d74cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x43d750: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x43d750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x43d754: 0x893021  addu        $a2, $a0, $t1
    ctx->pc = 0x43d754u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x43d758: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x43d758u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x43d75c: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x43d75cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x43d760: 0x2529fffc  addiu       $t1, $t1, -0x4
    ctx->pc = 0x43d760u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967292));
    // 0x43d764: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x43d764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x43d768: 0x1d00ffe5  bgtz        $t0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x43D768u;
    {
        const bool branch_taken_0x43d768 = (GPR_S32(ctx, 8) > 0);
        ctx->pc = 0x43D76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D768u;
        // 0x43d76c: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43d768) {
            ctx->pc = 0x43D700u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_43d700;
        }
    }
    ctx->pc = 0x43D770u;
label_43d770:
    // 0x43d770: 0x8f840d94  lw          $a0, 0xD94($gp)
    ctx->pc = 0x43d770u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d774: 0x90820044  lbu         $v0, 0x44($a0)
    ctx->pc = 0x43d774u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x43d778: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x43d778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x43d77c: 0xa0820044  sb          $v0, 0x44($a0)
    ctx->pc = 0x43d77cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 68), (uint8_t)GPR_U32(ctx, 2));
    // 0x43d780: 0x8f830d94  lw          $v1, 0xD94($gp)
    ctx->pc = 0x43d780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d784: 0xa06a0045  sb          $t2, 0x45($v1)
    ctx->pc = 0x43d784u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 69), (uint8_t)GPR_U32(ctx, 10));
    // 0x43d788: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43d788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d78c: 0xa04c004b  sb          $t4, 0x4B($v0)
    ctx->pc = 0x43d78cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 75), (uint8_t)GPR_U32(ctx, 12));
    // 0x43d790: 0x8f830d94  lw          $v1, 0xD94($gp)
    ctx->pc = 0x43d790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d794: 0xac6b006c  sw          $t3, 0x6C($v1)
    ctx->pc = 0x43d794u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 108), GPR_U32(ctx, 11));
    // 0x43d798: 0x3e00008  jr          $ra
    ctx->pc = 0x43D798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43D79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D798u;
        // 0x43d79c: 0xac6d0054  sw          $t5, 0x54($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 84), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43D798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43D7A0u;
}
