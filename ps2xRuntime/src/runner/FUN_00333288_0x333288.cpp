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

// Function: FUN_00333288
// Address: 0x333288 - 0x3332e4
void FUN_00333288_0x333288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00333288_0x333288");
#endif

    switch (ctx->pc) {
        case 0x333288u: goto label_333288;
        case 0x33328cu: goto label_33328c;
        case 0x333290u: goto label_333290;
        case 0x333294u: goto label_333294;
        case 0x333298u: goto label_333298;
        case 0x33329cu: goto label_33329c;
        case 0x3332a0u: goto label_3332a0;
        case 0x3332a4u: goto label_3332a4;
        case 0x3332a8u: goto label_3332a8;
        case 0x3332acu: goto label_3332ac;
        case 0x3332b0u: goto label_3332b0;
        case 0x3332b4u: goto label_3332b4;
        case 0x3332b8u: goto label_3332b8;
        case 0x3332bcu: goto label_3332bc;
        case 0x3332c0u: goto label_3332c0;
        case 0x3332c4u: goto label_3332c4;
        case 0x3332c8u: goto label_3332c8;
        case 0x3332ccu: goto label_3332cc;
        case 0x3332d0u: goto label_3332d0;
        case 0x3332d4u: goto label_3332d4;
        case 0x3332d8u: goto label_3332d8;
        case 0x3332dcu: goto label_3332dc;
        case 0x3332e0u: goto label_3332e0;
        default: break;
    }

    ctx->pc = 0x333288u;

label_333288:
    // 0x333288: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x333288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_33328c:
    // 0x33328c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x33328cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_333290:
    // 0x333290: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x333290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_333294:
    // 0x333294: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x333294u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_333298:
    // 0x333298: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x333298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_33329c:
    // 0x33329c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x33329cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3332a0:
    // 0x3332a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3332a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3332a4:
    // 0x3332a4: 0xc0cae78  jal         func_32B9E0
label_3332a8:
    if (ctx->pc == 0x3332A8u) {
        ctx->pc = 0x3332A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3332A4u;
        // 0x3332a8: 0x30d2ffff  andi        $s2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3332ACu;
        goto label_3332ac;
    }
    ctx->pc = 0x3332A4u;
    SET_GPR_U32(ctx, 31, 0x3332ACu);
    ctx->pc = 0x3332A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3332A4u;
    // 0x3332a8: 0x30d2ffff  andi        $s2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B9E0u, 0x3332A4u, 0x3332ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3332ACu;
label_3332ac:
    // 0x3332ac: 0x8c480060  lw          $t0, 0x60($v0)
    ctx->pc = 0x3332acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
label_3332b0:
    // 0x3332b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3332b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3332b4:
    // 0x3332b4: 0x8e070010  lw          $a3, 0x10($s0)
    ctx->pc = 0x3332b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3332b8:
    // 0x3332b8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3332b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3332bc:
    // 0x3332bc: 0x850400a0  lh          $a0, 0xA0($t0)
    ctx->pc = 0x3332bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 160)));
label_3332c0:
    // 0x3332c0: 0x8d0300a4  lw          $v1, 0xA4($t0)
    ctx->pc = 0x3332c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 164)));
label_3332c4:
    // 0x3332c4: 0x60f809  jalr        $v1
label_3332c8:
    if (ctx->pc == 0x3332C8u) {
        ctx->pc = 0x3332C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3332C4u;
        // 0x3332c8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3332CCu;
        goto label_3332cc;
    }
    ctx->pc = 0x3332C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3332CCu);
        ctx->pc = 0x3332C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3332C4u;
        // 0x3332c8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3332C4u, 0x3332CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3332CCu;
label_3332cc:
    // 0x3332cc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3332ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3332d0:
    // 0x3332d0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3332d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3332d4:
    // 0x3332d4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3332d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3332d8:
    // 0x3332d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3332d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3332dc:
    // 0x3332dc: 0x3e00008  jr          $ra
label_3332e0:
    if (ctx->pc == 0x3332E0u) {
        ctx->pc = 0x3332E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3332DCu;
        // 0x3332e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3332E4u;
        goto label_fallthrough_0x3332dc;
    }
    ctx->pc = 0x3332DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3332E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3332DCu;
        // 0x3332e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3332DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3332dc:
    ctx->pc = 0x3332E4u;
}
