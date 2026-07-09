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

// Function: FUN_00437678
// Address: 0x437678 - 0x43787c
void FUN_00437678_0x437678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00437678_0x437678");
#endif

    switch (ctx->pc) {
        case 0x437694u: goto label_437694;
        default: break;
    }

    ctx->pc = 0x437678u;

    // 0x437678: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x437678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x43767c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x43767cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x437680: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x437680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x437684: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x437684u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437688: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x437688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x43768c: 0xc1059ca  jal         func_416728
    ctx->pc = 0x43768Cu;
    SET_GPR_U32(ctx, 31, 0x437694u);
    ctx->pc = 0x437690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43768Cu;
    // 0x437690: 0x96110016  lhu         $s1, 0x16($s0) (Delay Slot)
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x43768Cu, 0x437694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x437694u;
label_437694:
    // 0x437694: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x437694u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437698: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x437698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43769c: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x43769Cu;
    {
        const bool branch_taken_0x43769c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4376A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43769Cu;
        // 0x4376a0: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x43769c) {
            ctx->pc = 0x437700u;
            goto label_437700;
        }
    }
    ctx->pc = 0x4376A4u;
    // 0x4376a4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4376A4u;
    {
        const bool branch_taken_0x4376a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4376A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4376A4u;
        // 0x4376a8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4376a4) {
            ctx->pc = 0x4376BCu;
            goto label_4376bc;
        }
    }
    ctx->pc = 0x4376ACu;
    // 0x4376ac: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4376ACu;
    {
        const bool branch_taken_0x4376ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4376B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4376ACu;
        // 0x4376b0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4376ac) {
            ctx->pc = 0x4376D4u;
            goto label_4376d4;
        }
    }
    ctx->pc = 0x4376B4u;
    // 0x4376b4: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x4376B4u;
    {
        const bool branch_taken_0x4376b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4376B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4376B4u;
        // 0x4376b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4376b4) {
            ctx->pc = 0x437774u;
            goto label_437774;
        }
    }
    ctx->pc = 0x4376BCu;
label_4376bc:
    // 0x4376bc: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4376BCu;
    {
        const bool branch_taken_0x4376bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4376C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4376BCu;
        // 0x4376c0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4376bc) {
            ctx->pc = 0x43771Cu;
            goto label_43771c;
        }
    }
    ctx->pc = 0x4376C4u;
    // 0x4376c4: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x4376C4u;
    {
        const bool branch_taken_0x4376c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4376C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4376C4u;
        // 0x4376c8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4376c4) {
            ctx->pc = 0x437748u;
            goto label_437748;
        }
    }
    ctx->pc = 0x4376CCu;
    // 0x4376cc: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x4376CCu;
    {
        const bool branch_taken_0x4376cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4376D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4376CCu;
        // 0x4376d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4376cc) {
            ctx->pc = 0x437774u;
            goto label_437774;
        }
    }
    ctx->pc = 0x4376D4u;
label_4376d4:
    // 0x4376d4: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x4376d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x4376d8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x4376d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x4376dc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4376dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x4376e0: 0x24a49d58  addiu       $a0, $a1, -0x62A8
    ctx->pc = 0x4376e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942040));
    // 0x4376e4: 0x24428e60  addiu       $v0, $v0, -0x71A0
    ctx->pc = 0x4376e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938208));
    // 0x4376e8: 0x24638c80  addiu       $v1, $v1, -0x7380
    ctx->pc = 0x4376e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937728));
    // 0x4376ec: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x4376ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x889D60u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x889D60u, _value); } while (0);
    // 0x4376f0: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x4376f0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x889D5Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x889D5Cu, _value); } while (0);
    // 0x4376f4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x4376f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4376f8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x4376F8u;
    {
        const bool branch_taken_0x4376f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4376FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4376F8u;
        // 0x4376fc: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4376f8) {
            ctx->pc = 0x437780u;
            goto label_437780;
        }
    }
    ctx->pc = 0x437700u;
label_437700:
    // 0x437700: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x437700u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x437704: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x437704u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x437708: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x437708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x43770c: 0x24a49d58  addiu       $a0, $a1, -0x62A8
    ctx->pc = 0x43770cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942040));
    // 0x437710: 0x24429268  addiu       $v0, $v0, -0x6D98
    ctx->pc = 0x437710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939240));
    // 0x437714: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x437714u;
    {
        const bool branch_taken_0x437714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x437718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437714u;
        // 0x437718: 0x24638f98  addiu       $v1, $v1, -0x7068 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938520));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437714) {
            ctx->pc = 0x437734u;
            goto label_437734;
        }
    }
    ctx->pc = 0x43771Cu;
label_43771c:
    // 0x43771c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x43771cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x437720: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x437720u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x437724: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x437724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x437728: 0x24a49d58  addiu       $a0, $a1, -0x62A8
    ctx->pc = 0x437728u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942040));
    // 0x43772c: 0x244296d0  addiu       $v0, $v0, -0x6930
    ctx->pc = 0x43772cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940368));
    // 0x437730: 0x24639400  addiu       $v1, $v1, -0x6C00
    ctx->pc = 0x437730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939648));
label_437734:
    // 0x437734: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x437734u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x437738: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x437738u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x43773c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x43773cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437740: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x437740u;
    {
        const bool branch_taken_0x437740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x437744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437740u;
        // 0x437744: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437740) {
            ctx->pc = 0x437780u;
            goto label_437780;
        }
    }
    ctx->pc = 0x437748u;
