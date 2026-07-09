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

// Function: sub_00252718
// Address: 0x252718 - 0x2527a8
void sub_00252718_0x252718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00252718_0x252718");
#endif

    switch (ctx->pc) {
        case 0x25276cu: goto label_25276c;
        case 0x252780u: goto label_252780;
        default: break;
    }

    ctx->pc = 0x252718u;

    // 0x252718: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x252718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x25271c: 0x8f89e620  lw          $t1, -0x19E0($gp)
    ctx->pc = 0x25271cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960672)));
    // 0x252720: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x252720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x252724: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x252724u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252728: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x252728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x25272c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x25272cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252730: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x252730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x252734: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x252734u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252738: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x252738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25273c: 0x95220fa0  lhu         $v0, 0xFA0($t1)
    ctx->pc = 0x25273cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 4000)));
    // 0x252740: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x252740u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x252744: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x252744u;
    {
        const bool branch_taken_0x252744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x252748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252744u;
        // 0x252748: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252744) {
            ctx->pc = 0x252788u;
            goto label_252788;
        }
    }
    ctx->pc = 0x25274Cu;
    // 0x25274c: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x25274cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x252750: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x252750u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x252754: 0x898021  addu        $s0, $a0, $t1
    ctx->pc = 0x252754u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x252758: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x252758u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x25275c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x25275Cu;
    {
        const bool branch_taken_0x25275c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x252760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25275Cu;
        // 0x252760: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25275c) {
            ctx->pc = 0x25276Cu;
            goto label_25276c;
        }
    }
    ctx->pc = 0x252764u;
    // 0x252764: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x252764u;
    SET_GPR_U32(ctx, 31, 0x25276Cu);
    ctx->pc = 0x252768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252764u;
    // 0x252768: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x252764u, 0x25276Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25276Cu;
label_25276c:
    // 0x25276c: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x25276cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x252770: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x252770u;
    {
        const bool branch_taken_0x252770 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x252774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252770u;
        // 0x252774: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252770) {
            ctx->pc = 0x252780u;
            goto label_252780;
        }
    }
    ctx->pc = 0x252778u;
    // 0x252778: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x252778u;
    SET_GPR_U32(ctx, 31, 0x252780u);
    ctx->pc = 0x25277Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252778u;
    // 0x25277c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x252778u, 0x252780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252780u;
label_252780:
    // 0x252780: 0x92020024  lbu         $v0, 0x24($s0)
    ctx->pc = 0x252780u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x252784: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x252784u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_252788:
    // 0x252788: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x252788u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25278c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x25278cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252790: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x252790u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x252794: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x252794u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x252798: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x252798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25279c: 0x3e00008  jr          $ra
    ctx->pc = 0x25279Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2527A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25279Cu;
        // 0x2527a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25279Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2527A4u;
    // 0x2527a4: 0x0  nop
    ctx->pc = 0x2527a4u;
    // NOP
}
