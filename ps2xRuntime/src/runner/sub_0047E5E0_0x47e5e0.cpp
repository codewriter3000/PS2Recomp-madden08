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

// Function: sub_0047E5E0
// Address: 0x47e5e0 - 0x47ec48
void sub_0047E5E0_0x47e5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047E5E0_0x47e5e0");
#endif

    switch (ctx->pc) {
        case 0x47e644u: goto label_47e644;
        case 0x47e694u: goto label_47e694;
        case 0x47e6b0u: goto label_47e6b0;
        case 0x47e730u: goto label_47e730;
        case 0x47e744u: goto label_47e744;
        case 0x47e758u: goto label_47e758;
        case 0x47e76cu: goto label_47e76c;
        case 0x47e780u: goto label_47e780;
        case 0x47e794u: goto label_47e794;
        case 0x47e7a8u: goto label_47e7a8;
        case 0x47e7bcu: goto label_47e7bc;
        case 0x47e828u: goto label_47e828;
        case 0x47e83cu: goto label_47e83c;
        case 0x47e850u: goto label_47e850;
        case 0x47e864u: goto label_47e864;
        case 0x47e878u: goto label_47e878;
        case 0x47e88cu: goto label_47e88c;
        case 0x47e8a0u: goto label_47e8a0;
        case 0x47e8b4u: goto label_47e8b4;
        case 0x47e8c8u: goto label_47e8c8;
        case 0x47e8dcu: goto label_47e8dc;
        case 0x47e8f0u: goto label_47e8f0;
        case 0x47e904u: goto label_47e904;
        case 0x47e9ecu: goto label_47e9ec;
        case 0x47eabcu: goto label_47eabc;
        case 0x47ead0u: goto label_47ead0;
        case 0x47eae4u: goto label_47eae4;
        case 0x47eaf4u: goto label_47eaf4;
        case 0x47eb04u: goto label_47eb04;
        case 0x47eb58u: goto label_47eb58;
        case 0x47eb84u: goto label_47eb84;
        case 0x47ebd8u: goto label_47ebd8;
        case 0x47ebecu: goto label_47ebec;
        case 0x47ec00u: goto label_47ec00;
        case 0x47ec14u: goto label_47ec14;
        case 0x47ec28u: goto label_47ec28;
        default: break;
    }

    ctx->pc = 0x47e5e0u;

    // 0x47e5e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x47e5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x47e5e4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x47e5e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x47e5e8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x47e5e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47e5ec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x47e5ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x47e5f0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x47e5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x47e5f4: 0x2603fffe  addiu       $v1, $s0, -0x2
    ctx->pc = 0x47e5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967294));
    // 0x47e5f8: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x47e5f8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x47e5fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x47e5fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47e600: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47e600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47e604: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x47e604u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47e608: 0x2c62003a  sltiu       $v0, $v1, 0x3A
    ctx->pc = 0x47e608u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)58) ? 1 : 0);
    // 0x47e60c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x47E60Cu;
    {
        const bool branch_taken_0x47e60c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E60Cu;
        // 0x47e610: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e60c) {
            ctx->pc = 0x47E630u;
            goto label_47e630;
        }
    }
    ctx->pc = 0x47E614u;
    // 0x47e614: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x47e614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x47e618: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x47e618u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x47e61c: 0x24427dc0  addiu       $v0, $v0, 0x7DC0
    ctx->pc = 0x47e61cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32192));
    // 0x47e620: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x47e620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x47e624: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x47e624u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x47e628: 0x800008  jr          $a0
    ctx->pc = 0x47E628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x47E630u: goto label_47e630;
            case 0x47E644u: goto label_47e644;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47E628u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x47E630u;
label_47e630:
    // 0x47e630: 0x8e241c54  lw          $a0, 0x1C54($s1)
    ctx->pc = 0x47e630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7252)));
    // 0x47e634: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x47e634u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47e638: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x47e638u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47e63c: 0xc11f072  jal         func_47C1C8
    ctx->pc = 0x47E63Cu;
    SET_GPR_U32(ctx, 31, 0x47E644u);
    ctx->pc = 0x47E640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E63Cu;
    // 0x47e640: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C1C8u, 0x47E63Cu, 0x47E644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E644u;
label_47e644:
    // 0x47e644: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x47e644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47e648: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x47e648u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47e64c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x47e64cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x47e650: 0x80437d7d  lb          $v1, 0x7D7D($v0)
    ctx->pc = 0x47e650u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 32125)));
    // 0x47e654: 0x18600011  blez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x47E654u;
    {
        const bool branch_taken_0x47e654 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x47E658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E654u;
        // 0x47e658: 0x2862000a  slti        $v0, $v1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e654) {
            ctx->pc = 0x47E69Cu;
            goto label_47e69c;
        }
    }
    ctx->pc = 0x47E65Cu;
    // 0x47e65c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x47E65Cu;
    {
        const bool branch_taken_0x47e65c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47E660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E65Cu;
        // 0x47e660: 0x24020050  addiu       $v0, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e65c) {
            ctx->pc = 0x47E67Cu;
            goto label_47e67c;
        }
    }
    ctx->pc = 0x47E664u;
    // 0x47e664: 0x2862000e  slti        $v0, $v1, 0xE
    ctx->pc = 0x47e664u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x47e668: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x47E668u;
    {
        const bool branch_taken_0x47e668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E668u;
        // 0x47e66c: 0x2862000b  slti        $v0, $v1, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e668) {
            ctx->pc = 0x47E69Cu;
            goto label_47e69c;
        }
    }
    ctx->pc = 0x47E670u;
    // 0x47e670: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x47E670u;
    {
        const bool branch_taken_0x47e670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47E674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E670u;
        // 0x47e674: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e670) {
            ctx->pc = 0x47E6A0u;
            goto label_47e6a0;
        }
    }
    ctx->pc = 0x47E678u;
    // 0x47e678: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x47e678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_47e67c:
    // 0x47e67c: 0x1202000c  beq         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x47E67Cu;
    {
        const bool branch_taken_0x47e67c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x47E680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E67Cu;
        // 0x47e680: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e67c) {
            ctx->pc = 0x47E6B0u;
            goto label_47e6b0;
        }
    }
    ctx->pc = 0x47E684u;
    // 0x47e684: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x47e684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47e688: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x47e688u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47e68c: 0xc11f918  jal         func_47E460
    ctx->pc = 0x47E68Cu;
    SET_GPR_U32(ctx, 31, 0x47E694u);
    ctx->pc = 0x47E690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E68Cu;
    // 0x47e690: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x47E460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47E460u, 0x47E68Cu, 0x47E694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E694u;
label_47e694:
    // 0x47e694: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x47E694u;
    {
        const bool branch_taken_0x47e694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E694u;
        // 0x47e698: 0x2603fffe  addiu       $v1, $s0, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e694) {
            ctx->pc = 0x47E6B4u;
            goto label_47e6b4;
        }
    }
    ctx->pc = 0x47E69Cu;
