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

// Function: sub_003C83A0
// Address: 0x3c83a0 - 0x3c8760
void sub_003C83A0_0x3c83a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C83A0_0x3c83a0");
#endif

    switch (ctx->pc) {
        case 0x3c83e8u: goto label_3c83e8;
        case 0x3c83f8u: goto label_3c83f8;
        case 0x3c8414u: goto label_3c8414;
        case 0x3c8424u: goto label_3c8424;
        case 0x3c8440u: goto label_3c8440;
        case 0x3c8450u: goto label_3c8450;
        case 0x3c848cu: goto label_3c848c;
        case 0x3c8518u: goto label_3c8518;
        case 0x3c8534u: goto label_3c8534;
        case 0x3c856cu: goto label_3c856c;
        case 0x3c863cu: goto label_3c863c;
        case 0x3c865cu: goto label_3c865c;
        case 0x3c8694u: goto label_3c8694;
        case 0x3c8728u: goto label_3c8728;
        case 0x3c8748u: goto label_3c8748;
        default: break;
    }

    ctx->pc = 0x3c83a0u;

    // 0x3c83a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c83a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c83a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3c83a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3c83a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c83a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c83ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c83acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c83b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c83b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c83b4: 0x10a20012  beq         $a1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3C83B4u;
    {
        const bool branch_taken_0x3c83b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C83B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C83B4u;
        // 0x3c83b8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c83b4) {
            ctx->pc = 0x3C8400u;
            goto label_3c8400;
        }
    }
    ctx->pc = 0x3C83BCu;
    // 0x3c83bc: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3C83BCu;
    {
        const bool branch_taken_0x3c83bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C83C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C83BCu;
        // 0x3c83c0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c83bc) {
            ctx->pc = 0x3C83D4u;
            goto label_3c83d4;
        }
    }
    ctx->pc = 0x3C83C4u;
    // 0x3c83c4: 0x10a20019  beq         $a1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x3C83C4u;
    {
        const bool branch_taken_0x3c83c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C83C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C83C4u;
        // 0x3c83c8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c83c4) {
            ctx->pc = 0x3C842Cu;
            goto label_3c842c;
        }
    }
    ctx->pc = 0x3C83CCu;
    // 0x3c83cc: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x3C83CCu;
    {
        const bool branch_taken_0x3c83cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C83D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C83CCu;
        // 0x3c83d0: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c83cc) {
            ctx->pc = 0x3C845Cu;
            goto label_3c845c;
        }
    }
    ctx->pc = 0x3C83D4u;
label_3c83d4:
    // 0x3c83d4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3c83d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c83d8: 0x8e240044  lw          $a0, 0x44($s1)
    ctx->pc = 0x3c83d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x3c83dc: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x3c83dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c83e0: 0xc0f3372  jal         func_3CCDC8
    ctx->pc = 0x3C83E0u;
    SET_GPR_U32(ctx, 31, 0x3C83E8u);
    ctx->pc = 0x3C83E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C83E0u;
    // 0x3c83e4: 0x26270020  addiu       $a3, $s1, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CCDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CCDC8u, 0x3C83E0u, 0x3C83E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C83E8u;
label_3c83e8:
    // 0x3c83e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c83e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c83ec: 0x8e240054  lw          $a0, 0x54($s1)
    ctx->pc = 0x3c83ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x3c83f0: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C83F0u;
    SET_GPR_U32(ctx, 31, 0x3C83F8u);
    ctx->pc = 0x3C83F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C83F0u;
    // 0x3c83f4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C83F0u, 0x3C83F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C83F8u;
label_3c83f8:
    // 0x3c83f8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x3C83F8u;
    {
        const bool branch_taken_0x3c83f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C83FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C83F8u;
        // 0x3c83fc: 0xae300054  sw          $s0, 0x54($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c83f8) {
            ctx->pc = 0x3C8454u;
            goto label_3c8454;
        }
    }
    ctx->pc = 0x3C8400u;
