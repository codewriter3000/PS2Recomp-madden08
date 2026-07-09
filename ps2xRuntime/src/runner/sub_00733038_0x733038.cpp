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

// Function: sub_00733038
// Address: 0x733038 - 0x733498
void sub_00733038_0x733038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00733038_0x733038");
#endif

    switch (ctx->pc) {
        case 0x73306cu: goto label_73306c;
        case 0x733074u: goto label_733074;
        case 0x733080u: goto label_733080;
        case 0x733098u: goto label_733098;
        case 0x7330a0u: goto label_7330a0;
        case 0x7330d4u: goto label_7330d4;
        case 0x7330e8u: goto label_7330e8;
        case 0x733104u: goto label_733104;
        case 0x733120u: goto label_733120;
        case 0x733138u: goto label_733138;
        case 0x733170u: goto label_733170;
        case 0x733198u: goto label_733198;
        case 0x7331b4u: goto label_7331b4;
        case 0x7331bcu: goto label_7331bc;
        case 0x7331ccu: goto label_7331cc;
        case 0x7331e4u: goto label_7331e4;
        case 0x733208u: goto label_733208;
        case 0x733220u: goto label_733220;
        case 0x733240u: goto label_733240;
        case 0x733258u: goto label_733258;
        case 0x73327cu: goto label_73327c;
        case 0x733290u: goto label_733290;
        case 0x7332acu: goto label_7332ac;
        case 0x7332ccu: goto label_7332cc;
        case 0x7332d4u: goto label_7332d4;
        case 0x7332dcu: goto label_7332dc;
        case 0x7332fcu: goto label_7332fc;
        case 0x73330cu: goto label_73330c;
        case 0x73331cu: goto label_73331c;
        case 0x73337cu: goto label_73337c;
        case 0x733384u: goto label_733384;
        case 0x733390u: goto label_733390;
        case 0x7333d0u: goto label_7333d0;
        case 0x7333d8u: goto label_7333d8;
        case 0x7333e4u: goto label_7333e4;
        case 0x733470u: goto label_733470;
        default: break;
    }

    ctx->pc = 0x733038u;

    // 0x733038: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x733038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x73303c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x73303cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x733040: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x733040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x733044: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x733044u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x733048: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x733048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x73304c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x73304cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x733050: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x733050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x733054: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x733054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x733058: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x733058u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73305c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x73305cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x733060: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x733060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x733064: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x733064u;
    SET_GPR_U32(ctx, 31, 0x73306Cu);
    ctx->pc = 0x733068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x733064u;
    // 0x733068: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x733064u, 0x73306Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73306Cu;
label_73306c:
    // 0x73306c: 0xc175fe4  jal         func_5D7F90
    ctx->pc = 0x73306Cu;
    SET_GPR_U32(ctx, 31, 0x733074u);
    ctx->pc = 0x733070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73306Cu;
    // 0x733070: 0x24440001  addiu       $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7F90u, 0x73306Cu, 0x733074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x733074u;
label_733074:
    // 0x733074: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x733074u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x733078: 0xc1760e0  jal         func_5D8380
    ctx->pc = 0x733078u;
    SET_GPR_U32(ctx, 31, 0x733080u);
    ctx->pc = 0x73307Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x733078u;
    // 0x73307c: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x733078u, 0x733080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x733080u;
label_733080:
    // 0x733080: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x733080u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x733084: 0x12400038  beqz        $s2, . + 4 + (0x38 << 2)
    ctx->pc = 0x733084u;
    {
        const bool branch_taken_0x733084 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x733084) {
            ctx->pc = 0x733168u;
            goto label_733168;
        }
    }
    ctx->pc = 0x73308Cu;
    // 0x73308c: 0x1a400036  blez        $s2, . + 4 + (0x36 << 2)
    ctx->pc = 0x73308Cu;
    {
        const bool branch_taken_0x73308c = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x733090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73308Cu;
        // 0x733090: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73308c) {
            ctx->pc = 0x733168u;
            goto label_733168;
        }
    }
    ctx->pc = 0x733094u;
    // 0x733094: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x733094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_733098:
    // 0x733098: 0xc176450  jal         func_5D9140
    ctx->pc = 0x733098u;
    SET_GPR_U32(ctx, 31, 0x7330A0u);
    ctx->pc = 0x73309Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x733098u;
    // 0x73309c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x733098u, 0x7330A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7330A0u;