label_437748:
    // 0x437748: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x437748u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x43774c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x43774cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x437750: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x437750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x437754: 0x24a49d58  addiu       $a0, $a1, -0x62A8
    ctx->pc = 0x437754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942040));
    // 0x437758: 0x24429b78  addiu       $v0, $v0, -0x6488
    ctx->pc = 0x437758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941560));
    // 0x43775c: 0x24639820  addiu       $v1, $v1, -0x67E0
    ctx->pc = 0x43775cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940704));
    // 0x437760: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x437760u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x889D60u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x889D60u, _value); } while (0);
    // 0x437764: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x437764u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x889D5Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x889D5Cu, _value); } while (0);
    // 0x437768: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x437768u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43776c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x43776Cu;
    {
        const bool branch_taken_0x43776c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x437770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43776Cu;
        // 0x437770: 0x24040047  addiu       $a0, $zero, 0x47 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43776c) {
            ctx->pc = 0x437780u;
            goto label_437780;
        }
    }
    ctx->pc = 0x437774u;
label_437774:
    // 0x437774: 0x24439d58  addiu       $v1, $v0, -0x62A8
    ctx->pc = 0x437774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942040));
    // 0x437778: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x437778u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x43777c: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x43777cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_437780:
    // 0x437780: 0x24479d58  addiu       $a3, $v0, -0x62A8
    ctx->pc = 0x437780u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942040));
    // 0x437784: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x437784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x437788: 0x50600026  beql        $v1, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x437788u;
    {
        const bool branch_taken_0x437788 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x437788) {
            ctx->pc = 0x43778Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x437788u;
            // 0x43778c: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x437824u;
            goto label_437824;
        }
    }
    ctx->pc = 0x437790u;
    // 0x437790: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x437790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x437794: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x437794u;
    {
        const bool branch_taken_0x437794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x437798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437794u;
        // 0x437798: 0x224102b  sltu        $v0, $s1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x437794) {
            ctx->pc = 0x437820u;
            goto label_437820;
        }
    }
    ctx->pc = 0x43779Cu;
    // 0x43779c: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x43779Cu;
    {
        const bool branch_taken_0x43779c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4377A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43779Cu;
        // 0x4377a0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43779c) {
            ctx->pc = 0x437820u;
            goto label_437820;
        }
    }
    ctx->pc = 0x4377A4u;
    // 0x4377a4: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x4377a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x4377a8: 0x2242018  mult        $a0, $s1, $a0
    ctx->pc = 0x4377a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4377ac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x4377acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x4377b0: 0x3442feff  ori         $v0, $v0, 0xFEFF
    ctx->pc = 0x4377b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65279);
    // 0x4377b4: 0x113080  sll         $a2, $s1, 2
    ctx->pc = 0x4377b4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x4377b8: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x4377b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x4377bc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x4377bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x4377c0: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x4377c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4377c4: 0xe6020024  swc1        $f2, 0x24($s0)
    ctx->pc = 0x4377c4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x4377c8: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x4377c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x4377cc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x4377ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4377d0: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x4377d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4377d4: 0xe6010028  swc1        $f1, 0x28($s0)
    ctx->pc = 0x4377d4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x4377d8: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x4377d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x4377dc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x4377dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4377e0: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x4377e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4377e4: 0xe6020030  swc1        $f2, 0x30($s0)
    ctx->pc = 0x4377e4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x4377e8: 0xe6010034  swc1        $f1, 0x34($s0)
    ctx->pc = 0x4377e8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x4377ec: 0xe6000038  swc1        $f0, 0x38($s0)
    ctx->pc = 0x4377ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x4377f0: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x4377f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x4377f4: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x4377f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x4377f8: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x4377f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x4377fc: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x4377fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x437800: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x437800u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x437804: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x437804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x437808: 0xae050018  sw          $a1, 0x18($s0)
    ctx->pc = 0x437808u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 5));
    // 0x43780c: 0xae030050  sw          $v1, 0x50($s0)
    ctx->pc = 0x43780cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 3));
    // 0x437810: 0xae030044  sw          $v1, 0x44($s0)
    ctx->pc = 0x437810u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 3));
    // 0x437814: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x437814u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x437818: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x437818u;
    {
        const bool branch_taken_0x437818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43781Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437818u;
        // 0x43781c: 0xae00004c  sw          $zero, 0x4C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437818) {
            ctx->pc = 0x437868u;
            goto label_437868;
        }
    }
    ctx->pc = 0x437820u;
label_437820:
    // 0x437820: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x437820u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_437824:
    // 0x437824: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x437824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x437828: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x437828u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x43782c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x43782cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x437830: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x437830u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x437834: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x437834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x437838: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x437838u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x43783c: 0xe6010034  swc1        $f1, 0x34($s0)
    ctx->pc = 0x43783cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x437840: 0xe6000038  swc1        $f0, 0x38($s0)
    ctx->pc = 0x437840u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x437844: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x437844u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x437848: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x437848u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x43784c: 0xe6010030  swc1        $f1, 0x30($s0)
    ctx->pc = 0x43784cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x437850: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x437850u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x437854: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x437854u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x437858: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x437858u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
    // 0x43785c: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x43785cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x437860: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x437860u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
    // 0x437864: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x437864u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
label_437868:
    // 0x437868: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x437868u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43786c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x43786cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x437870: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x437870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x437874: 0x3e00008  jr          $ra
    ctx->pc = 0x437874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x437878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437874u;
        // 0x437878: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x437874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43787Cu;
}