label_3c8400:
    // 0x3c8400: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3c8400u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8404: 0x8e240044  lw          $a0, 0x44($s1)
    ctx->pc = 0x3c8404u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x3c8408: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x3c8408u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c840c: 0xc0f3344  jal         func_3CCD10
    ctx->pc = 0x3C840Cu;
    SET_GPR_U32(ctx, 31, 0x3C8414u);
    ctx->pc = 0x3C8410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C840Cu;
    // 0x3c8410: 0x26270024  addiu       $a3, $s1, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CCD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CCD10u, 0x3C840Cu, 0x3C8414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8414u;
label_3c8414:
    // 0x3c8414: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c8414u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8418: 0x8e240050  lw          $a0, 0x50($s1)
    ctx->pc = 0x3c8418u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x3c841c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C841Cu;
    SET_GPR_U32(ctx, 31, 0x3C8424u);
    ctx->pc = 0x3C8420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C841Cu;
    // 0x3c8420: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C841Cu, 0x3C8424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8424u;
label_3c8424:
    // 0x3c8424: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x3C8424u;
    {
        const bool branch_taken_0x3c8424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8424u;
        // 0x3c8428: 0xae300050  sw          $s0, 0x50($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8424) {
            ctx->pc = 0x3C8454u;
            goto label_3c8454;
        }
    }
    ctx->pc = 0x3C842Cu;
label_3c842c:
    // 0x3c842c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3c842cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8430: 0x8e240044  lw          $a0, 0x44($s1)
    ctx->pc = 0x3c8430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x3c8434: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x3c8434u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8438: 0xc0f33a0  jal         func_3CCE80
    ctx->pc = 0x3C8438u;
    SET_GPR_U32(ctx, 31, 0x3C8440u);
    ctx->pc = 0x3C843Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8438u;
    // 0x3c843c: 0x26270028  addiu       $a3, $s1, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CCE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CCE80u, 0x3C8438u, 0x3C8440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8440u;
label_3c8440:
    // 0x3c8440: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c8440u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8444: 0x8e240058  lw          $a0, 0x58($s1)
    ctx->pc = 0x3c8444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x3c8448: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C8448u;
    SET_GPR_U32(ctx, 31, 0x3C8450u);
    ctx->pc = 0x3C844Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8448u;
    // 0x3c844c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C8448u, 0x3C8450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8450u;
label_3c8450:
    // 0x3c8450: 0xae300058  sw          $s0, 0x58($s1)
    ctx->pc = 0x3c8450u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 16));
label_3c8454:
    // 0x3c8454: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c8454u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3c8458: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c8458u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c845c:
    // 0x3c845c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c845cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c8460: 0x3e00008  jr          $ra
    ctx->pc = 0x3C8460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C8464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8460u;
        // 0x3c8464: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C8468u;
    // 0x3c8468: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c8468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c846c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c846cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c8470: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c8470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c8474: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c8474u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8478: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c8478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c847c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c847cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8480: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c8480u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8484: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C8484u;
    SET_GPR_U32(ctx, 31, 0x3C848Cu);
    ctx->pc = 0x3C8488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8484u;
    // 0x3c8488: 0x8e240050  lw          $a0, 0x50($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C8484u, 0x3C848Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C848Cu;
label_3c848c:
    // 0x3c848c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3c848cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3c8490: 0x1202001b  beq         $s0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x3C8490u;
    {
        const bool branch_taken_0x3c8490 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C8494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8490u;
        // 0x3c8494: 0xae200050  sw          $zero, 0x50($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8490) {
            ctx->pc = 0x3C8500u;
            goto label_3c8500;
        }
    }
    ctx->pc = 0x3C8498u;
    // 0x3c8498: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x3c8498u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x3c849c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3C849Cu;
    {
        const bool branch_taken_0x3c849c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C84A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C849Cu;
        // 0x3c84a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c849c) {
            ctx->pc = 0x3C84B4u;
            goto label_3c84b4;
        }
    }
    ctx->pc = 0x3C84A4u;
    // 0x3c84a4: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3C84A4u;
    {
        const bool branch_taken_0x3c84a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C84A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C84A4u;
        // 0x3c84a8: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c84a4) {
            ctx->pc = 0x3C84F0u;
            goto label_3c84f0;
        }
    }
    ctx->pc = 0x3C84ACu;
    // 0x3c84ac: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x3C84ACu;
    {
        const bool branch_taken_0x3c84ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C84B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C84ACu;
        // 0x3c84b0: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c84ac) {
            ctx->pc = 0x3C8520u;
            goto label_3c8520;
        }
    }
    ctx->pc = 0x3C84B4u;