label_7330a0:
    // 0x7330a0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7330a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7330a4: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x7330a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x7330a8: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x7330A8u;
    {
        const bool branch_taken_0x7330a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7330ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7330A8u;
        // 0x7330ac: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7330a8) {
            ctx->pc = 0x733158u;
            goto label_733158;
        }
    }
    ctx->pc = 0x7330B0u;
    // 0x7330b0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7330b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7330b4: 0x24429dd0  addiu       $v0, $v0, -0x6230
    ctx->pc = 0x7330b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942160));
    // 0x7330b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7330b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7330bc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7330bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7330c0: 0x800008  jr          $a0
    ctx->pc = 0x7330C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7330C8u: goto label_7330c8;
            case 0x7330DCu: goto label_7330dc;
            case 0x7330F0u: goto label_7330f0;
            case 0x7330F8u: goto label_7330f8;
            case 0x733114u: goto label_733114;
            case 0x733130u: goto label_733130;
            case 0x733148u: goto label_733148;
            case 0x733150u: goto label_733150;
            case 0x733158u: goto label_733158;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7330C0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7330C8u;
label_7330c8:
    // 0x7330c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7330c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7330cc: 0xc176450  jal         func_5D9140
    ctx->pc = 0x7330CCu;
    SET_GPR_U32(ctx, 31, 0x7330D4u);
    ctx->pc = 0x7330D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7330CCu;
    // 0x7330d0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x7330CCu, 0x7330D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7330D4u;
label_7330d4:
    // 0x7330d4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x7330D4u;
    {
        const bool branch_taken_0x7330d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7330D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7330D4u;
        // 0x7330d8: 0x2629821  addu        $s3, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7330d4) {
            ctx->pc = 0x733158u;
            goto label_733158;
        }
    }
    ctx->pc = 0x7330DCu;
label_7330dc:
    // 0x7330dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7330dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7330e0: 0xc176450  jal         func_5D9140
    ctx->pc = 0x7330E0u;
    SET_GPR_U32(ctx, 31, 0x7330E8u);
    ctx->pc = 0x7330E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7330E0u;
    // 0x7330e4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x7330E0u, 0x7330E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7330E8u;
label_7330e8:
    // 0x7330e8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x7330E8u;
    {
        const bool branch_taken_0x7330e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7330ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7330E8u;
        // 0x7330ec: 0x282a021  addu        $s4, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7330e8) {
            ctx->pc = 0x733158u;
            goto label_733158;
        }
    }
    ctx->pc = 0x7330F0u;
label_7330f0:
    // 0x7330f0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x7330F0u;
    {
        const bool branch_taken_0x7330f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7330F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7330F0u;
        // 0x7330f4: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7330f0) {
            ctx->pc = 0x733154u;
            goto label_733154;
        }
    }
    ctx->pc = 0x7330F8u;
label_7330f8:
    // 0x7330f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7330f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7330fc: 0xc176450  jal         func_5D9140
    ctx->pc = 0x7330FCu;
    SET_GPR_U32(ctx, 31, 0x733104u);
    ctx->pc = 0x733100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7330FCu;
    // 0x733100: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x7330FCu, 0x733104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x733104u;
label_733104:
    // 0x733104: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x733104u;
    {
        const bool branch_taken_0x733104 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x733104) {
            ctx->pc = 0x733108u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x733104u;
            // 0x733108: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73315Cu;
            goto label_73315c;
        }
    }
    ctx->pc = 0x73310Cu;
    // 0x73310c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x73310Cu;
    {
        const bool branch_taken_0x73310c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x733110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73310Cu;
        // 0x733110: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73310c) {
            ctx->pc = 0x733154u;
            goto label_733154;
        }
    }
    ctx->pc = 0x733114u;
