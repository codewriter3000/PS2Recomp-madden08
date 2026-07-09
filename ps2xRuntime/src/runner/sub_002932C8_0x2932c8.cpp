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

// Function: sub_002932C8
// Address: 0x2932c8 - 0x293340
void sub_002932C8_0x2932c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002932C8_0x2932c8");
#endif

    switch (ctx->pc) {
        case 0x2932f8u: goto label_2932f8;
        case 0x293314u: goto label_293314;
        case 0x293320u: goto label_293320;
        default: break;
    }

    ctx->pc = 0x2932c8u;

    // 0x2932c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2932c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2932cc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2932ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2932d0: 0x3c120088  lui         $s2, 0x88
    ctx->pc = 0x2932d0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)136 << 16));
    // 0x2932d4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2932d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2932d8: 0x8e425d40  lw          $v0, 0x5D40($s2)
    ctx->pc = 0x2932d8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x885D40u));
    // 0x2932dc: 0x26515d40  addiu       $s1, $s2, 0x5D40
    ctx->pc = 0x2932dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 23872));
    // 0x2932e0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2932e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2932e4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2932E4u;
    {
        const bool branch_taken_0x2932e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2932E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2932E4u;
        // 0x2932e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2932e4) {
            ctx->pc = 0x293324u;
            goto label_293324;
        }
    }
    ctx->pc = 0x2932ECu;
    // 0x2932ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2932ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2932f0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2932F0u;
    SET_GPR_U32(ctx, 31, 0x2932F8u);
    ctx->pc = 0x2932F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2932F0u;
    // 0x2932f4: 0x8e300008  lw          $s0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2932F0u, 0x2932F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2932F8u;
label_2932f8:
    // 0x2932f8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2932f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2932fc: 0xae405d40  sw          $zero, 0x5D40($s2)
    ctx->pc = 0x2932fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 23872), GPR_U32(ctx, 0));
    // 0x293300: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x293300u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x293304: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x293304u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x293308: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x293308u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x29330c: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x29330Cu;
    SET_GPR_U32(ctx, 31, 0x293314u);
    ctx->pc = 0x293310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29330Cu;
    // 0x293310: 0xa6200004  sh          $zero, 0x4($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x29330Cu, 0x293314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293314u;
label_293314:
    // 0x293314: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x293314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293318: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x293318u;
    SET_GPR_U32(ctx, 31, 0x293320u);
    ctx->pc = 0x29331Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293318u;
    // 0x29331c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x293318u, 0x293320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293320u;
label_293320:
    // 0x293320: 0xaf80f990  sw          $zero, -0x670($gp)
    ctx->pc = 0x293320u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965648), GPR_U32(ctx, 0));
label_293324:
    // 0x293324: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x293324u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x293328: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x293328u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29332c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x29332cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x293330: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x293330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x293334: 0x3e00008  jr          $ra
    ctx->pc = 0x293334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x293338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293334u;
        // 0x293338: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29333Cu;
    // 0x29333c: 0x0  nop
    ctx->pc = 0x29333cu;
    // NOP
}