label_3c84b4:
    // 0x3c84b4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3c84b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3c84b8: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3C84B8u;
    {
        const bool branch_taken_0x3c84b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C84BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C84B8u;
        // 0x3c84bc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c84b8) {
            ctx->pc = 0x3C84DCu;
            goto label_3c84dc;
        }
    }
    ctx->pc = 0x3C84C0u;
    // 0x3c84c0: 0x56020017  bnel        $s0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x3C84C0u;
    {
        const bool branch_taken_0x3c84c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x3c84c0) {
            ctx->pc = 0x3C84C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C84C0u;
            // 0x3c84c4: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C8520u;
            goto label_3c8520;
        }
    }
    ctx->pc = 0x3C84C8u;
    // 0x3c84c8: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c84c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c84cc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c84ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c84d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c84d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c84d4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x3C84D4u;
    {
        const bool branch_taken_0x3c84d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C84D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C84D4u;
        // 0x3c84d8: 0x24a5aa50  addiu       $a1, $a1, -0x55B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c84d4) {
            ctx->pc = 0x3C8510u;
            goto label_3c8510;
        }
    }
    ctx->pc = 0x3C84DCu;
label_3c84dc:
    // 0x3c84dc: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c84dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c84e0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c84e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c84e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c84e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c84e8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x3C84E8u;
    {
        const bool branch_taken_0x3c84e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C84ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C84E8u;
        // 0x3c84ec: 0x24a5aa60  addiu       $a1, $a1, -0x55A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945376));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c84e8) {
            ctx->pc = 0x3C8510u;
            goto label_3c8510;
        }
    }
    ctx->pc = 0x3C84F0u;
label_3c84f0:
    // 0x3c84f0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c84f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c84f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c84f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c84f8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3C84F8u;
    {
        const bool branch_taken_0x3c84f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C84FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C84F8u;
        // 0x3c84fc: 0x24a5aa70  addiu       $a1, $a1, -0x5590 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c84f8) {
            ctx->pc = 0x3C8510u;
            goto label_3c8510;
        }
    }
    ctx->pc = 0x3C8500u;
label_3c8500:
    // 0x3c8500: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8500u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c8504: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8504u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c8508: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c850c: 0x24a5aa80  addiu       $a1, $a1, -0x5580
    ctx->pc = 0x3c850cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945408));
label_3c8510:
    // 0x3c8510: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C8510u;
    SET_GPR_U32(ctx, 31, 0x3C8518u);
    ctx->pc = 0x3C8514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8510u;
    // 0x3c8514: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C8510u, 0x3C8518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8518u;
label_3c8518:
    // 0x3c8518: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3C8518u;
    {
        const bool branch_taken_0x3c8518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C851Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8518u;
        // 0x3c851c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8518) {
            ctx->pc = 0x3C8538u;
            goto label_3c8538;
        }
    }
    ctx->pc = 0x3C8520u;
label_3c8520:
    // 0x3c8520: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8520u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c8524: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8528: 0x24a5aa98  addiu       $a1, $a1, -0x5568
    ctx->pc = 0x3c8528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945432));
    // 0x3c852c: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C852Cu;
    SET_GPR_U32(ctx, 31, 0x3C8534u);
    ctx->pc = 0x3C8530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C852Cu;
    // 0x3c8530: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C852Cu, 0x3C8534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8534u;
