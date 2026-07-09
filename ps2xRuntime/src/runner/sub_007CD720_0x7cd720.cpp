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

// Function: sub_007CD720
// Address: 0x7cd720 - 0x7cd790
void sub_007CD720_0x7cd720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CD720_0x7cd720");
#endif

    switch (ctx->pc) {
        case 0x7cd720u: goto label_7cd720;
        case 0x7cd724u: goto label_7cd724;
        case 0x7cd728u: goto label_7cd728;
        case 0x7cd72cu: goto label_7cd72c;
        case 0x7cd730u: goto label_7cd730;
        case 0x7cd734u: goto label_7cd734;
        case 0x7cd738u: goto label_7cd738;
        case 0x7cd73cu: goto label_7cd73c;
        case 0x7cd740u: goto label_7cd740;
        case 0x7cd744u: goto label_7cd744;
        case 0x7cd748u: goto label_7cd748;
        case 0x7cd74cu: goto label_7cd74c;
        case 0x7cd750u: goto label_7cd750;
        case 0x7cd754u: goto label_7cd754;
        case 0x7cd758u: goto label_7cd758;
        case 0x7cd75cu: goto label_7cd75c;
        case 0x7cd760u: goto label_7cd760;
        case 0x7cd764u: goto label_7cd764;
        case 0x7cd768u: goto label_7cd768;
        case 0x7cd76cu: goto label_7cd76c;
        case 0x7cd770u: goto label_7cd770;
        case 0x7cd774u: goto label_7cd774;
        case 0x7cd778u: goto label_7cd778;
        case 0x7cd77cu: goto label_7cd77c;
        case 0x7cd780u: goto label_7cd780;
        case 0x7cd784u: goto label_7cd784;
        case 0x7cd788u: goto label_7cd788;
        case 0x7cd78cu: goto label_7cd78c;
        default: break;
    }

    ctx->pc = 0x7cd720u;

label_7cd720:
    // 0x7cd720: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7cd720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_7cd724:
    // 0x7cd724: 0x8f835968  lw          $v1, 0x5968($gp)
    ctx->pc = 0x7cd724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22888)));
label_7cd728:
    // 0x7cd728: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7cd728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_7cd72c:
    // 0x7cd72c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7cd72cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_7cd730:
    // 0x7cd730: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7cd730u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7cd734:
    // 0x7cd734: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cd734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7cd738:
    // 0x7cd738: 0x24110014  addiu       $s1, $zero, 0x14
    ctx->pc = 0x7cd738u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_7cd73c:
    // 0x7cd73c: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x7cd73cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_7cd740:
    // 0x7cd740: 0x511018  mult        $v0, $v0, $s1
    ctx->pc = 0x7cd740u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7cd744:
    // 0x7cd744: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7cd744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7cd748:
    // 0x7cd748: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x7cd748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_7cd74c:
    // 0x7cd74c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_7cd750:
    if (ctx->pc == 0x7CD750u) {
        ctx->pc = 0x7CD750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD74Cu;
        // 0x7cd750: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CD754u;
        goto label_7cd754;
    }
    ctx->pc = 0x7CD74Cu;
    {
        const bool branch_taken_0x7cd74c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7cd74c) {
            ctx->pc = 0x7CD750u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CD74Cu;
            // 0x7cd750: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CD760u;
            goto label_7cd760;
        }
    }
    ctx->pc = 0x7CD754u;
label_7cd754:
    // 0x7cd754: 0x40f809  jalr        $v0
label_7cd758:
    if (ctx->pc == 0x7CD758u) {
        ctx->pc = 0x7CD75Cu;
        goto label_7cd75c;
    }
    ctx->pc = 0x7CD754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7CD75Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CD754u, 0x7CD75Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7CD75Cu;
label_7cd75c:
    // 0x7cd75c: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x7cd75cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_7cd760:
    // 0x7cd760: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7cd760u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7cd764:
    // 0x7cd764: 0x8f835968  lw          $v1, 0x5968($gp)
    ctx->pc = 0x7cd764u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22888)));
label_7cd768:
    // 0x7cd768: 0x511018  mult        $v0, $v0, $s1
    ctx->pc = 0x7cd768u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7cd76c:
    // 0x7cd76c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7cd76cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7cd770:
    // 0x7cd770: 0xc1ed1be  jal         func_7B46F8
label_7cd774:
    if (ctx->pc == 0x7CD774u) {
        ctx->pc = 0x7CD774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD770u;
        // 0x7cd774: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CD778u;
        goto label_7cd778;
    }
    ctx->pc = 0x7CD770u;
    SET_GPR_U32(ctx, 31, 0x7CD778u);
    ctx->pc = 0x7CD774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD770u;
    // 0x7cd774: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B46F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B46F8u, 0x7CD770u, 0x7CD778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD778u;
label_7cd778:
    // 0x7cd778: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7cd778u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7cd77c:
    // 0x7cd77c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7cd77cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7cd780:
    // 0x7cd780: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cd780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7cd784:
    // 0x7cd784: 0x3e00008  jr          $ra
label_7cd788:
    if (ctx->pc == 0x7CD788u) {
        ctx->pc = 0x7CD788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD784u;
        // 0x7cd788: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CD78Cu;
        goto label_7cd78c;
    }
    ctx->pc = 0x7CD784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CD788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD784u;
        // 0x7cd788: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CD784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CD78Cu;
label_7cd78c:
    // 0x7cd78c: 0x0  nop
    ctx->pc = 0x7cd78cu;
    // NOP
}