label_47e69c:
    // 0x47e69c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x47e69cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_47e6a0:
    // 0x47e6a0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x47e6a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47e6a4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x47e6a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47e6a8: 0xc11f918  jal         func_47E460
    ctx->pc = 0x47E6A8u;
    SET_GPR_U32(ctx, 31, 0x47E6B0u);
    ctx->pc = 0x47E6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E6A8u;
    // 0x47e6ac: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x47E460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47E460u, 0x47E6A8u, 0x47E6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E6B0u;
label_47e6b0:
    // 0x47e6b0: 0x2603fffe  addiu       $v1, $s0, -0x2
    ctx->pc = 0x47e6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967294));
label_47e6b4:
    // 0x47e6b4: 0x2c620036  sltiu       $v0, $v1, 0x36
    ctx->pc = 0x47e6b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)54) ? 1 : 0);
    // 0x47e6b8: 0x1040015b  beqz        $v0, . + 4 + (0x15B << 2)
    ctx->pc = 0x47E6B8u;
    {
        const bool branch_taken_0x47e6b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E6B8u;
        // 0x47e6bc: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e6b8) {
            ctx->pc = 0x47EC28u;
            goto label_47ec28;
        }
    }
    ctx->pc = 0x47E6C0u;
    // 0x47e6c0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x47e6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x47e6c4: 0x24427eb0  addiu       $v0, $v0, 0x7EB0
    ctx->pc = 0x47e6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32432));
    // 0x47e6c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x47e6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x47e6cc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x47e6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x47e6d0: 0x800008  jr          $a0
    ctx->pc = 0x47E6D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x47E6D8u: goto label_47e6d8;
            case 0x47E7C4u: goto label_47e7c4;
            case 0x47E90Cu: goto label_47e90c;
            case 0x47E934u: goto label_47e934;
            case 0x47E95Cu: goto label_47e95c;
            case 0x47E9B0u: goto label_47e9b0;
            case 0x47EA04u: goto label_47ea04;
            case 0x47EA64u: goto label_47ea64;
            case 0x47EB0Cu: goto label_47eb0c;
            case 0x47EB8Cu: goto label_47eb8c;
            case 0x47EC28u: goto label_47ec28;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47E6D0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x47E6D8u;
label_47e6d8:
    // 0x47e6d8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x47e6d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x47e6dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x47e6dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47e6e0: 0x0  nop
    ctx->pc = 0x47e6e0u;
    // NOP
    // 0x47e6e4: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x47e6e4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47e6e8: 0x0  nop
    ctx->pc = 0x47e6e8u;
    // NOP
    // 0x47e6ec: 0x4500014e  bc1f        . + 4 + (0x14E << 2)
    ctx->pc = 0x47E6ECu;
    {
        const bool branch_taken_0x47e6ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x47E6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E6ECu;
        // 0x47e6f0: 0x8f828378  lw          $v0, -0x7C88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e6ec) {
            ctx->pc = 0x47EC28u;
            goto label_47ec28;
        }
    }
    ctx->pc = 0x47E6F4u;
    // 0x47e6f4: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x47e6f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47e6f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x47e6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x47e6fc: 0x80447d7d  lb          $a0, 0x7D7D($v0)
    ctx->pc = 0x47e6fcu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 32125)));
    // 0x47e700: 0x2c83000d  sltiu       $v1, $a0, 0xD
    ctx->pc = 0x47e700u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x47e704: 0x10600148  beqz        $v1, . + 4 + (0x148 << 2)
    ctx->pc = 0x47E704u;
    {
        const bool branch_taken_0x47e704 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E704u;
        // 0x47e708: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e704) {
            ctx->pc = 0x47EC28u;
            goto label_47ec28;
        }
    }
    ctx->pc = 0x47E70Cu;
    // 0x47e70c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x47e70cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x47e710: 0x24427f90  addiu       $v0, $v0, 0x7F90
    ctx->pc = 0x47e710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32656));
    // 0x47e714: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x47e714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x47e718: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x47e718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x47e71c: 0x800008  jr          $a0
    ctx->pc = 0x47E71Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x47E724u: goto label_47e724;
            case 0x47E738u: goto label_47e738;
            case 0x47E74Cu: goto label_47e74c;
            case 0x47E760u: goto label_47e760;
            case 0x47E774u: goto label_47e774;
            case 0x47E788u: goto label_47e788;
            case 0x47E79Cu: goto label_47e79c;
            case 0x47E7B0u: goto label_47e7b0;
            case 0x47EC28u: goto label_47ec28;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47E71Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x47E724u;
label_47e724:
    // 0x47e724: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x47e724u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47e728: 0xc120170  jal         func_4805C0
    ctx->pc = 0x47E728u;
    SET_GPR_U32(ctx, 31, 0x47E730u);
    ctx->pc = 0x47E72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E728u;
    // 0x47e72c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4805C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4805C0u, 0x47E728u, 0x47E730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E730u;
label_47e730:
    // 0x47e730: 0x1000013e  b           . + 4 + (0x13E << 2)
    ctx->pc = 0x47E730u;
    {
        const bool branch_taken_0x47e730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E730u;
        // 0x47e734: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e730) {
            ctx->pc = 0x47EC2Cu;
            goto label_47ec2c;
        }
    }
    ctx->pc = 0x47E738u;
label_47e738:
    // 0x47e738: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x47e738u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47e73c: 0xc120170  jal         func_4805C0
    ctx->pc = 0x47E73Cu;
    SET_GPR_U32(ctx, 31, 0x47E744u);
    ctx->pc = 0x47E740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E73Cu;
    // 0x47e740: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4805C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4805C0u, 0x47E73Cu, 0x47E744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E744u;
label_47e744:
    // 0x47e744: 0x10000139  b           . + 4 + (0x139 << 2)
    ctx->pc = 0x47E744u;
    {
        const bool branch_taken_0x47e744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E744u;
        // 0x47e748: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e744) {
            ctx->pc = 0x47EC2Cu;
            goto label_47ec2c;
        }
    }
    ctx->pc = 0x47E74Cu;
label_47e74c:
    // 0x47e74c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x47e74cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47e750: 0xc120170  jal         func_4805C0
    ctx->pc = 0x47E750u;
    SET_GPR_U32(ctx, 31, 0x47E758u);
    ctx->pc = 0x47E754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E750u;
    // 0x47e754: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4805C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4805C0u, 0x47E750u, 0x47E758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E758u;
label_47e758:
    // 0x47e758: 0x10000134  b           . + 4 + (0x134 << 2)
    ctx->pc = 0x47E758u;
    {
        const bool branch_taken_0x47e758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E758u;
        // 0x47e75c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e758) {
            ctx->pc = 0x47EC2Cu;
            goto label_47ec2c;
        }
    }
    ctx->pc = 0x47E760u;
label_47e760:
    // 0x47e760: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x47e760u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47e764: 0xc120170  jal         func_4805C0
    ctx->pc = 0x47E764u;
    SET_GPR_U32(ctx, 31, 0x47E76Cu);
    ctx->pc = 0x47E768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E764u;
    // 0x47e768: 0x2404001b  addiu       $a0, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4805C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4805C0u, 0x47E764u, 0x47E76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E76Cu;
