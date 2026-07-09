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

// Function: sub_00743778
// Address: 0x743778 - 0x743830
void sub_00743778_0x743778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00743778_0x743778");
#endif

    switch (ctx->pc) {
        case 0x7437a0u: goto label_7437a0;
        case 0x7437c0u: goto label_7437c0;
        case 0x7437f8u: goto label_7437f8;
        default: break;
    }

    ctx->pc = 0x743778u;

    // 0x743778: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x743778u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74377c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x74377cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743780: 0x250a0128  addiu       $t2, $t0, 0x128
    ctx->pc = 0x743780u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), 296));
    // 0x743784: 0x250902f0  addiu       $t1, $t0, 0x2F0
    ctx->pc = 0x743784u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), 752));
    // 0x743788: 0x140682d  daddu       $t5, $t2, $zero
    ctx->pc = 0x743788u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74378c: 0x120602d  daddu       $t4, $t1, $zero
    ctx->pc = 0x74378cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743790: 0x240e0018  addiu       $t6, $zero, 0x18
    ctx->pc = 0x743790u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x743794: 0x240b0018  addiu       $t3, $zero, 0x18
    ctx->pc = 0x743794u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x743798: 0xce1818  mult        $v1, $a2, $t6
    ctx->pc = 0x743798u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x74379c: 0x0  nop
    ctx->pc = 0x74379cu;
    // NOP
label_7437a0:
    // 0x7437a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7437a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7437a4: 0x24c70001  addiu       $a3, $a2, 0x1
    ctx->pc = 0x7437a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x7437a8: 0x681021  addu        $v0, $v1, $t0
    ctx->pc = 0x7437a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x7437ac: 0xcb1818  mult        $v1, $a2, $t3
    ctx->pc = 0x7437acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7437b0: 0xa44002ee  sh          $zero, 0x2EE($v0)
    ctx->pc = 0x7437b0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 750), (uint16_t)GPR_U32(ctx, 0));
    // 0x7437b4: 0xa4400126  sh          $zero, 0x126($v0)
    ctx->pc = 0x7437b4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 294), (uint16_t)GPR_U32(ctx, 0));
    // 0x7437b8: 0x6a2021  addu        $a0, $v1, $t2
    ctx->pc = 0x7437b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x7437bc: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x7437bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_7437c0:
    // 0x7437c0: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x7437c0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x7437c4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7437c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7437c8: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x7437c8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x7437cc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7437ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7437d0: 0x2ca20004  sltiu       $v0, $a1, 0x4
    ctx->pc = 0x7437d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x7437d4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7437D4u;
    {
        const bool branch_taken_0x7437d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7437D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7437D4u;
        // 0x7437d8: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7437d4) {
            ctx->pc = 0x7437C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7437c0;
        }
    }
    ctx->pc = 0x7437DCu;
    // 0x7437dc: 0xcb1018  mult        $v0, $a2, $t3
    ctx->pc = 0x7437dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7437e0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x7437e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7437e4: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x7437e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x7437e8: 0x4d1821  addu        $v1, $v0, $t5
    ctx->pc = 0x7437e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x7437ec: 0x4c1021  addu        $v0, $v0, $t4
    ctx->pc = 0x7437ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x7437f0: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x7437f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x7437f4: 0x24440004  addiu       $a0, $v0, 0x4
    ctx->pc = 0x7437f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_7437f8:
    // 0x7437f8: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x7437f8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x7437fc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7437fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x743800: 0xa0860000  sb          $a2, 0x0($a0)
    ctx->pc = 0x743800u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x743804: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x743804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x743808: 0x2ca20010  sltiu       $v0, $a1, 0x10
    ctx->pc = 0x743808u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x74380c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x74380Cu;
    {
        const bool branch_taken_0x74380c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x743810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74380Cu;
        // 0x743810: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74380c) {
            ctx->pc = 0x7437F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7437f8;
        }
    }
    ctx->pc = 0x743814u;
    // 0x743814: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x743814u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743818: 0x2cc20013  sltiu       $v0, $a2, 0x13
    ctx->pc = 0x743818u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x74381c: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x74381Cu;
    {
        const bool branch_taken_0x74381c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x743820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74381Cu;
        // 0x743820: 0xce1818  mult        $v1, $a2, $t6 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x74381c) {
            ctx->pc = 0x7437A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7437a0;
        }
    }
    ctx->pc = 0x743824u;
    // 0x743824: 0x3e00008  jr          $ra
    ctx->pc = 0x743824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x743824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74382Cu;
    // 0x74382c: 0x0  nop
    ctx->pc = 0x74382cu;
    // NOP
}
