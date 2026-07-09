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

// Function: sub_007926E8
// Address: 0x7926e8 - 0x7927a0
void sub_007926E8_0x7926e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007926E8_0x7926e8");
#endif

    switch (ctx->pc) {
        case 0x792708u: goto label_792708;
        case 0x792728u: goto label_792728;
        case 0x792760u: goto label_792760;
        case 0x792768u: goto label_792768;
        case 0x792774u: goto label_792774;
        default: break;
    }

    ctx->pc = 0x7926e8u;

    // 0x7926e8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7926e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7926ec: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7926ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7926f0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7926f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7926f4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7926f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7926f8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7926f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7926fc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7926fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x792700: 0xc1e47c2  jal         func_791F08
    ctx->pc = 0x792700u;
    SET_GPR_U32(ctx, 31, 0x792708u);
    ctx->pc = 0x792704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x792700u;
    // 0x792704: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x791F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791F08u, 0x792700u, 0x792708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x792708u;
label_792708:
    // 0x792708: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x792708u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79270c: 0x600001b  bltz        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x79270Cu;
    {
        const bool branch_taken_0x79270c = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x792710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79270Cu;
        // 0x792710: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79270c) {
            ctx->pc = 0x79277Cu;
            goto label_79277c;
        }
    }
    ctx->pc = 0x792714u;
    // 0x792714: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x792714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x792718: 0x245301f8  addiu       $s3, $v0, 0x1F8
    ctx->pc = 0x792718u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x79271c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x79271cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x792720: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x792720u;
    {
        const bool branch_taken_0x792720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x792724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792720u;
        // 0x792724: 0x24120090  addiu       $s2, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x792720) {
            ctx->pc = 0x792768u;
            goto label_792768;
        }
    }
    ctx->pc = 0x792728u;
label_792728:
    // 0x792728: 0x8e6401d4  lw          $a0, 0x1D4($s3)
    ctx->pc = 0x792728u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 468)));
    // 0x79272c: 0x521018  mult        $v0, $v0, $s2
    ctx->pc = 0x79272cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x792730: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x792730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x792734: 0x80830068  lb          $v1, 0x68($a0)
    ctx->pc = 0x792734u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 104)));
    // 0x792738: 0x10710011  beq         $v1, $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x792738u;
    {
        const bool branch_taken_0x792738 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x79273Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792738u;
        // 0x79273c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x792738) {
            ctx->pc = 0x792780u;
            goto label_792780;
        }
    }
    ctx->pc = 0x792740u;
    // 0x792740: 0x84820086  lh          $v0, 0x86($a0)
    ctx->pc = 0x792740u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 134)));
    // 0x792744: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x792744u;
    {
        const bool branch_taken_0x792744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x792744) {
            ctx->pc = 0x792748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x792744u;
            // 0x792748: 0xa0910068  sb          $s1, 0x68($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 104), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x792754u;
            goto label_792754;
        }
    }
    ctx->pc = 0x79274Cu;
    // 0x79274c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x79274Cu;
    {
        const bool branch_taken_0x79274c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x792750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79274Cu;
        // 0x792750: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79274c) {
            ctx->pc = 0x792780u;
            goto label_792780;
        }
    }
    ctx->pc = 0x792754u;
label_792754:
    // 0x792754: 0xa480008a  sh          $zero, 0x8A($a0)
    ctx->pc = 0x792754u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 138), (uint16_t)GPR_U32(ctx, 0));
    // 0x792758: 0xc1e4a5e  jal         func_792978
    ctx->pc = 0x792758u;
    SET_GPR_U32(ctx, 31, 0x792760u);
    ctx->pc = 0x79275Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x792758u;
    // 0x79275c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792978u, 0x792758u, 0x792760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x792760u;
label_792760:
    // 0x792760: 0xc1e409e  jal         func_790278
    ctx->pc = 0x792760u;
    SET_GPR_U32(ctx, 31, 0x792768u);
    ctx->pc = 0x792764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x792760u;
    // 0x792764: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x790278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x790278u, 0x792760u, 0x792768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x792768u;
label_792768:
    // 0x792768: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x792768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79276c: 0xc1e4eac  jal         func_793AB0
    ctx->pc = 0x79276Cu;
    SET_GPR_U32(ctx, 31, 0x792774u);
    ctx->pc = 0x792770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79276Cu;
    // 0x792770: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x793AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x793AB0u, 0x79276Cu, 0x792774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x792774u;
label_792774:
    // 0x792774: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x792774u;
    {
        const bool branch_taken_0x792774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x792778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792774u;
        // 0x792778: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x792774) {
            ctx->pc = 0x792728u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_792728;
        }
    }
    ctx->pc = 0x79277Cu;
label_79277c:
    // 0x79277c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x79277cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_792780:
    // 0x792780: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x792780u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x792784: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x792784u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x792788: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x792788u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x79278c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x79278cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x792790: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x792790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x792794: 0x3e00008  jr          $ra
    ctx->pc = 0x792794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x792798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792794u;
        // 0x792798: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x792794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79279Cu;
    // 0x79279c: 0x0  nop
    ctx->pc = 0x79279cu;
    // NOP
}