label_47e76c:
    // 0x47e76c: 0x1000012f  b           . + 4 + (0x12F << 2)
    ctx->pc = 0x47E76Cu;
    {
        const bool branch_taken_0x47e76c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E76Cu;
        // 0x47e770: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e76c) {
            ctx->pc = 0x47EC2Cu;
            goto label_47ec2c;
        }
    }
    ctx->pc = 0x47E774u;
label_47e774:
    // 0x47e774: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x47e774u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47e778: 0xc120170  jal         func_4805C0
    ctx->pc = 0x47E778u;
    SET_GPR_U32(ctx, 31, 0x47E780u);
    ctx->pc = 0x47E77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E778u;
    // 0x47e77c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4805C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4805C0u, 0x47E778u, 0x47E780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E780u;
label_47e780:
    // 0x47e780: 0x1000012a  b           . + 4 + (0x12A << 2)
    ctx->pc = 0x47E780u;
    {
        const bool branch_taken_0x47e780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E780u;
        // 0x47e784: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e780) {
            ctx->pc = 0x47EC2Cu;
            goto label_47ec2c;
        }
    }
    ctx->pc = 0x47E788u;
label_47e788:
    // 0x47e788: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x47e788u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47e78c: 0xc120170  jal         func_4805C0
    ctx->pc = 0x47E78Cu;
    SET_GPR_U32(ctx, 31, 0x47E794u);
    ctx->pc = 0x47E790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E78Cu;
    // 0x47e790: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4805C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4805C0u, 0x47E78Cu, 0x47E794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E794u;
label_47e794:
    // 0x47e794: 0x10000125  b           . + 4 + (0x125 << 2)
    ctx->pc = 0x47E794u;
    {
        const bool branch_taken_0x47e794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E794u;
        // 0x47e798: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e794) {
            ctx->pc = 0x47EC2Cu;
            goto label_47ec2c;
        }
    }
    ctx->pc = 0x47E79Cu;
label_47e79c:
    // 0x47e79c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x47e79cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47e7a0: 0xc120170  jal         func_4805C0
    ctx->pc = 0x47E7A0u;
    SET_GPR_U32(ctx, 31, 0x47E7A8u);
    ctx->pc = 0x47E7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E7A0u;
    // 0x47e7a4: 0x2404001d  addiu       $a0, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4805C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4805C0u, 0x47E7A0u, 0x47E7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E7A8u;
label_47e7a8:
    // 0x47e7a8: 0x10000120  b           . + 4 + (0x120 << 2)
    ctx->pc = 0x47E7A8u;
    {
        const bool branch_taken_0x47e7a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E7A8u;
        // 0x47e7ac: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e7a8) {
            ctx->pc = 0x47EC2Cu;
            goto label_47ec2c;
        }
    }
    ctx->pc = 0x47E7B0u;
label_47e7b0:
    // 0x47e7b0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x47e7b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47e7b4: 0xc120170  jal         func_4805C0
    ctx->pc = 0x47E7B4u;
    SET_GPR_U32(ctx, 31, 0x47E7BCu);
    ctx->pc = 0x47E7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E7B4u;
    // 0x47e7b8: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4805C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4805C0u, 0x47E7B4u, 0x47E7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E7BCu;
label_47e7bc:
    // 0x47e7bc: 0x1000011b  b           . + 4 + (0x11B << 2)
    ctx->pc = 0x47E7BCu;
    {
        const bool branch_taken_0x47e7bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E7BCu;
        // 0x47e7c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e7bc) {
            ctx->pc = 0x47EC2Cu;
            goto label_47ec2c;
        }
    }
    ctx->pc = 0x47E7C4u;
label_47e7c4:
    // 0x47e7c4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x47e7c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x47e7c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x47e7c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47e7cc: 0x0  nop
    ctx->pc = 0x47e7ccu;
    // NOP
    // 0x47e7d0: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x47e7d0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47e7d4: 0x0  nop
    ctx->pc = 0x47e7d4u;
    // NOP
    // 0x47e7d8: 0x45000113  bc1f        . + 4 + (0x113 << 2)
    ctx->pc = 0x47E7D8u;
    {
        const bool branch_taken_0x47e7d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x47E7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E7D8u;
        // 0x47e7dc: 0x8f838378  lw          $v1, -0x7C88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e7d8) {
            ctx->pc = 0x47EC28u;
            goto label_47ec28;
        }
    }
    ctx->pc = 0x47E7E0u;
    // 0x47e7e0: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x47e7e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47e7e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x47e7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x47e7e8: 0x90627d7d  lbu         $v0, 0x7D7D($v1)
    ctx->pc = 0x47e7e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32125)));
    // 0x47e7ec: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x47e7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x47e7f0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x47e7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x47e7f4: 0x22603  sra         $a0, $v0, 24
    ctx->pc = 0x47e7f4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
    // 0x47e7f8: 0x2c83000d  sltiu       $v1, $a0, 0xD
    ctx->pc = 0x47e7f8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x47e7fc: 0x1060010a  beqz        $v1, . + 4 + (0x10A << 2)
    ctx->pc = 0x47E7FCu;
    {
        const bool branch_taken_0x47e7fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E7FCu;
        // 0x47e800: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e7fc) {
            ctx->pc = 0x47EC28u;
            goto label_47ec28;
        }
    }
    ctx->pc = 0x47E804u;
    // 0x47e804: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x47e804u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x47e808: 0x24427fd0  addiu       $v0, $v0, 0x7FD0
    ctx->pc = 0x47e808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32720));
    // 0x47e80c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x47e80cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x47e810: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x47e810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x47e814: 0x800008  jr          $a0
    ctx->pc = 0x47E814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x47E81Cu: goto label_47e81c;
            case 0x47E830u: goto label_47e830;
            case 0x47E844u: goto label_47e844;
            case 0x47E858u: goto label_47e858;
            case 0x47E86Cu: goto label_47e86c;
            case 0x47E880u: goto label_47e880;
            case 0x47E894u: goto label_47e894;
            case 0x47E8A8u: goto label_47e8a8;
            case 0x47E8BCu: goto label_47e8bc;
            case 0x47E8D0u: goto label_47e8d0;
            case 0x47E8E4u: goto label_47e8e4;
            case 0x47E8F8u: goto label_47e8f8;
            case 0x47EC28u: goto label_47ec28;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47E814u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x47E81Cu;
label_47e81c:
    // 0x47e81c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x47e81cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47e820: 0xc120170  jal         func_4805C0
    ctx->pc = 0x47E820u;
    SET_GPR_U32(ctx, 31, 0x47E828u);
    ctx->pc = 0x47E824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E820u;
    // 0x47e824: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4805C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4805C0u, 0x47E820u, 0x47E828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E828u;
label_47e828:
    // 0x47e828: 0x10000100  b           . + 4 + (0x100 << 2)
    ctx->pc = 0x47E828u;
    {
        const bool branch_taken_0x47e828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E828u;
        // 0x47e82c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e828) {
            ctx->pc = 0x47EC2Cu;
            goto label_47ec2c;
        }
    }
    ctx->pc = 0x47E830u;