label_733114:
    // 0x733114: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x733114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x733118: 0xc176450  jal         func_5D9140
    ctx->pc = 0x733118u;
    SET_GPR_U32(ctx, 31, 0x733120u);
    ctx->pc = 0x73311Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x733118u;
    // 0x73311c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x733118u, 0x733120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x733120u;
label_733120:
    // 0x733120: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x733120u;
    {
        const bool branch_taken_0x733120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x733120) {
            ctx->pc = 0x733124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x733120u;
            // 0x733124: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73315Cu;
            goto label_73315c;
        }
    }
    ctx->pc = 0x733128u;
    // 0x733128: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x733128u;
    {
        const bool branch_taken_0x733128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73312Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733128u;
        // 0x73312c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733128) {
            ctx->pc = 0x733154u;
            goto label_733154;
        }
    }
    ctx->pc = 0x733130u;
label_733130:
    // 0x733130: 0xc176594  jal         func_5D9650
    ctx->pc = 0x733130u;
    SET_GPR_U32(ctx, 31, 0x733138u);
    ctx->pc = 0x5D9650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9650u, 0x733130u, 0x733138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x733138u;
label_733138:
    // 0x733138: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x733138u;
    {
        const bool branch_taken_0x733138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73313Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733138u;
        // 0x73313c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733138) {
            ctx->pc = 0x733154u;
            goto label_733154;
        }
    }
    ctx->pc = 0x733140u;
    // 0x733140: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x733140u;
    {
        const bool branch_taken_0x733140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x733144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733140u;
        // 0x733144: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733140) {
            ctx->pc = 0x733154u;
            goto label_733154;
        }
    }
    ctx->pc = 0x733148u;
label_733148:
    // 0x733148: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x733148u;
    {
        const bool branch_taken_0x733148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73314Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733148u;
        // 0x73314c: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733148) {
            ctx->pc = 0x733154u;
            goto label_733154;
        }
    }
    ctx->pc = 0x733150u;
label_733150:
    // 0x733150: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x733150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_733154:
    // 0x733154: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x733154u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_733158:
    // 0x733158: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x733158u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_73315c:
    // 0x73315c: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x73315cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x733160: 0x1440ffcd  bnez        $v0, . + 4 + (-0x33 << 2)
    ctx->pc = 0x733160u;
    {
        const bool branch_taken_0x733160 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x733164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733160u;
        // 0x733164: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733160) {
            ctx->pc = 0x733098u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_733098;
        }
    }
    ctx->pc = 0x733168u;
label_733168:
    // 0x733168: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x733168u;
    SET_GPR_U32(ctx, 31, 0x733170u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x733168u, 0x733170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x733170u;
label_733170:
    // 0x733170: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x733170u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x733174: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x733174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x733178: 0x1062002c  beq         $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x733178u;
    {
        const bool branch_taken_0x733178 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x73317Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733178u;
        // 0x73317c: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733178) {
            ctx->pc = 0x73322Cu;
            goto label_73322c;
        }
    }
    ctx->pc = 0x733180u;
    // 0x733180: 0x1062002a  beq         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x733180u;
    {
        const bool branch_taken_0x733180 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x733184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733180u;
        // 0x733184: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733180) {
            ctx->pc = 0x73322Cu;
            goto label_73322c;
        }
    }
    ctx->pc = 0x733188u;
    // 0x733188: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x733188u;
    {
        const bool branch_taken_0x733188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73318Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733188u;
        // 0x73318c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733188) {
            ctx->pc = 0x7331A0u;
            goto label_7331a0;
        }
    }
    ctx->pc = 0x733190u;
    // 0x733190: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x733190u;
    SET_GPR_U32(ctx, 31, 0x733198u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x733190u, 0x733198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x733198u;
label_733198:
    // 0x733198: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x733198u;
    {
        const bool branch_taken_0x733198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73319Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733198u;
        // 0x73319c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x733198) {
            ctx->pc = 0x7331A4u;
            goto label_7331a4;
        }
    }
    ctx->pc = 0x7331A0u;
