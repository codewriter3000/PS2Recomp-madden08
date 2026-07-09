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

// Function: FUN_0032cb50
// Address: 0x32cb50 - 0x32cc08
void FUN_0032cb50_0x32cb50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032cb50_0x32cb50");
#endif

    switch (ctx->pc) {
        case 0x32cb78u: goto label_32cb78;
        case 0x32cb88u: goto label_32cb88;
        case 0x32cb9cu: goto label_32cb9c;
        case 0x32cbacu: goto label_32cbac;
        case 0x32cbc0u: goto label_32cbc0;
        case 0x32cbd0u: goto label_32cbd0;
        case 0x32cbe4u: goto label_32cbe4;
        case 0x32cbf4u: goto label_32cbf4;
        default: break;
    }

    ctx->pc = 0x32cb50u;

    // 0x32cb50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32cb50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x32cb54: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32cb54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x32cb58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32cb58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x32cb5c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x32cb5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cb60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32cb60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32cb64: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32cb64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cb68: 0x8c452f6c  lw          $a1, 0x2F6C($v0)
    ctx->pc = 0x32cb68u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x892F6Cu));
    // 0x32cb6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32cb6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32cb70: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x32CB70u;
    SET_GPR_U32(ctx, 31, 0x32CB78u);
    ctx->pc = 0x32CB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CB70u;
    // 0x32cb74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x32CB70u, 0x32CB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CB78u;
label_32cb78:
    // 0x32cb78: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x32CB78u;
    {
        const bool branch_taken_0x32cb78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32CB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CB78u;
        // 0x32cb7c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32cb78) {
            ctx->pc = 0x32CB90u;
            goto label_32cb90;
        }
    }
    ctx->pc = 0x32CB80u;
    // 0x32cb80: 0xc0cb220  jal         func_32C880
    ctx->pc = 0x32CB80u;
    SET_GPR_U32(ctx, 31, 0x32CB88u);
    ctx->pc = 0x32CB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CB80u;
    // 0x32cb84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32C880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32C880u, 0x32CB80u, 0x32CB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CB88u;
label_32cb88:
    // 0x32cb88: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x32CB88u;
    {
        const bool branch_taken_0x32cb88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32CB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CB88u;
        // 0x32cb8c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32cb88) {
            ctx->pc = 0x32CBF8u;
            goto label_32cbf8;
        }
    }
    ctx->pc = 0x32CB90u;
label_32cb90:
    // 0x32cb90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32cb90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cb94: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x32CB94u;
    SET_GPR_U32(ctx, 31, 0x32CB9Cu);
    ctx->pc = 0x32CB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CB94u;
    // 0x32cb98: 0x8c452f70  lw          $a1, 0x2F70($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x32CB94u, 0x32CB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CB9Cu;
label_32cb9c:
    // 0x32cb9c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x32CB9Cu;
    {
        const bool branch_taken_0x32cb9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32CBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CB9Cu;
        // 0x32cba0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32cb9c) {
            ctx->pc = 0x32CBB4u;
            goto label_32cbb4;
        }
    }
    ctx->pc = 0x32CBA4u;
    // 0x32cba4: 0xc0cb236  jal         func_32C8D8
    ctx->pc = 0x32CBA4u;
    SET_GPR_U32(ctx, 31, 0x32CBACu);
    ctx->pc = 0x32CBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CBA4u;
    // 0x32cba8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32C8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32C8D8u, 0x32CBA4u, 0x32CBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CBACu;
label_32cbac:
    // 0x32cbac: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x32CBACu;
    {
        const bool branch_taken_0x32cbac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32CBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CBACu;
        // 0x32cbb0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32cbac) {
            ctx->pc = 0x32CBF8u;
            goto label_32cbf8;
        }
    }
    ctx->pc = 0x32CBB4u;
label_32cbb4:
    // 0x32cbb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32cbb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cbb8: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x32CBB8u;
    SET_GPR_U32(ctx, 31, 0x32CBC0u);
    ctx->pc = 0x32CBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CBB8u;
    // 0x32cbbc: 0x8c452f74  lw          $a1, 0x2F74($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x32CBB8u, 0x32CBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CBC0u;
label_32cbc0:
    // 0x32cbc0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x32CBC0u;
    {
        const bool branch_taken_0x32cbc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32CBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CBC0u;
        // 0x32cbc4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32cbc0) {
            ctx->pc = 0x32CBD8u;
            goto label_32cbd8;
        }
    }
    ctx->pc = 0x32CBC8u;
    // 0x32cbc8: 0xc0cb24c  jal         func_32C930
    ctx->pc = 0x32CBC8u;
    SET_GPR_U32(ctx, 31, 0x32CBD0u);
    ctx->pc = 0x32CBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CBC8u;
    // 0x32cbcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32C930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32C930u, 0x32CBC8u, 0x32CBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CBD0u;
label_32cbd0:
    // 0x32cbd0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x32CBD0u;
    {
        const bool branch_taken_0x32cbd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32CBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CBD0u;
        // 0x32cbd4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32cbd0) {
            ctx->pc = 0x32CBF8u;
            goto label_32cbf8;
        }
    }
    ctx->pc = 0x32CBD8u;
label_32cbd8:
    // 0x32cbd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32cbd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cbdc: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x32CBDCu;
    SET_GPR_U32(ctx, 31, 0x32CBE4u);
    ctx->pc = 0x32CBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CBDCu;
    // 0x32cbe0: 0x8c452f78  lw          $a1, 0x2F78($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x32CBDCu, 0x32CBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CBE4u;
label_32cbe4:
    // 0x32cbe4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x32CBE4u;
    {
        const bool branch_taken_0x32cbe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32CBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CBE4u;
        // 0x32cbe8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32cbe4) {
            ctx->pc = 0x32CBF8u;
            goto label_32cbf8;
        }
    }
    ctx->pc = 0x32CBECu;
    // 0x32cbec: 0xc0cb268  jal         func_32C9A0
    ctx->pc = 0x32CBECu;
    SET_GPR_U32(ctx, 31, 0x32CBF4u);
    ctx->pc = 0x32CBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CBECu;
    // 0x32cbf0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32C9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32C9A0u, 0x32CBECu, 0x32CBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CBF4u;
label_32cbf4:
    // 0x32cbf4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32cbf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32cbf8:
    // 0x32cbf8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32cbf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32cbfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32cbfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32cc00: 0x3e00008  jr          $ra
    ctx->pc = 0x32CC00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32CC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CC00u;
        // 0x32cc04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32CC00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32CC08u;
}