label_47e830:
    // 0x47e830: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x47e830u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47e834: 0xc120170  jal         func_4805C0
    ctx->pc = 0x47E834u;
    SET_GPR_U32(ctx, 31, 0x47E83Cu);
    ctx->pc = 0x47E838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E834u;
    // 0x47e838: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4805C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4805C0u, 0x47E834u, 0x47E83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E83Cu;
label_47e83c:
    // 0x47e83c: 0x100000fb  b           . + 4 + (0xFB << 2)
    ctx->pc = 0x47E83Cu;
    {
        const bool branch_taken_0x47e83c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E83Cu;
        // 0x47e840: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e83c) {
            ctx->pc = 0x47EC2Cu;
            goto label_47ec2c;
        }
    }
    ctx->pc = 0x47E844u;
label_47e844:
    // 0x47e844: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x47e844u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47e848: 0xc120170  jal         func_4805C0
    ctx->pc = 0x47E848u;
    SET_GPR_U32(ctx, 31, 0x47E850u);
    ctx->pc = 0x47E84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E848u;
    // 0x47e84c: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4805C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4805C0u, 0x47E848u, 0x47E850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E850u;
label_47e850:
    // 0x47e850: 0x100000f6  b           . + 4 + (0xF6 << 2)
    ctx->pc = 0x47E850u;
    {
        const bool branch_taken_0x47e850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E850u;
        // 0x47e854: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e850) {
            ctx->pc = 0x47EC2Cu;
            goto label_47ec2c;
        }
    }
    ctx->pc = 0x47E858u;
label_47e858:
    // 0x47e858: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x47e858u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47e85c: 0xc120170  jal         func_4805C0
    ctx->pc = 0x47E85Cu;
    SET_GPR_U32(ctx, 31, 0x47E864u);
    ctx->pc = 0x47E860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E85Cu;
    // 0x47e860: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4805C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4805C0u, 0x47E85Cu, 0x47E864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E864u;
label_47e864:
    // 0x47e864: 0x100000f1  b           . + 4 + (0xF1 << 2)
    ctx->pc = 0x47E864u;
    {
        const bool branch_taken_0x47e864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E864u;
        // 0x47e868: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e864) {
            ctx->pc = 0x47EC2Cu;
            goto label_47ec2c;
        }
    }
    ctx->pc = 0x47E86Cu;
label_47e86c:
    // 0x47e86c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x47e86cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47e870: 0xc120170  jal         func_4805C0
    ctx->pc = 0x47E870u;
    SET_GPR_U32(ctx, 31, 0x47E878u);
    ctx->pc = 0x47E874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E870u;
    // 0x47e874: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4805C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4805C0u, 0x47E870u, 0x47E878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E878u;
label_47e878:
    // 0x47e878: 0x100000ec  b           . + 4 + (0xEC << 2)
    ctx->pc = 0x47E878u;
    {
        const bool branch_taken_0x47e878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E878u;
        // 0x47e87c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e878) {
            ctx->pc = 0x47EC2Cu;
            goto label_47ec2c;
        }
    }
    ctx->pc = 0x47E880u;
label_47e880:
    // 0x47e880: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x47e880u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47e884: 0xc120170  jal         func_4805C0
    ctx->pc = 0x47E884u;
    SET_GPR_U32(ctx, 31, 0x47E88Cu);
    ctx->pc = 0x47E888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E884u;
    // 0x47e888: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4805C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4805C0u, 0x47E884u, 0x47E88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E88Cu;
label_47e88c:
    // 0x47e88c: 0x100000e7  b           . + 4 + (0xE7 << 2)
    ctx->pc = 0x47E88Cu;
    {
        const bool branch_taken_0x47e88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E88Cu;
        // 0x47e890: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e88c) {
            ctx->pc = 0x47EC2Cu;
            goto label_47ec2c;
        }
    }
    ctx->pc = 0x47E894u;
label_47e894:
    // 0x47e894: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x47e894u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47e898: 0xc120170  jal         func_4805C0
    ctx->pc = 0x47E898u;
    SET_GPR_U32(ctx, 31, 0x47E8A0u);
    ctx->pc = 0x47E89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E898u;
    // 0x47e89c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4805C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4805C0u, 0x47E898u, 0x47E8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E8A0u;
label_47e8a0:
    // 0x47e8a0: 0x100000e2  b           . + 4 + (0xE2 << 2)
    ctx->pc = 0x47E8A0u;
    {
        const bool branch_taken_0x47e8a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E8A0u;
        // 0x47e8a4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e8a0) {
            ctx->pc = 0x47EC2Cu;
            goto label_47ec2c;
        }
    }
    ctx->pc = 0x47E8A8u;
label_47e8a8:
    // 0x47e8a8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x47e8a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47e8ac: 0xc120170  jal         func_4805C0
    ctx->pc = 0x47E8ACu;
    SET_GPR_U32(ctx, 31, 0x47E8B4u);
    ctx->pc = 0x47E8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E8ACu;
    // 0x47e8b0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4805C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4805C0u, 0x47E8ACu, 0x47E8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E8B4u;
label_47e8b4:
    // 0x47e8b4: 0x100000dd  b           . + 4 + (0xDD << 2)
    ctx->pc = 0x47E8B4u;
    {
        const bool branch_taken_0x47e8b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E8B4u;
        // 0x47e8b8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e8b4) {
            ctx->pc = 0x47EC2Cu;
            goto label_47ec2c;
        }
    }
    ctx->pc = 0x47E8BCu;
label_47e8bc:
    // 0x47e8bc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x47e8bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47e8c0: 0xc120170  jal         func_4805C0
    ctx->pc = 0x47E8C0u;
    SET_GPR_U32(ctx, 31, 0x47E8C8u);
    ctx->pc = 0x47E8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E8C0u;
    // 0x47e8c4: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4805C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4805C0u, 0x47E8C0u, 0x47E8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E8C8u;
label_47e8c8:
    // 0x47e8c8: 0x100000d8  b           . + 4 + (0xD8 << 2)
    ctx->pc = 0x47E8C8u;
    {
        const bool branch_taken_0x47e8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E8C8u;
        // 0x47e8cc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e8c8) {
            ctx->pc = 0x47EC2Cu;
            goto label_47ec2c;
        }
    }
    ctx->pc = 0x47E8D0u;
label_47e8d0:
    // 0x47e8d0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x47e8d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47e8d4: 0xc120170  jal         func_4805C0
    ctx->pc = 0x47E8D4u;
    SET_GPR_U32(ctx, 31, 0x47E8DCu);
    ctx->pc = 0x47E8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E8D4u;
    // 0x47e8d8: 0x2404001e  addiu       $a0, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4805C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4805C0u, 0x47E8D4u, 0x47E8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E8DCu;
label_47e8dc:
    // 0x47e8dc: 0x100000d3  b           . + 4 + (0xD3 << 2)
    ctx->pc = 0x47E8DCu;
    {
        const bool branch_taken_0x47e8dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E8DCu;
        // 0x47e8e0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e8dc) {
            ctx->pc = 0x47EC2Cu;
            goto label_47ec2c;
        }
    }
    ctx->pc = 0x47E8E4u;