label_7331a0:
    // 0x7331a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x7331a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_7331a4:
    // 0x7331a4: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x7331A4u;
    {
        const bool branch_taken_0x7331a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7331A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7331A4u;
        // 0x7331a8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7331a4) {
            ctx->pc = 0x733230u;
            goto label_733230;
        }
    }
    ctx->pc = 0x7331ACu;
    // 0x7331ac: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x7331ACu;
    SET_GPR_U32(ctx, 31, 0x7331B4u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x7331ACu, 0x7331B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7331B4u;
label_7331b4:
    // 0x7331b4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x7331B4u;
    SET_GPR_U32(ctx, 31, 0x7331BCu);
    ctx->pc = 0x7331B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7331B4u;
    // 0x7331b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x7331B4u, 0x7331BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7331BCu;
label_7331bc:
    // 0x7331bc: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x7331bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x7331c0: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x7331c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7331c4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x7331C4u;
    SET_GPR_U32(ctx, 31, 0x7331CCu);
    ctx->pc = 0x7331C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7331C4u;
    // 0x7331c8: 0x8610003e  lh          $s0, 0x3E($s0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 62)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x7331C4u, 0x7331CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7331CCu;
label_7331cc:
    // 0x7331cc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7331CCu;
    {
        const bool branch_taken_0x7331cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7331D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7331CCu;
        // 0x7331d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7331cc) {
            ctx->pc = 0x7331F8u;
            goto label_7331f8;
        }
    }
    ctx->pc = 0x7331D4u;
    // 0x7331d4: 0x16020016  bne         $s0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7331D4u;
    {
        const bool branch_taken_0x7331d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x7331D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7331D4u;
        // 0x7331d8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7331d4) {
            ctx->pc = 0x733230u;
            goto label_733230;
        }
    }
    ctx->pc = 0x7331DCu;
    // 0x7331dc: 0xc1c746c  jal         func_71D1B0
    ctx->pc = 0x7331DCu;
    SET_GPR_U32(ctx, 31, 0x7331E4u);
    ctx->pc = 0x71D1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D1B0u, 0x7331DCu, 0x7331E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7331E4u;
label_7331e4:
    // 0x7331e4: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x7331e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x7331e8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7331E8u;
    {
        const bool branch_taken_0x7331e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7331ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7331E8u;
        // 0x7331ec: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7331e8) {
            ctx->pc = 0x733230u;
            goto label_733230;
        }
    }
    ctx->pc = 0x7331F0u;
    // 0x7331f0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7331F0u;
    {
        const bool branch_taken_0x7331f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7331F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7331F0u;
        // 0x7331f4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7331f0) {
            ctx->pc = 0x733218u;
            goto label_733218;
        }
    }
    ctx->pc = 0x7331F8u;
label_7331f8:
    // 0x7331f8: 0x1602000d  bne         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7331F8u;
    {
        const bool branch_taken_0x7331f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x7331FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7331F8u;
        // 0x7331fc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7331f8) {
            ctx->pc = 0x733230u;
            goto label_733230;
        }
    }
    ctx->pc = 0x733200u;
    // 0x733200: 0xc1c746c  jal         func_71D1B0
    ctx->pc = 0x733200u;
    SET_GPR_U32(ctx, 31, 0x733208u);
    ctx->pc = 0x71D1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D1B0u, 0x733200u, 0x733208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x733208u;
label_733208:
    // 0x733208: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x733208u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x73320c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x73320Cu;
    {
        const bool branch_taken_0x73320c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x733210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73320Cu;
        // 0x733210: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73320c) {
            ctx->pc = 0x733230u;
            goto label_733230;
        }
    }
    ctx->pc = 0x733214u;
    // 0x733214: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x733214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_733218:
    // 0x733218: 0xc1c7462  jal         func_71D188
    ctx->pc = 0x733218u;
    SET_GPR_U32(ctx, 31, 0x733220u);
    ctx->pc = 0x71D188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D188u, 0x733218u, 0x733220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x733220u;
