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

// Function: FUN_003681e8
// Address: 0x3681e8 - 0x368254
void FUN_003681e8_0x3681e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003681e8_0x3681e8");
#endif

    switch (ctx->pc) {
        case 0x3681e8u: goto label_3681e8;
        case 0x3681ecu: goto label_3681ec;
        case 0x3681f0u: goto label_3681f0;
        case 0x3681f4u: goto label_3681f4;
        case 0x3681f8u: goto label_3681f8;
        case 0x3681fcu: goto label_3681fc;
        case 0x368200u: goto label_368200;
        case 0x368204u: goto label_368204;
        case 0x368208u: goto label_368208;
        case 0x36820cu: goto label_36820c;
        case 0x368210u: goto label_368210;
        case 0x368214u: goto label_368214;
        case 0x368218u: goto label_368218;
        case 0x36821cu: goto label_36821c;
        case 0x368220u: goto label_368220;
        case 0x368224u: goto label_368224;
        case 0x368228u: goto label_368228;
        case 0x36822cu: goto label_36822c;
        case 0x368230u: goto label_368230;
        case 0x368234u: goto label_368234;
        case 0x368238u: goto label_368238;
        case 0x36823cu: goto label_36823c;
        case 0x368240u: goto label_368240;
        case 0x368244u: goto label_368244;
        case 0x368248u: goto label_368248;
        case 0x36824cu: goto label_36824c;
        case 0x368250u: goto label_368250;
        default: break;
    }

    ctx->pc = 0x3681e8u;

label_3681e8:
    // 0x3681e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3681e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3681ec:
    // 0x3681ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3681ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3681f0:
    // 0x3681f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3681f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3681f4:
    // 0x3681f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3681f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3681f8:
    // 0x3681f8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3681f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3681fc:
    // 0x3681fc: 0x84640238  lh          $a0, 0x238($v1)
    ctx->pc = 0x3681fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 568)));
label_368200:
    // 0x368200: 0x8c62023c  lw          $v0, 0x23C($v1)
    ctx->pc = 0x368200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 572)));
label_368204:
    // 0x368204: 0x40f809  jalr        $v0
label_368208:
    if (ctx->pc == 0x368208u) {
        ctx->pc = 0x368208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368204u;
        // 0x368208: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36820Cu;
        goto label_36820c;
    }
    ctx->pc = 0x368204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36820Cu);
        ctx->pc = 0x368208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368204u;
        // 0x368208: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368204u, 0x36820Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36820Cu;
label_36820c:
    // 0x36820c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_368210:
    if (ctx->pc == 0x368210u) {
        ctx->pc = 0x368210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36820Cu;
        // 0x368210: 0x8f8420f0  lw          $a0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368214u;
        goto label_368214;
    }
    ctx->pc = 0x36820Cu;
    {
        const bool branch_taken_0x36820c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x368210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36820Cu;
        // 0x368210: 0x8f8420f0  lw          $a0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36820c) {
            ctx->pc = 0x368240u;
            goto label_368240;
        }
    }
    ctx->pc = 0x368214u;
label_368214:
    // 0x368214: 0x3c066672  lui         $a2, 0x6672
    ctx->pc = 0x368214u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26226 << 16));
label_368218:
    // 0x368218: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x368218u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36821c:
    // 0x36821c: 0x34c66e64  ori         $a2, $a2, 0x6E64
    ctx->pc = 0x36821cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28260);
label_368220:
    // 0x368220: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x368220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_368224:
    // 0x368224: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x368224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_368228:
    // 0x368228: 0xc0d4430  jal         func_3510C0
label_36822c:
    if (ctx->pc == 0x36822Cu) {
        ctx->pc = 0x36822Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368228u;
        // 0x36822c: 0x8c64002c  lw          $a0, 0x2C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368230u;
        goto label_368230;
    }
    ctx->pc = 0x368228u;
    SET_GPR_U32(ctx, 31, 0x368230u);
    ctx->pc = 0x36822Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368228u;
    // 0x36822c: 0x8c64002c  lw          $a0, 0x2C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3510C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3510C0u, 0x368228u, 0x368230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368230u;
label_368230:
    // 0x368230: 0x2443000c  addiu       $v1, $v0, 0xC
    ctx->pc = 0x368230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
label_368234:
    // 0x368234: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x368234u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_368238:
    // 0x368238: 0x10000002  b           . + 4 + (0x2 << 2)
label_36823c:
    if (ctx->pc == 0x36823Cu) {
        ctx->pc = 0x36823Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368238u;
        // 0x36823c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368240u;
        goto label_368240;
    }
    ctx->pc = 0x368238u;
    {
        const bool branch_taken_0x368238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36823Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368238u;
        // 0x36823c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368238) {
            ctx->pc = 0x368244u;
            goto label_368244;
        }
    }
    ctx->pc = 0x368240u;
label_368240:
    // 0x368240: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x368240u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368244:
    // 0x368244: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x368244u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_368248:
    // 0x368248: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x368248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36824c:
    // 0x36824c: 0x3e00008  jr          $ra
label_368250:
    if (ctx->pc == 0x368250u) {
        ctx->pc = 0x368250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36824Cu;
        // 0x368250: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368254u;
        goto label_fallthrough_0x36824c;
    }
    ctx->pc = 0x36824Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x368250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36824Cu;
        // 0x368250: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36824Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36824c:
    ctx->pc = 0x368254u;
}