label_47e8e4:
    // 0x47e8e4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x47e8e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47e8e8: 0xc120170  jal         func_4805C0
    ctx->pc = 0x47E8E8u;
    SET_GPR_U32(ctx, 31, 0x47E8F0u);
    ctx->pc = 0x47E8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E8E8u;
    // 0x47e8ec: 0x24040021  addiu       $a0, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4805C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4805C0u, 0x47E8E8u, 0x47E8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E8F0u;
label_47e8f0:
    // 0x47e8f0: 0x100000ce  b           . + 4 + (0xCE << 2)
    ctx->pc = 0x47E8F0u;
    {
        const bool branch_taken_0x47e8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E8F0u;
        // 0x47e8f4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e8f0) {
            ctx->pc = 0x47EC2Cu;
            goto label_47ec2c;
        }
    }
    ctx->pc = 0x47E8F8u;
label_47e8f8:
    // 0x47e8f8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x47e8f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47e8fc: 0xc120170  jal         func_4805C0
    ctx->pc = 0x47E8FCu;
    SET_GPR_U32(ctx, 31, 0x47E904u);
    ctx->pc = 0x47E900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E8FCu;
    // 0x47e900: 0x2404001f  addiu       $a0, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4805C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4805C0u, 0x47E8FCu, 0x47E904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E904u;
label_47e904:
    // 0x47e904: 0x100000c9  b           . + 4 + (0xC9 << 2)
    ctx->pc = 0x47E904u;
    {
        const bool branch_taken_0x47e904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E904u;
        // 0x47e908: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e904) {
            ctx->pc = 0x47EC2Cu;
            goto label_47ec2c;
        }
    }
    ctx->pc = 0x47E90Cu;
label_47e90c:
    // 0x47e90c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x47e90cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47e910: 0x0  nop
    ctx->pc = 0x47e910u;
    // NOP
    // 0x47e914: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x47e914u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47e918: 0x0  nop
    ctx->pc = 0x47e918u;
    // NOP
    // 0x47e91c: 0x450000c2  bc1f        . + 4 + (0xC2 << 2)
    ctx->pc = 0x47E91Cu;
    {
        const bool branch_taken_0x47e91c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x47E920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E91Cu;
        // 0x47e920: 0x8f828378  lw          $v0, -0x7C88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e91c) {
            ctx->pc = 0x47EC28u;
            goto label_47ec28;
        }
    }
    ctx->pc = 0x47E924u;
    // 0x47e924: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x47e924u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47e928: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x47e928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x47e92c: 0x100000be  b           . + 4 + (0xBE << 2)
    ctx->pc = 0x47E92Cu;
    {
        const bool branch_taken_0x47e92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E92Cu;
        // 0x47e930: 0xe4407d4c  swc1        $f0, 0x7D4C($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32076), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e92c) {
            ctx->pc = 0x47EC28u;
            goto label_47ec28;
        }
    }
    ctx->pc = 0x47E934u;
label_47e934:
    // 0x47e934: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x47e934u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47e938: 0x0  nop
    ctx->pc = 0x47e938u;
    // NOP
    // 0x47e93c: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x47e93cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47e940: 0x0  nop
    ctx->pc = 0x47e940u;
    // NOP
    // 0x47e944: 0x450000b8  bc1f        . + 4 + (0xB8 << 2)
    ctx->pc = 0x47E944u;
    {
        const bool branch_taken_0x47e944 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x47E948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E944u;
        // 0x47e948: 0x8f828378  lw          $v0, -0x7C88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e944) {
            ctx->pc = 0x47EC28u;
            goto label_47ec28;
        }
    }
    ctx->pc = 0x47E94Cu;
    // 0x47e94c: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x47e94cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47e950: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x47e950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x47e954: 0x100000b4  b           . + 4 + (0xB4 << 2)
    ctx->pc = 0x47E954u;
    {
        const bool branch_taken_0x47e954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E954u;
        // 0x47e958: 0xe4407d50  swc1        $f0, 0x7D50($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32080), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e954) {
            ctx->pc = 0x47EC28u;
            goto label_47ec28;
        }
    }
    ctx->pc = 0x47E95Cu;
label_47e95c:
    // 0x47e95c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x47e95cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x47e960: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x47e960u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47e964: 0x0  nop
    ctx->pc = 0x47e964u;
    // NOP
    // 0x47e968: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x47e968u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47e96c: 0x0  nop
    ctx->pc = 0x47e96cu;
    // NOP
    // 0x47e970: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x47E970u;
    {
        const bool branch_taken_0x47e970 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x47E974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E970u;
        // 0x47e974: 0x8f828378  lw          $v0, -0x7C88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e970) {
            ctx->pc = 0x47E9A0u;
            goto label_47e9a0;
        }
    }
    ctx->pc = 0x47E978u;
    // 0x47e978: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x47e978u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47e97c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x47e97cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x47e980: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x47e980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x47e984: 0x80437d7d  lb          $v1, 0x7D7D($v0)
    ctx->pc = 0x47e984u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 32125)));
    // 0x47e988: 0x146500a8  bne         $v1, $a1, . + 4 + (0xA8 << 2)
    ctx->pc = 0x47E988u;
    {
        const bool branch_taken_0x47e988 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x47E98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E988u;
        // 0x47e98c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e988) {
            ctx->pc = 0x47EC2Cu;
            goto label_47ec2c;
        }
    }
    ctx->pc = 0x47E990u;
    // 0x47e990: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x47e990u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x47e994: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x47e994u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47e998: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x47E998u;
    {
        const bool branch_taken_0x47e998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x47e998) {
            ctx->pc = 0x47E9E4u;
            goto label_47e9e4;
        }
    }
    ctx->pc = 0x47E9A0u;
label_47e9a0:
    // 0x47e9a0: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x47e9a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47e9a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x47e9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x47e9a8: 0x1000009f  b           . + 4 + (0x9F << 2)
    ctx->pc = 0x47E9A8u;
    {
        const bool branch_taken_0x47e9a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E9A8u;
        // 0x47e9ac: 0xac407d54  sw          $zero, 0x7D54($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 32084), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e9a8) {
            ctx->pc = 0x47EC28u;
            goto label_47ec28;
        }
    }
    ctx->pc = 0x47E9B0u;
label_47e9b0:
    // 0x47e9b0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x47e9b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x47e9b4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x47e9b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47e9b8: 0x0  nop
    ctx->pc = 0x47e9b8u;
    // NOP
    // 0x47e9bc: 0x460ca032  c.eq.s      $f20, $f12
    ctx->pc = 0x47e9bcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47e9c0: 0x0  nop
    ctx->pc = 0x47e9c0u;
    // NOP
    // 0x47e9c4: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x47E9C4u;
    {
        const bool branch_taken_0x47e9c4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x47E9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E9C4u;
        // 0x47e9c8: 0x8f828378  lw          $v0, -0x7C88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e9c4) {
            ctx->pc = 0x47E9F4u;
            goto label_47e9f4;
        }
    }
    ctx->pc = 0x47E9CCu;
    // 0x47e9cc: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x47e9ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47e9d0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x47e9d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x47e9d4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x47e9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x47e9d8: 0x80437d7d  lb          $v1, 0x7D7D($v0)
    ctx->pc = 0x47e9d8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 32125)));
    // 0x47e9dc: 0x14650093  bne         $v1, $a1, . + 4 + (0x93 << 2)
    ctx->pc = 0x47E9DCu;
    {
        const bool branch_taken_0x47e9dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x47E9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E9DCu;
        // 0x47e9e0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e9dc) {
            ctx->pc = 0x47EC2Cu;
            goto label_47ec2c;
        }
    }
    ctx->pc = 0x47E9E4u;