label_3c8534:
    // 0x3c8534: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c8534u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c8538:
    // 0x3c8538: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c8538u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c853c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c853cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c8540: 0x3e00008  jr          $ra
    ctx->pc = 0x3C8540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C8544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8540u;
        // 0x3c8544: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C8548u;
    // 0x3c8548: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c8548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c854c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c854cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c8550: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c8550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c8554: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c8554u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8558: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c8558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c855c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c855cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8560: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c8560u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8564: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C8564u;
    SET_GPR_U32(ctx, 31, 0x3C856Cu);
    ctx->pc = 0x3C8568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8564u;
    // 0x3c8568: 0x8e240054  lw          $a0, 0x54($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C8564u, 0x3C856Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C856Cu;
label_3c856c:
    // 0x3c856c: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x3c856cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x3c8570: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x3c8570u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x3c8574: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x3C8574u;
    {
        const bool branch_taken_0x3c8574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8574u;
        // 0x3c8578: 0xae200054  sw          $zero, 0x54($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8574) {
            ctx->pc = 0x3C8644u;
            goto label_3c8644;
        }
    }
    ctx->pc = 0x3C857Cu;
    // 0x3c857c: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3c857cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
    // 0x3c8580: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3c8580u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x3c8584: 0x2442ab40  addiu       $v0, $v0, -0x54C0
    ctx->pc = 0x3c8584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945600));
    // 0x3c8588: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3c8588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3c858c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3c858cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3c8590: 0x800008  jr          $a0
    ctx->pc = 0x3C8590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3C8598u: goto label_3c8598;
            case 0x3C85ACu: goto label_3c85ac;
            case 0x3C85C0u: goto label_3c85c0;
            case 0x3C85D4u: goto label_3c85d4;
            case 0x3C85E8u: goto label_3c85e8;
            case 0x3C85FCu: goto label_3c85fc;
            case 0x3C8610u: goto label_3c8610;
            case 0x3C8624u: goto label_3c8624;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8590u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3C8598u;
label_3c8598:
    // 0x3c8598: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8598u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c859c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c859cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c85a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c85a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c85a4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x3C85A4u;
    {
        const bool branch_taken_0x3c85a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C85A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C85A4u;
        // 0x3c85a8: 0x24a5aaa8  addiu       $a1, $a1, -0x5558 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945448));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c85a4) {
            ctx->pc = 0x3C8634u;
            goto label_3c8634;
        }
    }
    ctx->pc = 0x3C85ACu;
label_3c85ac:
    // 0x3c85ac: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c85acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c85b0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c85b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c85b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c85b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c85b8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x3C85B8u;
    {
        const bool branch_taken_0x3c85b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C85BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C85B8u;
        // 0x3c85bc: 0x24a5aab8  addiu       $a1, $a1, -0x5548 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945464));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c85b8) {
            ctx->pc = 0x3C8634u;
            goto label_3c8634;
        }
    }
    ctx->pc = 0x3C85C0u;
label_3c85c0:
    // 0x3c85c0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c85c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c85c4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c85c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c85c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c85c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c85cc: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x3C85CCu;
    {
        const bool branch_taken_0x3c85cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C85D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C85CCu;
        // 0x3c85d0: 0x24a5aac8  addiu       $a1, $a1, -0x5538 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945480));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c85cc) {
            ctx->pc = 0x3C8634u;
            goto label_3c8634;
        }
    }
    ctx->pc = 0x3C85D4u;
label_3c85d4:
    // 0x3c85d4: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c85d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c85d8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c85d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c85dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c85dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c85e0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x3C85E0u;
    {
        const bool branch_taken_0x3c85e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C85E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C85E0u;
        // 0x3c85e4: 0x24a5aad8  addiu       $a1, $a1, -0x5528 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945496));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c85e0) {
            ctx->pc = 0x3C8634u;
            goto label_3c8634;
        }
    }
    ctx->pc = 0x3C85E8u;