label_733220:
    // 0x733220: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x733220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x733224: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x733224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x733228: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x733228u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_73322c:
    // 0x73322c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x73322cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_733230:
    // 0x733230: 0x16420007  bne         $s2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x733230u;
    {
        const bool branch_taken_0x733230 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x733234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733230u;
        // 0x733234: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733230) {
            ctx->pc = 0x733250u;
            goto label_733250;
        }
    }
    ctx->pc = 0x733238u;
    // 0x733238: 0xc176450  jal         func_5D9140
    ctx->pc = 0x733238u;
    SET_GPR_U32(ctx, 31, 0x733240u);
    ctx->pc = 0x73323Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x733238u;
    // 0x73323c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x733238u, 0x733240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x733240u;
label_733240:
    // 0x733240: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x733240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x733244: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x733244u;
    {
        const bool branch_taken_0x733244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x733248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733244u;
        // 0x733248: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733244) {
            ctx->pc = 0x733250u;
            goto label_733250;
        }
    }
    ctx->pc = 0x73324Cu;
    // 0x73324c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x73324cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_733250:
    // 0x733250: 0xc176594  jal         func_5D9650
    ctx->pc = 0x733250u;
    SET_GPR_U32(ctx, 31, 0x733258u);
    ctx->pc = 0x5D9650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9650u, 0x733250u, 0x733258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x733258u;
label_733258:
    // 0x733258: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x733258u;
    {
        const bool branch_taken_0x733258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x733258) {
            ctx->pc = 0x7332C4u;
            goto label_7332c4;
        }
    }
    ctx->pc = 0x733260u;
    // 0x733260: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x733260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x733264: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x733264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x733268: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x733268u;
    {
        const bool branch_taken_0x733268 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73326Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733268u;
        // 0x73326c: 0x2650ffff  addiu       $s0, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733268) {
            ctx->pc = 0x7332C4u;
            goto label_7332c4;
        }
    }
    ctx->pc = 0x733270u;
    // 0x733270: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x733270u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x733274: 0xc176450  jal         func_5D9140
    ctx->pc = 0x733274u;
    SET_GPR_U32(ctx, 31, 0x73327Cu);
    ctx->pc = 0x733278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x733274u;
    // 0x733278: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x733274u, 0x73327Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73327Cu;
label_73327c:
    // 0x73327c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x73327cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x733280: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x733280u;
    {
        const bool branch_taken_0x733280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x733284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733280u;
        // 0x733284: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733280) {
            ctx->pc = 0x7332C4u;
            goto label_7332c4;
        }
    }
    ctx->pc = 0x733288u;
    // 0x733288: 0xc176450  jal         func_5D9140
    ctx->pc = 0x733288u;
    SET_GPR_U32(ctx, 31, 0x733290u);
    ctx->pc = 0x73328Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x733288u;
    // 0x73328c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x733288u, 0x733290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x733290u;
label_733290:
    // 0x733290: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x733290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x733294: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x733294u;
    {
        const bool branch_taken_0x733294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x733298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733294u;
        // 0x733298: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733294) {
            ctx->pc = 0x7332C4u;
            goto label_7332c4;
        }
    }
    ctx->pc = 0x73329Cu;
    // 0x73329c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73329cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7332a0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x7332a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x7332a4: 0xc176450  jal         func_5D9140
    ctx->pc = 0x7332A4u;
    SET_GPR_U32(ctx, 31, 0x7332ACu);
    ctx->pc = 0x7332A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7332A4u;
    // 0x7332a8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x7332A4u, 0x7332ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7332ACu;
