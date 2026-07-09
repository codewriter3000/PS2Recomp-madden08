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

// Function: FUN_00304718
// Address: 0x304718 - 0x304758
void FUN_00304718_0x304718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00304718_0x304718");
#endif

    switch (ctx->pc) {
        case 0x304718u: goto label_304718;
        case 0x30471cu: goto label_30471c;
        case 0x304720u: goto label_304720;
        case 0x304724u: goto label_304724;
        case 0x304728u: goto label_304728;
        case 0x30472cu: goto label_30472c;
        case 0x304730u: goto label_304730;
        case 0x304734u: goto label_304734;
        case 0x304738u: goto label_304738;
        case 0x30473cu: goto label_30473c;
        case 0x304740u: goto label_304740;
        case 0x304744u: goto label_304744;
        case 0x304748u: goto label_304748;
        case 0x30474cu: goto label_30474c;
        case 0x304750u: goto label_304750;
        case 0x304754u: goto label_304754;
        default: break;
    }

    ctx->pc = 0x304718u;

label_304718:
    // 0x304718: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x304718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_30471c:
    // 0x30471c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30471cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_304720:
    // 0x304720: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x304720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_304724:
    // 0x304724: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x304724u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_304728:
    // 0x304728: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x304728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30472c:
    // 0x30472c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30472cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_304730:
    // 0x304730: 0x40f809  jalr        $v0
label_304734:
    if (ctx->pc == 0x304734u) {
        ctx->pc = 0x304734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304730u;
        // 0x304734: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304738u;
        goto label_304738;
    }
    ctx->pc = 0x304730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x304738u);
        ctx->pc = 0x304734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304730u;
        // 0x304734: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x304730u, 0x304738u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x304738u;
label_304738:
    // 0x304738: 0xc0c1606  jal         func_305818
label_30473c:
    if (ctx->pc == 0x30473Cu) {
        ctx->pc = 0x30473Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304738u;
        // 0x30473c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304740u;
        goto label_304740;
    }
    ctx->pc = 0x304738u;
    SET_GPR_U32(ctx, 31, 0x304740u);
    ctx->pc = 0x30473Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304738u;
    // 0x30473c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x305818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x305818u, 0x304738u, 0x304740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304740u;
label_304740:
    // 0x304740: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x304740u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_304744:
    // 0x304744: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x304744u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_304748:
    // 0x304748: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x304748u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30474c:
    // 0x30474c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30474cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_304750:
    // 0x304750: 0x3e00008  jr          $ra
label_304754:
    if (ctx->pc == 0x304754u) {
        ctx->pc = 0x304754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304750u;
        // 0x304754: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304758u;
        goto label_fallthrough_0x304750;
    }
    ctx->pc = 0x304750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x304754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304750u;
        // 0x304754: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x304750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x304750:
    ctx->pc = 0x304758u;
}