label_3c85e8:
    // 0x3c85e8: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c85e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c85ec: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c85ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c85f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c85f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c85f4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x3C85F4u;
    {
        const bool branch_taken_0x3c85f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C85F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C85F4u;
        // 0x3c85f8: 0x24a5aae8  addiu       $a1, $a1, -0x5518 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c85f4) {
            ctx->pc = 0x3C8634u;
            goto label_3c8634;
        }
    }
    ctx->pc = 0x3C85FCu;
label_3c85fc:
    // 0x3c85fc: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c85fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c8600: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8600u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c8604: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8608: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3C8608u;
    {
        const bool branch_taken_0x3c8608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C860Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8608u;
        // 0x3c860c: 0x24a5aaf8  addiu       $a1, $a1, -0x5508 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945528));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8608) {
            ctx->pc = 0x3C8634u;
            goto label_3c8634;
        }
    }
    ctx->pc = 0x3C8610u;
label_3c8610:
    // 0x3c8610: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8610u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c8614: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8614u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c8618: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c861c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3C861Cu;
    {
        const bool branch_taken_0x3c861c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C861Cu;
        // 0x3c8620: 0x24a5ab08  addiu       $a1, $a1, -0x54F8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945544));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c861c) {
            ctx->pc = 0x3C8634u;
            goto label_3c8634;
        }
    }
    ctx->pc = 0x3C8624u;
label_3c8624:
    // 0x3c8624: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8624u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c8628: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8628u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c862c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c862cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8630: 0x24a5ab18  addiu       $a1, $a1, -0x54E8
    ctx->pc = 0x3c8630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945560));
label_3c8634:
    // 0x3c8634: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C8634u;
    SET_GPR_U32(ctx, 31, 0x3C863Cu);
    ctx->pc = 0x3C8638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8634u;
    // 0x3c8638: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C8634u, 0x3C863Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C863Cu;
label_3c863c:
    // 0x3c863c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3C863Cu;
    {
        const bool branch_taken_0x3c863c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C863Cu;
        // 0x3c8640: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c863c) {
            ctx->pc = 0x3C8660u;
            goto label_3c8660;
        }
    }
    ctx->pc = 0x3C8644u;
label_3c8644:
    // 0x3c8644: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8644u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c8648: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8648u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c864c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c864cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8650: 0x24a5ab30  addiu       $a1, $a1, -0x54D0
    ctx->pc = 0x3c8650u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945584));
    // 0x3c8654: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C8654u;
    SET_GPR_U32(ctx, 31, 0x3C865Cu);
    ctx->pc = 0x3C8658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8654u;
    // 0x3c8658: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C8654u, 0x3C865Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C865Cu;
label_3c865c:
    // 0x3c865c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c865cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c8660:
    // 0x3c8660: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c8660u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c8664: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c8664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c8668: 0x3e00008  jr          $ra
    ctx->pc = 0x3C8668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C866Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8668u;
        // 0x3c866c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C8670u;
    // 0x3c8670: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c8670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c8674: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c8674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c8678: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c8678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c867c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c867cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8680: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c8680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c8684: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c8684u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8688: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c8688u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c868c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C868Cu;
    SET_GPR_U32(ctx, 31, 0x3C8694u);
    ctx->pc = 0x3C8690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C868Cu;
    // 0x3c8690: 0x8e240058  lw          $a0, 0x58($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C868Cu, 0x3C8694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8694u;
label_3c8694:
    // 0x3c8694: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x3c8694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x3c8698: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x3c8698u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x3c869c: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x3C869Cu;
    {
        const bool branch_taken_0x3c869c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C86A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C869Cu;
        // 0x3c86a0: 0xae200058  sw          $zero, 0x58($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c869c) {
            ctx->pc = 0x3C8730u;
            goto label_3c8730;
        }
    }
    ctx->pc = 0x3C86A4u;
    // 0x3c86a4: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3c86a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
    // 0x3c86a8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3c86a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x3c86ac: 0x2442abc0  addiu       $v0, $v0, -0x5440
    ctx->pc = 0x3c86acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945728));
    // 0x3c86b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3c86b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3c86b4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3c86b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3c86b8: 0x800008  jr          $a0
    ctx->pc = 0x3C86B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3C86C0u: goto label_3c86c0;
            case 0x3C86D4u: goto label_3c86d4;
            case 0x3C86E8u: goto label_3c86e8;
            case 0x3C86FCu: goto label_3c86fc;
            case 0x3C8710u: goto label_3c8710;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C86B8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3C86C0u;