label_7332ac:
    // 0x7332ac: 0x284200f1  slti        $v0, $v0, 0xF1
    ctx->pc = 0x7332acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)241) ? 1 : 0);
    // 0x7332b0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7332B0u;
    {
        const bool branch_taken_0x7332b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7332B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7332B0u;
        // 0x7332b4: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7332b0) {
            ctx->pc = 0x7332C4u;
            goto label_7332c4;
        }
    }
    ctx->pc = 0x7332B8u;
    // 0x7332b8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7332b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7332bc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7332bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7332c0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x7332c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_7332c4:
    // 0x7332c4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x7332C4u;
    SET_GPR_U32(ctx, 31, 0x7332CCu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x7332C4u, 0x7332CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7332CCu;
label_7332cc:
    // 0x7332cc: 0xc175fe4  jal         func_5D7F90
    ctx->pc = 0x7332CCu;
    SET_GPR_U32(ctx, 31, 0x7332D4u);
    ctx->pc = 0x7332D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7332CCu;
    // 0x7332d0: 0x24440001  addiu       $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7F90u, 0x7332CCu, 0x7332D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7332D4u;
label_7332d4:
    // 0x7332d4: 0xc176594  jal         func_5D9650
    ctx->pc = 0x7332D4u;
    SET_GPR_U32(ctx, 31, 0x7332DCu);
    ctx->pc = 0x5D9650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9650u, 0x7332D4u, 0x7332DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7332DCu;
label_7332dc:
    // 0x7332dc: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x7332DCu;
    {
        const bool branch_taken_0x7332dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7332E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7332DCu;
        // 0x7332e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7332dc) {
            ctx->pc = 0x733388u;
            goto label_733388;
        }
    }
    ctx->pc = 0x7332E4u;
    // 0x7332e4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7332e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7332e8: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7332e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7332ec: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x7332ECu;
    {
        const bool branch_taken_0x7332ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7332ec) {
            ctx->pc = 0x733388u;
            goto label_733388;
        }
    }
    ctx->pc = 0x7332F4u;
    // 0x7332f4: 0xc1760e0  jal         func_5D8380
    ctx->pc = 0x7332F4u;
    SET_GPR_U32(ctx, 31, 0x7332FCu);
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x7332F4u, 0x7332FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7332FCu;
label_7332fc:
    // 0x7332fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7332fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x733300: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x733300u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x733304: 0xc176450  jal         func_5D9140
    ctx->pc = 0x733304u;
    SET_GPR_U32(ctx, 31, 0x73330Cu);
    ctx->pc = 0x733308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x733304u;
    // 0x733308: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x733304u, 0x73330Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73330Cu;
label_73330c:
    // 0x73330c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73330cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x733310: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x733310u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x733314: 0xc176450  jal         func_5D9140
    ctx->pc = 0x733314u;
    SET_GPR_U32(ctx, 31, 0x73331Cu);
    ctx->pc = 0x733318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x733314u;
    // 0x733318: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x733314u, 0x73331Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73331Cu;