label_47e9e4:
    // 0x47e9e4: 0xc120170  jal         func_4805C0
    ctx->pc = 0x47E9E4u;
    SET_GPR_U32(ctx, 31, 0x47E9ECu);
    ctx->pc = 0x47E9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E9E4u;
    // 0x47e9e8: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4805C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4805C0u, 0x47E9E4u, 0x47E9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E9ECu;
label_47e9ec:
    // 0x47e9ec: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x47E9ECu;
    {
        const bool branch_taken_0x47e9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E9ECu;
        // 0x47e9f0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e9ec) {
            ctx->pc = 0x47EC2Cu;
            goto label_47ec2c;
        }
    }
    ctx->pc = 0x47E9F4u;
label_47e9f4:
    // 0x47e9f4: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x47e9f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47e9f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x47e9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x47e9fc: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x47E9FCu;
    {
        const bool branch_taken_0x47e9fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47EA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E9FCu;
        // 0x47ea00: 0xac407d58  sw          $zero, 0x7D58($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 32088), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e9fc) {
            ctx->pc = 0x47EC28u;
            goto label_47ec28;
        }
    }
    ctx->pc = 0x47EA04u;
label_47ea04:
    // 0x47ea04: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x47ea04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47ea08: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x47ea08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47ea0c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x47ea0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x47ea10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x47ea10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x47ea14: 0x80437d7d  lb          $v1, 0x7D7D($v0)
    ctx->pc = 0x47ea14u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 32125)));
    // 0x47ea18: 0x1064000e  beq         $v1, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x47EA18u;
    {
        const bool branch_taken_0x47ea18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x47EA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EA18u;
        // 0x47ea1c: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ea18) {
            ctx->pc = 0x47EA54u;
            goto label_47ea54;
        }
    }
    ctx->pc = 0x47EA20u;
    // 0x47ea20: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x47EA20u;
    {
        const bool branch_taken_0x47ea20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47EA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EA20u;
        // 0x47ea24: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ea20) {
            ctx->pc = 0x47EA38u;
            goto label_47ea38;
        }
    }
    ctx->pc = 0x47EA28u;
    // 0x47ea28: 0x10620022  beq         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x47EA28u;
    {
        const bool branch_taken_0x47ea28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x47EA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EA28u;
        // 0x47ea2c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ea28) {
            ctx->pc = 0x47EAB4u;
            goto label_47eab4;
        }
    }
    ctx->pc = 0x47EA30u;
    // 0x47ea30: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x47EA30u;
    {
        const bool branch_taken_0x47ea30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x47ea30) {
            ctx->pc = 0x47EAFCu;
            goto label_47eafc;
        }
    }
    ctx->pc = 0x47EA38u;
label_47ea38:
    // 0x47ea38: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x47ea38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x47ea3c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x47EA3Cu;
    {
        const bool branch_taken_0x47ea3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x47EA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EA3Cu;
        // 0x47ea40: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ea3c) {
            ctx->pc = 0x47EA5Cu;
            goto label_47ea5c;
        }
    }
    ctx->pc = 0x47EA44u;
    // 0x47ea44: 0x10620029  beq         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x47EA44u;
    {
        const bool branch_taken_0x47ea44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x47EA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EA44u;
        // 0x47ea48: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ea44) {
            ctx->pc = 0x47EAECu;
            goto label_47eaec;
        }
    }
    ctx->pc = 0x47EA4Cu;
    // 0x47ea4c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x47EA4Cu;
    {
        const bool branch_taken_0x47ea4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x47ea4c) {
            ctx->pc = 0x47EAFCu;
            goto label_47eafc;
        }
    }
    ctx->pc = 0x47EA54u;
label_47ea54:
    // 0x47ea54: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x47EA54u;
    {
        const bool branch_taken_0x47ea54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47EA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EA54u;
        // 0x47ea58: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ea54) {
            ctx->pc = 0x47EAC8u;
            goto label_47eac8;
        }
    }
    ctx->pc = 0x47EA5Cu;
label_47ea5c:
    // 0x47ea5c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x47EA5Cu;
    {
        const bool branch_taken_0x47ea5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47EA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EA5Cu;
        // 0x47ea60: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ea5c) {
            ctx->pc = 0x47EADCu;
            goto label_47eadc;
        }
    }
    ctx->pc = 0x47EA64u;
label_47ea64:
    // 0x47ea64: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x47ea64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47ea68: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x47ea68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47ea6c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x47ea6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x47ea70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x47ea70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x47ea74: 0x80437d7d  lb          $v1, 0x7D7D($v0)
    ctx->pc = 0x47ea74u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 32125)));
    // 0x47ea78: 0x10640012  beq         $v1, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x47EA78u;
    {
        const bool branch_taken_0x47ea78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x47EA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EA78u;
        // 0x47ea7c: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ea78) {
            ctx->pc = 0x47EAC4u;
            goto label_47eac4;
        }
    }
    ctx->pc = 0x47EA80u;
    // 0x47ea80: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x47EA80u;
    {
        const bool branch_taken_0x47ea80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47EA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EA80u;
        // 0x47ea84: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ea80) {
            ctx->pc = 0x47EA98u;
            goto label_47ea98;
        }
    }
    ctx->pc = 0x47EA88u;
    // 0x47ea88: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x47EA88u;
    {
        const bool branch_taken_0x47ea88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x47EA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EA88u;
        // 0x47ea8c: 0x4600a307  neg.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_NEG_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ea88) {
            ctx->pc = 0x47EAB4u;
            goto label_47eab4;
        }
    }
    ctx->pc = 0x47EA90u;
    // 0x47ea90: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x47EA90u;
    {
        const bool branch_taken_0x47ea90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x47ea90) {
            ctx->pc = 0x47EAFCu;
            goto label_47eafc;
        }
    }
    ctx->pc = 0x47EA98u;
label_47ea98:
    // 0x47ea98: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x47ea98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x47ea9c: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x47EA9Cu;
    {
        const bool branch_taken_0x47ea9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x47EAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EA9Cu;
        // 0x47eaa0: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ea9c) {
            ctx->pc = 0x47EAD8u;
            goto label_47ead8;
        }
    }
    ctx->pc = 0x47EAA4u;
    // 0x47eaa4: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x47EAA4u;
    {
        const bool branch_taken_0x47eaa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x47EAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EAA4u;
        // 0x47eaa8: 0x4600a307  neg.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_NEG_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47eaa4) {
            ctx->pc = 0x47EAECu;
            goto label_47eaec;
        }
    }
    ctx->pc = 0x47EAACu;
    // 0x47eaac: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x47EAACu;
    {
        const bool branch_taken_0x47eaac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x47eaac) {
            ctx->pc = 0x47EAFCu;
            goto label_47eafc;
        }
    }
    ctx->pc = 0x47EAB4u;