label_3c86c0:
    // 0x3c86c0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c86c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c86c4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c86c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c86c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c86c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c86cc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x3C86CCu;
    {
        const bool branch_taken_0x3c86cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C86D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C86CCu;
        // 0x3c86d0: 0x24a5ab60  addiu       $a1, $a1, -0x54A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945632));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c86cc) {
            ctx->pc = 0x3C8720u;
            goto label_3c8720;
        }
    }
    ctx->pc = 0x3C86D4u;
label_3c86d4:
    // 0x3c86d4: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c86d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c86d8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c86d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c86dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c86dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c86e0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x3C86E0u;
    {
        const bool branch_taken_0x3c86e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C86E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C86E0u;
        // 0x3c86e4: 0x24a5ab70  addiu       $a1, $a1, -0x5490 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c86e0) {
            ctx->pc = 0x3C8720u;
            goto label_3c8720;
        }
    }
    ctx->pc = 0x3C86E8u;
label_3c86e8:
    // 0x3c86e8: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c86e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c86ec: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c86ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c86f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c86f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c86f4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3C86F4u;
    {
        const bool branch_taken_0x3c86f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C86F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C86F4u;
        // 0x3c86f8: 0x24a5ab80  addiu       $a1, $a1, -0x5480 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945664));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c86f4) {
            ctx->pc = 0x3C8720u;
            goto label_3c8720;
        }
    }
    ctx->pc = 0x3C86FCu;
label_3c86fc:
    // 0x3c86fc: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c86fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c8700: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8700u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c8704: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8708: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3C8708u;
    {
        const bool branch_taken_0x3c8708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C870Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8708u;
        // 0x3c870c: 0x24a5ab90  addiu       $a1, $a1, -0x5470 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8708) {
            ctx->pc = 0x3C8720u;
            goto label_3c8720;
        }
    }
    ctx->pc = 0x3C8710u;
label_3c8710:
    // 0x3c8710: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8710u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c8714: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8714u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c8718: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c871c: 0x24a5aba0  addiu       $a1, $a1, -0x5460
    ctx->pc = 0x3c871cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945696));
label_3c8720:
    // 0x3c8720: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C8720u;
    SET_GPR_U32(ctx, 31, 0x3C8728u);
    ctx->pc = 0x3C8724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8720u;
    // 0x3c8724: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C8720u, 0x3C8728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8728u;
label_3c8728:
    // 0x3c8728: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3C8728u;
    {
        const bool branch_taken_0x3c8728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C872Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8728u;
        // 0x3c872c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8728) {
            ctx->pc = 0x3C874Cu;
            goto label_3c874c;
        }
    }
    ctx->pc = 0x3C8730u;
label_3c8730:
    // 0x3c8730: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8730u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c8734: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8734u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c8738: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c873c: 0x24a5abb0  addiu       $a1, $a1, -0x5450
    ctx->pc = 0x3c873cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945712));
    // 0x3c8740: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C8740u;
    SET_GPR_U32(ctx, 31, 0x3C8748u);
    ctx->pc = 0x3C8744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8740u;
    // 0x3c8744: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C8740u, 0x3C8748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8748u;
label_3c8748:
    // 0x3c8748: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c8748u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c874c:
    // 0x3c874c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c874cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c8750: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c8750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c8754: 0x3e00008  jr          $ra
    ctx->pc = 0x3C8754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C8758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8754u;
        // 0x3c8758: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C875Cu;
    // 0x3c875c: 0x0  nop
    ctx->pc = 0x3c875cu;
    // NOP
}