label_73331c:
    // 0x73331c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73331cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x733320: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x733320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x733324: 0x1482000a  bne         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x733324u;
    {
        const bool branch_taken_0x733324 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x733328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733324u;
        // 0x733328: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733324) {
            ctx->pc = 0x733350u;
            goto label_733350;
        }
    }
    ctx->pc = 0x73332Cu;
    // 0x73332c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x73332cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x733330: 0x16420007  bne         $s2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x733330u;
    {
        const bool branch_taken_0x733330 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x733334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733330u;
        // 0x733334: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733330) {
            ctx->pc = 0x733350u;
            goto label_733350;
        }
    }
    ctx->pc = 0x733338u;
    // 0x733338: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x733338u;
    {
        const bool branch_taken_0x733338 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x73333Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733338u;
        // 0x73333c: 0x3c030010  lui         $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733338) {
            ctx->pc = 0x733350u;
            goto label_733350;
        }
    }
    ctx->pc = 0x733340u;
    // 0x733340: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x733340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x733344: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x733344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x733348: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x733348u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x73334c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x73334cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_733350:
    // 0x733350: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x733350u;
    {
        const bool branch_taken_0x733350 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x733354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733350u;
        // 0x733354: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733350) {
            ctx->pc = 0x733374u;
            goto label_733374;
        }
    }
    ctx->pc = 0x733358u;
    // 0x733358: 0x16420006  bne         $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x733358u;
    {
        const bool branch_taken_0x733358 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x73335Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733358u;
        // 0x73335c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733358) {
            ctx->pc = 0x733374u;
            goto label_733374;
        }
    }
    ctx->pc = 0x733360u;
    // 0x733360: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x733360u;
    {
        const bool branch_taken_0x733360 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x733364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733360u;
        // 0x733364: 0x3c030008  lui         $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733360) {
            ctx->pc = 0x733374u;
            goto label_733374;
        }
    }
    ctx->pc = 0x733368u;
    // 0x733368: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x733368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x73336c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x73336cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x733370: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x733370u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_733374:
    // 0x733374: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x733374u;
    SET_GPR_U32(ctx, 31, 0x73337Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x733374u, 0x73337Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73337Cu;
label_73337c:
    // 0x73337c: 0xc175fe4  jal         func_5D7F90
    ctx->pc = 0x73337Cu;
    SET_GPR_U32(ctx, 31, 0x733384u);
    ctx->pc = 0x733380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73337Cu;
    // 0x733380: 0x24440001  addiu       $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7F90u, 0x73337Cu, 0x733384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x733384u;
label_733384:
    // 0x733384: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x733384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_733388:
    // 0x733388: 0xc176450  jal         func_5D9140
    ctx->pc = 0x733388u;
    SET_GPR_U32(ctx, 31, 0x733390u);
    ctx->pc = 0x73338Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x733388u;
    // 0x73338c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x733388u, 0x733390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x733390u;
label_733390:
    // 0x733390: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x733390u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x733394: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x733394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x733398: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x733398u;
    {
        const bool branch_taken_0x733398 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x73339Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733398u;
        // 0x73339c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733398) {
            ctx->pc = 0x7333B0u;
            goto label_7333b0;
        }
    }
    ctx->pc = 0x7333A0u;
    // 0x7333a0: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7333A0u;
    {
        const bool branch_taken_0x7333a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7333a0) {
            ctx->pc = 0x7333A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7333A0u;
            // 0x7333a4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7333BCu;
            goto label_7333bc;
        }
    }
    ctx->pc = 0x7333A8u;
    // 0x7333a8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7333A8u;
    {
        const bool branch_taken_0x7333a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7333a8) {
            ctx->pc = 0x7333C8u;
            goto label_7333c8;
        }
    }
    ctx->pc = 0x7333B0u;
label_7333b0:
    // 0x7333b0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7333b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7333b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7333B4u;
    {
        const bool branch_taken_0x7333b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7333B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7333B4u;
        // 0x7333b8: 0x3c030004  lui         $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7333b4) {
            ctx->pc = 0x7333C0u;
            goto label_7333c0;
        }
    }
    ctx->pc = 0x7333BCu;
label_7333bc:
    // 0x7333bc: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x7333bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
label_7333c0:
    // 0x7333c0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7333c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7333c4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x7333c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_7333c8:
    // 0x7333c8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x7333C8u;
    SET_GPR_U32(ctx, 31, 0x7333D0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x7333C8u, 0x7333D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7333D0u;
label_7333d0:
    // 0x7333d0: 0xc175fe4  jal         func_5D7F90
    ctx->pc = 0x7333D0u;
    SET_GPR_U32(ctx, 31, 0x7333D8u);
    ctx->pc = 0x7333D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7333D0u;
    // 0x7333d4: 0x24440001  addiu       $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7F90u, 0x7333D0u, 0x7333D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7333D8u;
label_7333d8:
    // 0x7333d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7333d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7333dc: 0xc176450  jal         func_5D9140
    ctx->pc = 0x7333DCu;
    SET_GPR_U32(ctx, 31, 0x7333E4u);
    ctx->pc = 0x7333E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7333DCu;
    // 0x7333e0: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x7333DCu, 0x7333E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7333E4u;
label_7333e4:
    // 0x7333e4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7333e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7333e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7333e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7333ec: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7333ECu;
    {
        const bool branch_taken_0x7333ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7333F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7333ECu;
        // 0x7333f0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7333ec) {
            ctx->pc = 0x733404u;
            goto label_733404;
        }
    }
    ctx->pc = 0x7333F4u;
    // 0x7333f4: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7333F4u;
    {
        const bool branch_taken_0x7333f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7333F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7333F4u;
        // 0x7333f8: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7333f4) {
            ctx->pc = 0x733410u;
            goto label_733410;
        }
    }
    ctx->pc = 0x7333FCu;
    // 0x7333fc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7333FCu;
    {
        const bool branch_taken_0x7333fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x733400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7333FCu;
        // 0x733400: 0xaea30000  sw          $v1, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7333fc) {
            ctx->pc = 0x733428u;
            goto label_733428;
        }
    }
    ctx->pc = 0x733404u;