label_47eab4:
    // 0x47eab4: 0xc120170  jal         func_4805C0
    ctx->pc = 0x47EAB4u;
    SET_GPR_U32(ctx, 31, 0x47EABCu);
    ctx->pc = 0x47EAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47EAB4u;
    // 0x47eab8: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4805C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4805C0u, 0x47EAB4u, 0x47EABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EABCu;
label_47eabc:
    // 0x47eabc: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x47EABCu;
    {
        const bool branch_taken_0x47eabc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47EAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EABCu;
        // 0x47eac0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47eabc) {
            ctx->pc = 0x47EC2Cu;
            goto label_47ec2c;
        }
    }
    ctx->pc = 0x47EAC4u;
label_47eac4:
    // 0x47eac4: 0x4600a307  neg.s       $f12, $f20
    ctx->pc = 0x47eac4u;
    ctx->f[12] = FPU_NEG_S(ctx->f[20]);
label_47eac8:
    // 0x47eac8: 0xc120170  jal         func_4805C0
    ctx->pc = 0x47EAC8u;
    SET_GPR_U32(ctx, 31, 0x47EAD0u);
    ctx->pc = 0x47EACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47EAC8u;
    // 0x47eacc: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4805C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4805C0u, 0x47EAC8u, 0x47EAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EAD0u;
label_47ead0:
    // 0x47ead0: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x47EAD0u;
    {
        const bool branch_taken_0x47ead0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47EAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EAD0u;
        // 0x47ead4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ead0) {
            ctx->pc = 0x47EC2Cu;
            goto label_47ec2c;
        }
    }
    ctx->pc = 0x47EAD8u;
label_47ead8:
    // 0x47ead8: 0x4600a307  neg.s       $f12, $f20
    ctx->pc = 0x47ead8u;
    ctx->f[12] = FPU_NEG_S(ctx->f[20]);
label_47eadc:
    // 0x47eadc: 0xc120170  jal         func_4805C0
    ctx->pc = 0x47EADCu;
    SET_GPR_U32(ctx, 31, 0x47EAE4u);
    ctx->pc = 0x47EAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47EADCu;
    // 0x47eae0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4805C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4805C0u, 0x47EADCu, 0x47EAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EAE4u;
label_47eae4:
    // 0x47eae4: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x47EAE4u;
    {
        const bool branch_taken_0x47eae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47EAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EAE4u;
        // 0x47eae8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47eae4) {
            ctx->pc = 0x47EC2Cu;
            goto label_47ec2c;
        }
    }
    ctx->pc = 0x47EAECu;
label_47eaec:
    // 0x47eaec: 0xc120170  jal         func_4805C0
    ctx->pc = 0x47EAECu;
    SET_GPR_U32(ctx, 31, 0x47EAF4u);
    ctx->pc = 0x47EAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47EAECu;
    // 0x47eaf0: 0x24040023  addiu       $a0, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4805C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4805C0u, 0x47EAECu, 0x47EAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EAF4u;
label_47eaf4:
    // 0x47eaf4: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x47EAF4u;
    {
        const bool branch_taken_0x47eaf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47EAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EAF4u;
        // 0x47eaf8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47eaf4) {
            ctx->pc = 0x47EC2Cu;
            goto label_47ec2c;
        }
    }
    ctx->pc = 0x47EAFCu;
label_47eafc:
    // 0x47eafc: 0xc120170  jal         func_4805C0
    ctx->pc = 0x47EAFCu;
    SET_GPR_U32(ctx, 31, 0x47EB04u);
    ctx->pc = 0x47EB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47EAFCu;
    // 0x47eb00: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4805C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4805C0u, 0x47EAFCu, 0x47EB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EB04u;
label_47eb04:
    // 0x47eb04: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x47EB04u;
    {
        const bool branch_taken_0x47eb04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47EB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EB04u;
        // 0x47eb08: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47eb04) {
            ctx->pc = 0x47EC2Cu;
            goto label_47ec2c;
        }
    }
    ctx->pc = 0x47EB0Cu;
label_47eb0c:
    // 0x47eb0c: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x47eb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47eb10: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x47eb10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47eb14: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x47eb14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x47eb18: 0x90627d7d  lbu         $v0, 0x7D7D($v1)
    ctx->pc = 0x47eb18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32125)));
    // 0x47eb1c: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x47eb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x47eb20: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x47eb20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x47eb24: 0x22603  sra         $a0, $v0, 24
    ctx->pc = 0x47eb24u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
    // 0x47eb28: 0x2c830009  sltiu       $v1, $a0, 0x9
    ctx->pc = 0x47eb28u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x47eb2c: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x47EB2Cu;
    {
        const bool branch_taken_0x47eb2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x47EB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EB2Cu;
        // 0x47eb30: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47eb2c) {
            ctx->pc = 0x47EB78u;
            goto label_47eb78;
        }
    }
    ctx->pc = 0x47EB34u;
    // 0x47eb34: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x47eb34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x47eb38: 0x24428010  addiu       $v0, $v0, -0x7FF0
    ctx->pc = 0x47eb38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934544));
    // 0x47eb3c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x47eb3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x47eb40: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x47eb40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x47eb44: 0x800008  jr          $a0
    ctx->pc = 0x47EB44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x47EB4Cu: goto label_47eb4c;
            case 0x47EB60u: goto label_47eb60;
            case 0x47EB68u: goto label_47eb68;
            case 0x47EB70u: goto label_47eb70;
            case 0x47EB78u: goto label_47eb78;
            case 0x47EC28u: goto label_47ec28;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47EB44u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x47EB4Cu;
label_47eb4c:
    // 0x47eb4c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x47eb4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47eb50: 0xc120170  jal         func_4805C0
    ctx->pc = 0x47EB50u;
    SET_GPR_U32(ctx, 31, 0x47EB58u);
    ctx->pc = 0x47EB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47EB50u;
    // 0x47eb54: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4805C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4805C0u, 0x47EB50u, 0x47EB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EB58u;
label_47eb58:
    // 0x47eb58: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x47EB58u;
    {
        const bool branch_taken_0x47eb58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47EB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EB58u;
        // 0x47eb5c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47eb58) {
            ctx->pc = 0x47EC2Cu;
            goto label_47ec2c;
        }
    }
    ctx->pc = 0x47EB60u;
label_47eb60:
    // 0x47eb60: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x47EB60u;
    {
        const bool branch_taken_0x47eb60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47EB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EB60u;
        // 0x47eb64: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47eb60) {
            ctx->pc = 0x47EBE4u;
            goto label_47ebe4;
        }
    }
    ctx->pc = 0x47EB68u;
label_47eb68:
    // 0x47eb68: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x47EB68u;
    {
        const bool branch_taken_0x47eb68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47EB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EB68u;
        // 0x47eb6c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47eb68) {
            ctx->pc = 0x47EBF8u;
            goto label_47ebf8;
        }
    }
    ctx->pc = 0x47EB70u;
label_47eb70:
    // 0x47eb70: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x47EB70u;
    {
        const bool branch_taken_0x47eb70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47EB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EB70u;
        // 0x47eb74: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47eb70) {
            ctx->pc = 0x47EC0Cu;
            goto label_47ec0c;
        }
    }
    ctx->pc = 0x47EB78u;
label_47eb78:
    // 0x47eb78: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x47eb78u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x47eb7c: 0xc120170  jal         func_4805C0
    ctx->pc = 0x47EB7Cu;
    SET_GPR_U32(ctx, 31, 0x47EB84u);
    ctx->pc = 0x47EB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47EB7Cu;
    // 0x47eb80: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4805C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4805C0u, 0x47EB7Cu, 0x47EB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EB84u;
label_47eb84:
    // 0x47eb84: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x47EB84u;
    {
        const bool branch_taken_0x47eb84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47EB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EB84u;
        // 0x47eb88: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47eb84) {
            ctx->pc = 0x47EC2Cu;
            goto label_47ec2c;
        }
    }
    ctx->pc = 0x47EB8Cu;
label_47eb8c:
    // 0x47eb8c: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x47eb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47eb90: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x47eb90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47eb94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x47eb94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x47eb98: 0x90627d7d  lbu         $v0, 0x7D7D($v1)
    ctx->pc = 0x47eb98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32125)));
    // 0x47eb9c: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x47eb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x47eba0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x47eba0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x47eba4: 0x22603  sra         $a0, $v0, 24
    ctx->pc = 0x47eba4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
    // 0x47eba8: 0x2c830009  sltiu       $v1, $a0, 0x9
    ctx->pc = 0x47eba8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x47ebac: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x47EBACu;
    {
        const bool branch_taken_0x47ebac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x47EBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EBACu;
        // 0x47ebb0: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ebac) {
            ctx->pc = 0x47EC1Cu;
            goto label_47ec1c;
        }
    }
    ctx->pc = 0x47EBB4u;
    // 0x47ebb4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x47ebb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x47ebb8: 0x24428040  addiu       $v0, $v0, -0x7FC0
    ctx->pc = 0x47ebb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934592));
    // 0x47ebbc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x47ebbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x47ebc0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x47ebc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x47ebc4: 0x800008  jr          $a0
    ctx->pc = 0x47EBC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x47EBCCu: goto label_47ebcc;
            case 0x47EBE0u: goto label_47ebe0;
            case 0x47EBF4u: goto label_47ebf4;
            case 0x47EC08u: goto label_47ec08;
            case 0x47EC1Cu: goto label_47ec1c;
            case 0x47EC28u: goto label_47ec28;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47EBC4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x47EBCCu;
label_47ebcc:
    // 0x47ebcc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x47ebccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47ebd0: 0xc120170  jal         func_4805C0
    ctx->pc = 0x47EBD0u;
    SET_GPR_U32(ctx, 31, 0x47EBD8u);
    ctx->pc = 0x47EBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47EBD0u;
    // 0x47ebd4: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4805C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4805C0u, 0x47EBD0u, 0x47EBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EBD8u;
label_47ebd8:
    // 0x47ebd8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x47EBD8u;
    {
        const bool branch_taken_0x47ebd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47EBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EBD8u;
        // 0x47ebdc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ebd8) {
            ctx->pc = 0x47EC2Cu;
            goto label_47ec2c;
        }
    }
    ctx->pc = 0x47EBE0u;
label_47ebe0:
    // 0x47ebe0: 0x4600a307  neg.s       $f12, $f20
    ctx->pc = 0x47ebe0u;
    ctx->f[12] = FPU_NEG_S(ctx->f[20]);
label_47ebe4:
    // 0x47ebe4: 0xc120170  jal         func_4805C0
    ctx->pc = 0x47EBE4u;
    SET_GPR_U32(ctx, 31, 0x47EBECu);
    ctx->pc = 0x47EBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47EBE4u;
    // 0x47ebe8: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4805C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4805C0u, 0x47EBE4u, 0x47EBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EBECu;
label_47ebec:
    // 0x47ebec: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x47EBECu;
    {
        const bool branch_taken_0x47ebec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47EBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EBECu;
        // 0x47ebf0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ebec) {
            ctx->pc = 0x47EC2Cu;
            goto label_47ec2c;
        }
    }
    ctx->pc = 0x47EBF4u;
label_47ebf4:
    // 0x47ebf4: 0x4600a307  neg.s       $f12, $f20
    ctx->pc = 0x47ebf4u;
    ctx->f[12] = FPU_NEG_S(ctx->f[20]);
label_47ebf8:
    // 0x47ebf8: 0xc120170  jal         func_4805C0
    ctx->pc = 0x47EBF8u;
    SET_GPR_U32(ctx, 31, 0x47EC00u);
    ctx->pc = 0x47EBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47EBF8u;
    // 0x47ebfc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4805C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4805C0u, 0x47EBF8u, 0x47EC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EC00u;
label_47ec00:
    // 0x47ec00: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x47EC00u;
    {
        const bool branch_taken_0x47ec00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47EC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EC00u;
        // 0x47ec04: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ec00) {
            ctx->pc = 0x47EC2Cu;
            goto label_47ec2c;
        }
    }
    ctx->pc = 0x47EC08u;
label_47ec08:
    // 0x47ec08: 0x4600a307  neg.s       $f12, $f20
    ctx->pc = 0x47ec08u;
    ctx->f[12] = FPU_NEG_S(ctx->f[20]);
label_47ec0c:
    // 0x47ec0c: 0xc120170  jal         func_4805C0
    ctx->pc = 0x47EC0Cu;
    SET_GPR_U32(ctx, 31, 0x47EC14u);
    ctx->pc = 0x47EC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47EC0Cu;
    // 0x47ec10: 0x24040022  addiu       $a0, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4805C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4805C0u, 0x47EC0Cu, 0x47EC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EC14u;
label_47ec14:
    // 0x47ec14: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x47EC14u;
    {
        const bool branch_taken_0x47ec14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47EC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EC14u;
        // 0x47ec18: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ec14) {
            ctx->pc = 0x47EC2Cu;
            goto label_47ec2c;
        }
    }
    ctx->pc = 0x47EC1Cu;
label_47ec1c:
    // 0x47ec1c: 0x4600a307  neg.s       $f12, $f20
    ctx->pc = 0x47ec1cu;
    ctx->f[12] = FPU_NEG_S(ctx->f[20]);
    // 0x47ec20: 0xc120170  jal         func_4805C0
    ctx->pc = 0x47EC20u;
    SET_GPR_U32(ctx, 31, 0x47EC28u);
    ctx->pc = 0x47EC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47EC20u;
    // 0x47ec24: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4805C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4805C0u, 0x47EC20u, 0x47EC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EC28u;
label_47ec28:
    // 0x47ec28: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x47ec28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_47ec2c:
    // 0x47ec2c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x47ec2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x47ec30: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x47ec30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47ec34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47ec34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47ec38: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x47ec38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x47ec3c: 0x3e00008  jr          $ra
    ctx->pc = 0x47EC3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47EC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EC3Cu;
        // 0x47ec40: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47EC3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47EC44u;
    // 0x47ec44: 0x0  nop
    ctx->pc = 0x47ec44u;
    // NOP
}