label_733404:
    // 0x733404: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x733404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x733408: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x733408u;
    {
        const bool branch_taken_0x733408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73340Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733408u;
        // 0x73340c: 0x3c030004  lui         $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733408) {
            ctx->pc = 0x733418u;
            goto label_733418;
        }
    }
    ctx->pc = 0x733410u;
label_733410:
    // 0x733410: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x733410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x733414: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x733414u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
label_733418:
    // 0x733418: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x733418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x73341c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x73341cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x733420: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x733420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x733424: 0xaea30000  sw          $v1, 0x0($s5)
    ctx->pc = 0x733424u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
label_733428:
    // 0x733428: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x733428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x73342c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x73342cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x733430: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x733430u;
    {
        const bool branch_taken_0x733430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x733434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733430u;
        // 0x733434: 0x2a620014  slti        $v0, $s3, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)20) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x733430) {
            ctx->pc = 0x733468u;
            goto label_733468;
        }
    }
    ctx->pc = 0x733438u;
    // 0x733438: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x733438u;
    {
        const bool branch_taken_0x733438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73343Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733438u;
        // 0x73343c: 0x2a820014  slti        $v0, $s4, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)20) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x733438) {
            ctx->pc = 0x733454u;
            goto label_733454;
        }
    }
    ctx->pc = 0x733440u;
    // 0x733440: 0x293102a  slt         $v0, $s4, $s3
    ctx->pc = 0x733440u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x733444: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x733444u;
    {
        const bool branch_taken_0x733444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x733448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733444u;
        // 0x733448: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733444) {
            ctx->pc = 0x733450u;
            goto label_733450;
        }
    }
    ctx->pc = 0x73344Cu;
    // 0x73344c: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x73344cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_733450:
    // 0x733450: 0x2a820014  slti        $v0, $s4, 0x14
    ctx->pc = 0x733450u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)20) ? 1 : 0);
label_733454:
    // 0x733454: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x733454u;
    {
        const bool branch_taken_0x733454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x733458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733454u;
        // 0x733458: 0x274102a  slt         $v0, $s3, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x733454) {
            ctx->pc = 0x733468u;
            goto label_733468;
        }
    }
    ctx->pc = 0x73345Cu;
    // 0x73345c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x73345Cu;
    {
        const bool branch_taken_0x73345c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x733460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73345Cu;
        // 0x733460: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73345c) {
            ctx->pc = 0x733468u;
            goto label_733468;
        }
    }
    ctx->pc = 0x733464u;
    // 0x733464: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x733464u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_733468:
    // 0x733468: 0xc175fe4  jal         func_5D7F90
    ctx->pc = 0x733468u;
    SET_GPR_U32(ctx, 31, 0x733470u);
    ctx->pc = 0x73346Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x733468u;
    // 0x73346c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7F90u, 0x733468u, 0x733470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x733470u;
label_733470:
    // 0x733470: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x733470u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x733474: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x733474u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x733478: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x733478u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x73347c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x73347cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x733480: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x733480u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x733484: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x733484u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x733488: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x733488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x73348c: 0x3e00008  jr          $ra
    ctx->pc = 0x73348Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x733490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73348Cu;
        // 0x733490: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73348Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x733494u;
    // 0x733494: 0x0  nop
    ctx->pc = 0x733494u;
    // NOP
}
