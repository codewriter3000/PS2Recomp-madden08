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

// Function: sub_0040C750
// Address: 0x40c750 - 0x40cf40
void sub_0040C750_0x40c750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040C750_0x40c750");
#endif

    switch (ctx->pc) {
        case 0x40c784u: goto label_40c784;
        case 0x40c790u: goto label_40c790;
        case 0x40c7b0u: goto label_40c7b0;
        case 0x40c7b8u: goto label_40c7b8;
        case 0x40c7d8u: goto label_40c7d8;
        case 0x40c7e8u: goto label_40c7e8;
        case 0x40c83cu: goto label_40c83c;
        case 0x40c850u: goto label_40c850;
        case 0x40c864u: goto label_40c864;
        case 0x40c898u: goto label_40c898;
        case 0x40c8a8u: goto label_40c8a8;
        case 0x40c8c0u: goto label_40c8c0;
        case 0x40c8c8u: goto label_40c8c8;
        case 0x40c8e8u: goto label_40c8e8;
        case 0x40c8fcu: goto label_40c8fc;
        case 0x40c930u: goto label_40c930;
        case 0x40c950u: goto label_40c950;
        case 0x40c968u: goto label_40c968;
        case 0x40c970u: goto label_40c970;
        case 0x40c990u: goto label_40c990;
        case 0x40c9a4u: goto label_40c9a4;
        case 0x40c9d8u: goto label_40c9d8;
        case 0x40c9fcu: goto label_40c9fc;
        case 0x40ca18u: goto label_40ca18;
        case 0x40ca20u: goto label_40ca20;
        case 0x40ca60u: goto label_40ca60;
        case 0x40ca68u: goto label_40ca68;
        case 0x40ca70u: goto label_40ca70;
        case 0x40caa0u: goto label_40caa0;
        case 0x40caa8u: goto label_40caa8;
        case 0x40caf8u: goto label_40caf8;
        case 0x40cb00u: goto label_40cb00;
        case 0x40cb08u: goto label_40cb08;
        case 0x40cb38u: goto label_40cb38;
        case 0x40cb40u: goto label_40cb40;
        case 0x40cb98u: goto label_40cb98;
        case 0x40cbb0u: goto label_40cbb0;
        case 0x40cbc4u: goto label_40cbc4;
        case 0x40cd38u: goto label_40cd38;
        case 0x40cd48u: goto label_40cd48;
        case 0x40cd68u: goto label_40cd68;
        case 0x40cd78u: goto label_40cd78;
        case 0x40cdb0u: goto label_40cdb0;
        case 0x40cdb8u: goto label_40cdb8;
        case 0x40cdccu: goto label_40cdcc;
        case 0x40cde0u: goto label_40cde0;
        case 0x40ceb0u: goto label_40ceb0;
        case 0x40cee0u: goto label_40cee0;
        case 0x40cef0u: goto label_40cef0;
        case 0x40cef8u: goto label_40cef8;
        case 0x40cf00u: goto label_40cf00;
        case 0x40cf14u: goto label_40cf14;
        case 0x40cf1cu: goto label_40cf1c;
        case 0x40cf2cu: goto label_40cf2c;
        case 0x40cf34u: goto label_40cf34;
        default: break;
    }

    ctx->pc = 0x40c750u;

    // 0x40c750: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x40c750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x40c754: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x40c754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x40c758: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x40c758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x40c75c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x40c75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x40c760: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x40c760u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c764: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x40c764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x40c768: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x40c768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x40c76c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x40c76cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x40c770: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x40c770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x40c774: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x40c774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x40c778: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x40c778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x40c77c: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x40C77Cu;
    SET_GPR_U32(ctx, 31, 0x40C784u);
    ctx->pc = 0x40C780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40C77Cu;
    // 0x40c780: 0xe7b400a0  swc1        $f20, 0xA0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x40C77Cu, 0x40C784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C784u;
label_40c784:
    // 0x40c784: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x40c784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c788: 0xc1f7320  jal         func_7DCC80
    ctx->pc = 0x40C788u;
    SET_GPR_U32(ctx, 31, 0x40C790u);
    ctx->pc = 0x40C78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40C788u;
    // 0x40c78c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCC80u, 0x40C788u, 0x40C790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C790u;
label_40c790:
    // 0x40c790: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x40c790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40c794: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x40C794u;
    {
        const bool branch_taken_0x40c794 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40C798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C794u;
        // 0x40c798: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c794) {
            ctx->pc = 0x40C7A8u;
            goto label_40c7a8;
        }
    }
    ctx->pc = 0x40C79Cu;
    // 0x40c79c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x40c79cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x40c7a0: 0x1000017a  b           . + 4 + (0x17A << 2)
    ctx->pc = 0x40C7A0u;
    {
        const bool branch_taken_0x40c7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C7A0u;
        // 0x40c7a4: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c7a0) {
            ctx->pc = 0x40CD8Cu;
            goto label_40cd8c;
        }
    }
    ctx->pc = 0x40C7A8u;
label_40c7a8:
    // 0x40c7a8: 0xc1f736a  jal         func_7DCDA8
    ctx->pc = 0x40C7A8u;
    SET_GPR_U32(ctx, 31, 0x40C7B0u);
    ctx->pc = 0x40C7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40C7A8u;
    // 0x40c7ac: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCDA8u, 0x40C7A8u, 0x40C7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C7B0u;
label_40c7b0:
    // 0x40c7b0: 0x10000177  b           . + 4 + (0x177 << 2)
    ctx->pc = 0x40C7B0u;
    {
        const bool branch_taken_0x40c7b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C7B0u;
        // 0x40c7b4: 0x8f8508f0  lw          $a1, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c7b0) {
            ctx->pc = 0x40CD90u;
            goto label_40cd90;
        }
    }
    ctx->pc = 0x40C7B8u;
label_40c7b8:
    // 0x40c7b8: 0x2603000c  addiu       $v1, $s0, 0xC
    ctx->pc = 0x40c7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x40c7bc: 0xaca30108  sw          $v1, 0x108($a1)
    ctx->pc = 0x40c7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 264), GPR_U32(ctx, 3));
    // 0x40c7c0: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x40c7c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x40c7c4: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x40c7c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x40c7c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x40C7C8u;
    {
        const bool branch_taken_0x40c7c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x40c7c8) {
            ctx->pc = 0x40C7E0u;
            goto label_40c7e0;
        }
    }
    ctx->pc = 0x40C7D0u;
    // 0x40c7d0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x40C7D0u;
    SET_GPR_U32(ctx, 31, 0x40C7D8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x40C7D0u, 0x40C7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C7D8u;
label_40c7d8:
    // 0x40c7d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x40C7D8u;
    {
        const bool branch_taken_0x40c7d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C7D8u;
        // 0x40c7dc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c7d8) {
            ctx->pc = 0x40C7ECu;
            goto label_40c7ec;
        }
    }
    ctx->pc = 0x40C7E0u;
label_40c7e0:
    // 0x40c7e0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x40C7E0u;
    SET_GPR_U32(ctx, 31, 0x40C7E8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x40C7E0u, 0x40C7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C7E8u;
label_40c7e8:
    // 0x40c7e8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x40c7e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_40c7ec:
    // 0x40c7ec: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x40c7ecu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x40c7f0: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x40c7f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c7f4: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x40c7f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x40c7f8: 0x2c620013  sltiu       $v0, $v1, 0x13
    ctx->pc = 0x40c7f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x40c7fc: 0x10400161  beqz        $v0, . + 4 + (0x161 << 2)
    ctx->pc = 0x40C7FCu;
    {
        const bool branch_taken_0x40c7fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C7FCu;
        // 0x40c800: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c7fc) {
            ctx->pc = 0x40CD84u;
            goto label_40cd84;
        }
    }
    ctx->pc = 0x40C804u;
    // 0x40c804: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x40c804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x40c808: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x40c808u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x40c80c: 0x24423a70  addiu       $v0, $v0, 0x3A70
    ctx->pc = 0x40c80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14960));
    // 0x40c810: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x40c810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x40c814: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x40c814u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x40c818: 0x800008  jr          $a0
    ctx->pc = 0x40C818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x40C820u: goto label_40c820;
            case 0x40C830u: goto label_40c830;
            case 0x40C8A0u: goto label_40c8a0;
            case 0x40C948u: goto label_40c948;
            case 0x40C9F0u: goto label_40c9f0;
            case 0x40CA58u: goto label_40ca58;
            case 0x40CAF0u: goto label_40caf0;
            case 0x40CB88u: goto label_40cb88;
            case 0x40CBA0u: goto label_40cba0;
            case 0x40CBB8u: goto label_40cbb8;
            case 0x40CBCCu: goto label_40cbcc;
            case 0x40CC1Cu: goto label_40cc1c;
            case 0x40CC6Cu: goto label_40cc6c;
            case 0x40CCBCu: goto label_40ccbc;
            case 0x40CD0Cu: goto label_40cd0c;
            case 0x40CD18u: goto label_40cd18;
            case 0x40CD40u: goto label_40cd40;
            case 0x40CD50u: goto label_40cd50;
            case 0x40CD80u: goto label_40cd80;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40C818u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x40C820u;
label_40c820:
    // 0x40c820: 0x30a30080  andi        $v1, $a1, 0x80
    ctx->pc = 0x40c820u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)128);
    // 0x40c824: 0x24120005  addiu       $s2, $zero, 0x5
    ctx->pc = 0x40c824u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x40c828: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x40c828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x40c82c: 0x43900b  movn        $s2, $v0, $v1
    ctx->pc = 0x40c82cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
label_40c830:
    // 0x40c830: 0x96050002  lhu         $a1, 0x2($s0)
    ctx->pc = 0x40c830u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x40c834: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x40C834u;
    SET_GPR_U32(ctx, 31, 0x40C83Cu);
    ctx->pc = 0x40C838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40C834u;
    // 0x40c838: 0x326400ff  andi        $a0, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x40C834u, 0x40C83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C83Cu;
label_40c83c:
    // 0x40c83c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x40c83cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c840: 0x12200150  beqz        $s1, . + 4 + (0x150 << 2)
    ctx->pc = 0x40C840u;
    {
        const bool branch_taken_0x40c840 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C840u;
        // 0x40c844: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c840) {
            ctx->pc = 0x40CD84u;
            goto label_40cd84;
        }
    }
    ctx->pc = 0x40C848u;
    // 0x40c848: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x40c848u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x40c84c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x40c84cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_40c850:
    // 0x40c850: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x40c850u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x40c854: 0x1040014b  beqz        $v0, . + 4 + (0x14B << 2)
    ctx->pc = 0x40C854u;
    {
        const bool branch_taken_0x40c854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x40c854) {
            ctx->pc = 0x40CD84u;
            goto label_40cd84;
        }
    }
    ctx->pc = 0x40C85Cu;
    // 0x40c85c: 0xc164b6c  jal         func_592DB0
    ctx->pc = 0x40C85Cu;
    SET_GPR_U32(ctx, 31, 0x40C864u);
    ctx->pc = 0x40C860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40C85Cu;
    // 0x40c860: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592DB0u, 0x40C85Cu, 0x40C864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C864u;
label_40c864:
    // 0x40c864: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x40c864u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c868: 0x8c6200c4  lw          $v0, 0xC4($v1)
    ctx->pc = 0x40c868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 196)));
    // 0x40c86c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x40C86Cu;
    {
        const bool branch_taken_0x40c86c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40C870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C86Cu;
        // 0x40c870: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c86c) {
            ctx->pc = 0x40C850u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40c850;
        }
    }
    ctx->pc = 0x40C874u;
    // 0x40c874: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x40c874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x40c878: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x40c878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c87c: 0xe474001c  swc1        $f20, 0x1C($v1)
    ctx->pc = 0x40c87cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 28), bits); }
    // 0x40c880: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x40c880u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x40c884: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x40c884u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
    // 0x40c888: 0xa0720030  sb          $s2, 0x30($v1)
    ctx->pc = 0x40c888u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 48), (uint8_t)GPR_U32(ctx, 18));
    // 0x40c88c: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x40c88cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
    // 0x40c890: 0xc164bb4  jal         func_592ED0
    ctx->pc = 0x40C890u;
    SET_GPR_U32(ctx, 31, 0x40C898u);
    ctx->pc = 0x40C894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40C890u;
    // 0x40c894: 0xac7100c4  sw          $s1, 0xC4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 196), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592ED0u, 0x40C890u, 0x40C898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C898u;
label_40c898:
    // 0x40c898: 0x1000013a  b           . + 4 + (0x13A << 2)
    ctx->pc = 0x40C898u;
    {
        const bool branch_taken_0x40c898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x40c898) {
            ctx->pc = 0x40CD84u;
            goto label_40cd84;
        }
    }
    ctx->pc = 0x40C8A0u;
label_40c8a0:
    // 0x40c8a0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x40C8A0u;
    SET_GPR_U32(ctx, 31, 0x40C8A8u);
    ctx->pc = 0x40C8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40C8A0u;
    // 0x40c8a4: 0x24120005  addiu       $s2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x40C8A0u, 0x40C8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C8A8u;
label_40c8a8:
    // 0x40c8a8: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x40c8a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x40c8ac: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x40c8acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x40c8b0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x40c8b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c8b4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x40c8b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c8b8: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x40c8b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x40c8bc: 0x0  nop
    ctx->pc = 0x40c8bcu;
    // NOP
label_40c8c0:
    // 0x40c8c0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x40C8C0u;
    SET_GPR_U32(ctx, 31, 0x40C8C8u);
    ctx->pc = 0x40C8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40C8C0u;
    // 0x40c8c4: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x40C8C0u, 0x40C8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C8C8u;
label_40c8c8:
    // 0x40c8c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x40c8c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c8cc: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x40C8CCu;
    {
        const bool branch_taken_0x40c8cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C8CCu;
        // 0x40c8d0: 0x26140001  addiu       $s4, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c8cc) {
            ctx->pc = 0x40C930u;
            goto label_40c930;
        }
    }
    ctx->pc = 0x40C8D4u;
    // 0x40c8d4: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x40c8d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x40c8d8: 0x2442fff6  addiu       $v0, $v0, -0xA
    ctx->pc = 0x40c8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x40c8dc: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x40c8dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x40c8e0: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x40C8E0u;
    {
        const bool branch_taken_0x40c8e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C8E0u;
        // 0x40c8e4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c8e0) {
            ctx->pc = 0x40C930u;
            goto label_40c930;
        }
    }
    ctx->pc = 0x40C8E8u;
label_40c8e8:
    // 0x40c8e8: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x40c8e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x40c8ec: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x40C8ECu;
    {
        const bool branch_taken_0x40c8ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x40c8ec) {
            ctx->pc = 0x40C8F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40C8ECu;
            // 0x40c8f0: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40C934u;
            goto label_40c934;
        }
    }
    ctx->pc = 0x40C8F4u;
    // 0x40c8f4: 0xc164b6c  jal         func_592DB0
    ctx->pc = 0x40C8F4u;
    SET_GPR_U32(ctx, 31, 0x40C8FCu);
    ctx->pc = 0x40C8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40C8F4u;
    // 0x40c8f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592DB0u, 0x40C8F4u, 0x40C8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C8FCu;
label_40c8fc:
    // 0x40c8fc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x40c8fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c900: 0x8c6200c4  lw          $v0, 0xC4($v1)
    ctx->pc = 0x40c900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 196)));
    // 0x40c904: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x40C904u;
    {
        const bool branch_taken_0x40c904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40C908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C904u;
        // 0x40c908: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c904) {
            ctx->pc = 0x40C8E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40c8e8;
        }
    }
    ctx->pc = 0x40C90Cu;
    // 0x40c90c: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x40c90cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x40c910: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x40c910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c914: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x40c914u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x40c918: 0xac7100c4  sw          $s1, 0xC4($v1)
    ctx->pc = 0x40c918u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 196), GPR_U32(ctx, 17));
    // 0x40c91c: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x40c91cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
    // 0x40c920: 0xe474001c  swc1        $f20, 0x1C($v1)
    ctx->pc = 0x40c920u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 28), bits); }
    // 0x40c924: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x40c924u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
    // 0x40c928: 0xc164bb4  jal         func_592ED0
    ctx->pc = 0x40C928u;
    SET_GPR_U32(ctx, 31, 0x40C930u);
    ctx->pc = 0x40C92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40C928u;
    // 0x40c92c: 0xa0720030  sb          $s2, 0x30($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 48), (uint8_t)GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592ED0u, 0x40C928u, 0x40C930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C930u;
label_40c930:
    // 0x40c930: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x40c930u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_40c934:
    // 0x40c934: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x40c934u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x40c938: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x40C938u;
    {
        const bool branch_taken_0x40c938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40C93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C938u;
        // 0x40c93c: 0x326400ff  andi        $a0, $s3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c938) {
            ctx->pc = 0x40C8C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40c8c0;
        }
    }
    ctx->pc = 0x40C940u;
    // 0x40c940: 0x10000110  b           . + 4 + (0x110 << 2)
    ctx->pc = 0x40C940u;
    {
        const bool branch_taken_0x40c940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x40c940) {
            ctx->pc = 0x40CD84u;
            goto label_40cd84;
        }
    }
    ctx->pc = 0x40C948u;
label_40c948:
    // 0x40c948: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x40C948u;
    SET_GPR_U32(ctx, 31, 0x40C950u);
    ctx->pc = 0x40C94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40C948u;
    // 0x40c94c: 0x24120005  addiu       $s2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x40C948u, 0x40C950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C950u;
label_40c950:
    // 0x40c950: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x40c950u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x40c954: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x40c954u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x40c958: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x40c958u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c95c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x40c95cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c960: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x40c960u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x40c964: 0x0  nop
    ctx->pc = 0x40c964u;
    // NOP
label_40c968:
    // 0x40c968: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x40C968u;
    SET_GPR_U32(ctx, 31, 0x40C970u);
    ctx->pc = 0x40C96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40C968u;
    // 0x40c96c: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x40C968u, 0x40C970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C970u;
label_40c970:
    // 0x40c970: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x40c970u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c974: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x40C974u;
    {
        const bool branch_taken_0x40c974 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C974u;
        // 0x40c978: 0x26140001  addiu       $s4, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c974) {
            ctx->pc = 0x40C9D8u;
            goto label_40c9d8;
        }
    }
    ctx->pc = 0x40C97Cu;
    // 0x40c97c: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x40c97cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x40c980: 0x2442fff3  addiu       $v0, $v0, -0xD
    ctx->pc = 0x40c980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967283));
    // 0x40c984: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x40c984u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x40c988: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x40C988u;
    {
        const bool branch_taken_0x40c988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C988u;
        // 0x40c98c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c988) {
            ctx->pc = 0x40C9D8u;
            goto label_40c9d8;
        }
    }
    ctx->pc = 0x40C990u;
label_40c990:
    // 0x40c990: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x40c990u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x40c994: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x40C994u;
    {
        const bool branch_taken_0x40c994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x40c994) {
            ctx->pc = 0x40C998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40C994u;
            // 0x40c998: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40C9DCu;
            goto label_40c9dc;
        }
    }
    ctx->pc = 0x40C99Cu;
    // 0x40c99c: 0xc164b6c  jal         func_592DB0
    ctx->pc = 0x40C99Cu;
    SET_GPR_U32(ctx, 31, 0x40C9A4u);
    ctx->pc = 0x40C9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40C99Cu;
    // 0x40c9a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592DB0u, 0x40C99Cu, 0x40C9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C9A4u;
label_40c9a4:
    // 0x40c9a4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x40c9a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c9a8: 0x8c6200c4  lw          $v0, 0xC4($v1)
    ctx->pc = 0x40c9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 196)));
    // 0x40c9ac: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x40C9ACu;
    {
        const bool branch_taken_0x40c9ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40C9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C9ACu;
        // 0x40c9b0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c9ac) {
            ctx->pc = 0x40C990u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40c990;
        }
    }
    ctx->pc = 0x40C9B4u;
    // 0x40c9b4: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x40c9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x40c9b8: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x40c9b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c9bc: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x40c9bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x40c9c0: 0xac7100c4  sw          $s1, 0xC4($v1)
    ctx->pc = 0x40c9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 196), GPR_U32(ctx, 17));
    // 0x40c9c4: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x40c9c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
    // 0x40c9c8: 0xe474001c  swc1        $f20, 0x1C($v1)
    ctx->pc = 0x40c9c8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 28), bits); }
    // 0x40c9cc: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x40c9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
    // 0x40c9d0: 0xc164bb4  jal         func_592ED0
    ctx->pc = 0x40C9D0u;
    SET_GPR_U32(ctx, 31, 0x40C9D8u);
    ctx->pc = 0x40C9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40C9D0u;
    // 0x40c9d4: 0xa0720030  sb          $s2, 0x30($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 48), (uint8_t)GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592ED0u, 0x40C9D0u, 0x40C9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C9D8u;
label_40c9d8:
    // 0x40c9d8: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x40c9d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_40c9dc:
    // 0x40c9dc: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x40c9dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x40c9e0: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x40C9E0u;
    {
        const bool branch_taken_0x40c9e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40C9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C9E0u;
        // 0x40c9e4: 0x326400ff  andi        $a0, $s3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c9e0) {
            ctx->pc = 0x40C968u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40c968;
        }
    }
    ctx->pc = 0x40C9E8u;
    // 0x40c9e8: 0x100000e6  b           . + 4 + (0xE6 << 2)
    ctx->pc = 0x40C9E8u;
    {
        const bool branch_taken_0x40c9e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x40c9e8) {
            ctx->pc = 0x40CD84u;
            goto label_40cd84;
        }
    }
    ctx->pc = 0x40C9F0u;
label_40c9f0:
    // 0x40c9f0: 0x96050002  lhu         $a1, 0x2($s0)
    ctx->pc = 0x40c9f0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x40c9f4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x40C9F4u;
    SET_GPR_U32(ctx, 31, 0x40C9FCu);
    ctx->pc = 0x40C9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40C9F4u;
    // 0x40c9f8: 0x326400ff  andi        $a0, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x40C9F4u, 0x40C9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C9FCu;
label_40c9fc:
    // 0x40c9fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x40c9fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ca00: 0x122000e0  beqz        $s1, . + 4 + (0xE0 << 2)
    ctx->pc = 0x40CA00u;
    {
        const bool branch_taken_0x40ca00 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x40CA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40CA00u;
        // 0x40ca04: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ca00) {
            ctx->pc = 0x40CD84u;
            goto label_40cd84;
        }
    }
    ctx->pc = 0x40CA08u;
    // 0x40ca08: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x40ca08u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x40ca0c: 0x24130008  addiu       $s3, $zero, 0x8
    ctx->pc = 0x40ca0cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x40ca10: 0x3652fffd  ori         $s2, $s2, 0xFFFD
    ctx->pc = 0x40ca10u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65533);
    // 0x40ca14: 0x0  nop
    ctx->pc = 0x40ca14u;
    // NOP
label_40ca18:
    // 0x40ca18: 0xc164b6c  jal         func_592DB0
    ctx->pc = 0x40CA18u;
    SET_GPR_U32(ctx, 31, 0x40CA20u);
    ctx->pc = 0x40CA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40CA18u;
    // 0x40ca1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592DB0u, 0x40CA18u, 0x40CA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CA20u;
label_40ca20:
    // 0x40ca20: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x40ca20u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ca24: 0x8c6200c4  lw          $v0, 0xC4($v1)
    ctx->pc = 0x40ca24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 196)));
    // 0x40ca28: 0x14510006  bne         $v0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x40CA28u;
    {
        const bool branch_taken_0x40ca28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x40CA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40CA28u;
        // 0x40ca2c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ca28) {
            ctx->pc = 0x40CA44u;
            goto label_40ca44;
        }
    }
    ctx->pc = 0x40CA30u;
    // 0x40ca30: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x40ca30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x40ca34: 0xa0730030  sb          $s3, 0x30($v1)
    ctx->pc = 0x40ca34u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 48), (uint8_t)GPR_U32(ctx, 19));
    // 0x40ca38: 0x521024  and         $v0, $v0, $s2
    ctx->pc = 0x40ca38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x40ca3c: 0xac6000c4  sw          $zero, 0xC4($v1)
    ctx->pc = 0x40ca3cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 196), GPR_U32(ctx, 0));
    // 0x40ca40: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x40ca40u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
label_40ca44:
    // 0x40ca44: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x40ca44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x40ca48: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x40CA48u;
    {
        const bool branch_taken_0x40ca48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40ca48) {
            ctx->pc = 0x40CA18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40ca18;
        }
    }
    ctx->pc = 0x40CA50u;
    // 0x40ca50: 0x100000cc  b           . + 4 + (0xCC << 2)
    ctx->pc = 0x40CA50u;
    {
        const bool branch_taken_0x40ca50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x40ca50) {
            ctx->pc = 0x40CD84u;
            goto label_40cd84;
        }
    }
    ctx->pc = 0x40CA58u;
label_40ca58:
    // 0x40ca58: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x40CA58u;
    SET_GPR_U32(ctx, 31, 0x40CA60u);
    ctx->pc = 0x40CA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40CA58u;
    // 0x40ca5c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x40CA58u, 0x40CA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CA60u;
label_40ca60:
    // 0x40ca60: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x40ca60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ca64: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x40ca64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_40ca68:
    // 0x40ca68: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x40CA68u;
    SET_GPR_U32(ctx, 31, 0x40CA70u);
    ctx->pc = 0x40CA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40CA68u;
    // 0x40ca6c: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x40CA68u, 0x40CA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CA70u;
label_40ca70:
    // 0x40ca70: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x40ca70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ca74: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x40CA74u;
    {
        const bool branch_taken_0x40ca74 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x40CA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40CA74u;
        // 0x40ca78: 0x26140001  addiu       $s4, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ca74) {
            ctx->pc = 0x40CAD8u;
            goto label_40cad8;
        }
    }
    ctx->pc = 0x40CA7Cu;
    // 0x40ca7c: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x40ca7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x40ca80: 0x2442fff6  addiu       $v0, $v0, -0xA
    ctx->pc = 0x40ca80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x40ca84: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x40ca84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x40ca88: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x40CA88u;
    {
        const bool branch_taken_0x40ca88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40CA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40CA88u;
        // 0x40ca8c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ca88) {
            ctx->pc = 0x40CAD8u;
            goto label_40cad8;
        }
    }
    ctx->pc = 0x40CA90u;
    // 0x40ca90: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x40ca90u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x40ca94: 0x24150008  addiu       $s5, $zero, 0x8
    ctx->pc = 0x40ca94u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x40ca98: 0x3652fffd  ori         $s2, $s2, 0xFFFD
    ctx->pc = 0x40ca98u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65533);
    // 0x40ca9c: 0x0  nop
    ctx->pc = 0x40ca9cu;
    // NOP
label_40caa0:
    // 0x40caa0: 0xc164b6c  jal         func_592DB0
    ctx->pc = 0x40CAA0u;
    SET_GPR_U32(ctx, 31, 0x40CAA8u);
    ctx->pc = 0x40CAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40CAA0u;
    // 0x40caa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592DB0u, 0x40CAA0u, 0x40CAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CAA8u;
label_40caa8:
    // 0x40caa8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x40caa8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40caac: 0x8c6200c4  lw          $v0, 0xC4($v1)
    ctx->pc = 0x40caacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 196)));
    // 0x40cab0: 0x14510006  bne         $v0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x40CAB0u;
    {
        const bool branch_taken_0x40cab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x40CAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40CAB0u;
        // 0x40cab4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40cab0) {
            ctx->pc = 0x40CACCu;
            goto label_40cacc;
        }
    }
    ctx->pc = 0x40CAB8u;
    // 0x40cab8: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x40cab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x40cabc: 0xa0750030  sb          $s5, 0x30($v1)
    ctx->pc = 0x40cabcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 48), (uint8_t)GPR_U32(ctx, 21));
    // 0x40cac0: 0x521024  and         $v0, $v0, $s2
    ctx->pc = 0x40cac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x40cac4: 0xac6000c4  sw          $zero, 0xC4($v1)
    ctx->pc = 0x40cac4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 196), GPR_U32(ctx, 0));
    // 0x40cac8: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x40cac8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
label_40cacc:
    // 0x40cacc: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x40caccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x40cad0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x40CAD0u;
    {
        const bool branch_taken_0x40cad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40cad0) {
            ctx->pc = 0x40CAA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40caa0;
        }
    }
    ctx->pc = 0x40CAD8u;
label_40cad8:
    // 0x40cad8: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x40cad8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40cadc: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x40cadcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x40cae0: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x40CAE0u;
    {
        const bool branch_taken_0x40cae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40CAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40CAE0u;
        // 0x40cae4: 0x326400ff  andi        $a0, $s3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x40cae0) {
            ctx->pc = 0x40CA68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40ca68;
        }
    }
    ctx->pc = 0x40CAE8u;
    // 0x40cae8: 0x100000a6  b           . + 4 + (0xA6 << 2)
    ctx->pc = 0x40CAE8u;
    {
        const bool branch_taken_0x40cae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x40cae8) {
            ctx->pc = 0x40CD84u;
            goto label_40cd84;
        }
    }
    ctx->pc = 0x40CAF0u;
label_40caf0:
    // 0x40caf0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x40CAF0u;
    SET_GPR_U32(ctx, 31, 0x40CAF8u);
    ctx->pc = 0x40CAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40CAF0u;
    // 0x40caf4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x40CAF0u, 0x40CAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CAF8u;
label_40caf8:
    // 0x40caf8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x40caf8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40cafc: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x40cafcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_40cb00:
    // 0x40cb00: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x40CB00u;
    SET_GPR_U32(ctx, 31, 0x40CB08u);
    ctx->pc = 0x40CB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40CB00u;
    // 0x40cb04: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x40CB00u, 0x40CB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CB08u;
label_40cb08:
    // 0x40cb08: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x40cb08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40cb0c: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x40CB0Cu;
    {
        const bool branch_taken_0x40cb0c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x40CB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40CB0Cu;
        // 0x40cb10: 0x26140001  addiu       $s4, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40cb0c) {
            ctx->pc = 0x40CB70u;
            goto label_40cb70;
        }
    }
    ctx->pc = 0x40CB14u;
    // 0x40cb14: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x40cb14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x40cb18: 0x2442fff3  addiu       $v0, $v0, -0xD
    ctx->pc = 0x40cb18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967283));
    // 0x40cb1c: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x40cb1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x40cb20: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x40CB20u;
    {
        const bool branch_taken_0x40cb20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40CB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40CB20u;
        // 0x40cb24: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40cb20) {
            ctx->pc = 0x40CB70u;
            goto label_40cb70;
        }
    }
    ctx->pc = 0x40CB28u;
    // 0x40cb28: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x40cb28u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x40cb2c: 0x24150008  addiu       $s5, $zero, 0x8
    ctx->pc = 0x40cb2cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x40cb30: 0x3652fffd  ori         $s2, $s2, 0xFFFD
    ctx->pc = 0x40cb30u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65533);
    // 0x40cb34: 0x0  nop
    ctx->pc = 0x40cb34u;
    // NOP
label_40cb38:
    // 0x40cb38: 0xc164b6c  jal         func_592DB0
    ctx->pc = 0x40CB38u;
    SET_GPR_U32(ctx, 31, 0x40CB40u);
    ctx->pc = 0x40CB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40CB38u;
    // 0x40cb3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592DB0u, 0x40CB38u, 0x40CB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CB40u;
label_40cb40:
    // 0x40cb40: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x40cb40u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40cb44: 0x8c6200c4  lw          $v0, 0xC4($v1)
    ctx->pc = 0x40cb44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 196)));
    // 0x40cb48: 0x14510006  bne         $v0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x40CB48u;
    {
        const bool branch_taken_0x40cb48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x40CB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40CB48u;
        // 0x40cb4c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40cb48) {
            ctx->pc = 0x40CB64u;
            goto label_40cb64;
        }
    }
    ctx->pc = 0x40CB50u;
    // 0x40cb50: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x40cb50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x40cb54: 0xa0750030  sb          $s5, 0x30($v1)
    ctx->pc = 0x40cb54u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 48), (uint8_t)GPR_U32(ctx, 21));
    // 0x40cb58: 0x521024  and         $v0, $v0, $s2
    ctx->pc = 0x40cb58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x40cb5c: 0xac6000c4  sw          $zero, 0xC4($v1)
    ctx->pc = 0x40cb5cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 196), GPR_U32(ctx, 0));
    // 0x40cb60: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x40cb60u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
label_40cb64:
    // 0x40cb64: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x40cb64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x40cb68: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x40CB68u;
    {
        const bool branch_taken_0x40cb68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40cb68) {
            ctx->pc = 0x40CB38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40cb38;
        }
    }
    ctx->pc = 0x40CB70u;
label_40cb70:
    // 0x40cb70: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x40cb70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40cb74: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x40cb74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x40cb78: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x40CB78u;
    {
        const bool branch_taken_0x40cb78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40CB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40CB78u;
        // 0x40cb7c: 0x326400ff  andi        $a0, $s3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x40cb78) {
            ctx->pc = 0x40CB00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40cb00;
        }
    }
    ctx->pc = 0x40CB80u;
    // 0x40cb80: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x40CB80u;
    {
        const bool branch_taken_0x40cb80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x40cb80) {
            ctx->pc = 0x40CD84u;
            goto label_40cd84;
        }
    }
    ctx->pc = 0x40CB88u;
label_40cb88:
    // 0x40cb88: 0x96060002  lhu         $a2, 0x2($s0)
    ctx->pc = 0x40cb88u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x40cb8c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x40cb8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40cb90: 0xc14fda0  jal         func_53F680
    ctx->pc = 0x40CB90u;
    SET_GPR_U32(ctx, 31, 0x40CB98u);
    ctx->pc = 0x40CB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40CB90u;
    // 0x40cb94: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F680u, 0x40CB90u, 0x40CB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CB98u;
label_40cb98:
    // 0x40cb98: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x40CB98u;
    {
        const bool branch_taken_0x40cb98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x40cb98) {
            ctx->pc = 0x40CD84u;
            goto label_40cd84;
        }
    }
    ctx->pc = 0x40CBA0u;
label_40cba0:
    // 0x40cba0: 0x96060002  lhu         $a2, 0x2($s0)
    ctx->pc = 0x40cba0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x40cba4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x40cba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40cba8: 0xc14fd10  jal         func_53F440
    ctx->pc = 0x40CBA8u;
    SET_GPR_U32(ctx, 31, 0x40CBB0u);
    ctx->pc = 0x40CBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40CBA8u;
    // 0x40cbac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F440u, 0x40CBA8u, 0x40CBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CBB0u;
label_40cbb0:
    // 0x40cbb0: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x40CBB0u;
    {
        const bool branch_taken_0x40cbb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x40cbb0) {
            ctx->pc = 0x40CD84u;
            goto label_40cd84;
        }
    }
    ctx->pc = 0x40CBB8u;
label_40cbb8:
    // 0x40cbb8: 0x92040002  lbu         $a0, 0x2($s0)
    ctx->pc = 0x40cbb8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x40cbbc: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x40CBBCu;
    SET_GPR_U32(ctx, 31, 0x40CBC4u);
    ctx->pc = 0x40CBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40CBBCu;
    // 0x40cbc0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x40CBBCu, 0x40CBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CBC4u;
label_40cbc4:
    // 0x40cbc4: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x40CBC4u;
    {
        const bool branch_taken_0x40cbc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x40cbc4) {
            ctx->pc = 0x40CD84u;
            goto label_40cd84;
        }
    }
    ctx->pc = 0x40CBCCu;
label_40cbcc:
    // 0x40cbcc: 0x8f8408f0  lw          $a0, 0x8F0($gp)
    ctx->pc = 0x40cbccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40cbd0: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x40cbd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x40cbd4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40cbd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40cbd8: 0x24683be8  addiu       $t0, $v1, 0x3BE8
    ctx->pc = 0x40cbd8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 15336));
    // 0x40cbdc: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x40cbdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x40cbe0: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x40cbe0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x40cbe4: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x40cbe4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x103BF0u));
    // 0x40cbe8: 0xb08200f7  sdl         $v0, 0xF7($a0)
    ctx->pc = 0x40cbe8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 247); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40cbec: 0xb48200f0  sdr         $v0, 0xF0($a0)
    ctx->pc = 0x40cbecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 240); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40cbf0: 0xac8600f8  sw          $a2, 0xF8($a0)
    ctx->pc = 0x40cbf0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 248), GPR_U32(ctx, 6));
    // 0x40cbf4: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40cbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40cbf8: 0x24a73c28  addiu       $a3, $a1, 0x3C28
    ctx->pc = 0x40cbf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 15400));
    // 0x40cbfc: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x40cbfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x40cc00: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x40cc00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x40cc04: 0x8ce40008  lw          $a0, 0x8($a3)
    ctx->pc = 0x40cc04u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x103C30u));
    // 0x40cc08: 0xb0430103  sdl         $v1, 0x103($v0)
    ctx->pc = 0x40cc08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 259); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40cc0c: 0xb44300fc  sdr         $v1, 0xFC($v0)
    ctx->pc = 0x40cc0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 252); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40cc10: 0xac440104  sw          $a0, 0x104($v0)
    ctx->pc = 0x40cc10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 4));
    // 0x40cc14: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x40CC14u;
    {
        const bool branch_taken_0x40cc14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x40cc14) {
            ctx->pc = 0x40CD84u;
            goto label_40cd84;
        }
    }
    ctx->pc = 0x40CC1Cu;
label_40cc1c:
    // 0x40cc1c: 0x8f8408f0  lw          $a0, 0x8F0($gp)
    ctx->pc = 0x40cc1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40cc20: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x40cc20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x40cc24: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40cc24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40cc28: 0x24673bf8  addiu       $a3, $v1, 0x3BF8
    ctx->pc = 0x40cc28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 15352));
    // 0x40cc2c: 0x68e80007  ldl         $t0, 0x7($a3)
    ctx->pc = 0x40cc2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x40cc30: 0x6ce80000  ldr         $t0, 0x0($a3)
    ctx->pc = 0x40cc30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x40cc34: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x40cc34u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x103C00u));
    // 0x40cc38: 0xb08800f7  sdl         $t0, 0xF7($a0)
    ctx->pc = 0x40cc38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 247); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40cc3c: 0xb48800f0  sdr         $t0, 0xF0($a0)
    ctx->pc = 0x40cc3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 240); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40cc40: 0xac8200f8  sw          $v0, 0xF8($a0)
    ctx->pc = 0x40cc40u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 248), GPR_U32(ctx, 2));
    // 0x40cc44: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40cc44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40cc48: 0x24a63c38  addiu       $a2, $a1, 0x3C38
    ctx->pc = 0x40cc48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 15416));
    // 0x40cc4c: 0x68c80007  ldl         $t0, 0x7($a2)
    ctx->pc = 0x40cc4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x40cc50: 0x6cc80000  ldr         $t0, 0x0($a2)
    ctx->pc = 0x40cc50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x40cc54: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x40cc54u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x103C40u));
    // 0x40cc58: 0xb0480103  sdl         $t0, 0x103($v0)
    ctx->pc = 0x40cc58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 259); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40cc5c: 0xb44800fc  sdr         $t0, 0xFC($v0)
    ctx->pc = 0x40cc5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 252); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40cc60: 0xac430104  sw          $v1, 0x104($v0)
    ctx->pc = 0x40cc60u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 3));
    // 0x40cc64: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x40CC64u;
    {
        const bool branch_taken_0x40cc64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x40cc64) {
            ctx->pc = 0x40CD84u;
            goto label_40cd84;
        }
    }
    ctx->pc = 0x40CC6Cu;
label_40cc6c:
    // 0x40cc6c: 0x8f8408f0  lw          $a0, 0x8F0($gp)
    ctx->pc = 0x40cc6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40cc70: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x40cc70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x40cc74: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40cc74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40cc78: 0x24663c08  addiu       $a2, $v1, 0x3C08
    ctx->pc = 0x40cc78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 15368));
    // 0x40cc7c: 0x68c70007  ldl         $a3, 0x7($a2)
    ctx->pc = 0x40cc7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x40cc80: 0x6cc70000  ldr         $a3, 0x0($a2)
    ctx->pc = 0x40cc80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x40cc84: 0x8cc80008  lw          $t0, 0x8($a2)
    ctx->pc = 0x40cc84u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x103C10u));
    // 0x40cc88: 0xb08700f7  sdl         $a3, 0xF7($a0)
    ctx->pc = 0x40cc88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 247); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40cc8c: 0xb48700f0  sdr         $a3, 0xF0($a0)
    ctx->pc = 0x40cc8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 240); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40cc90: 0xac8800f8  sw          $t0, 0xF8($a0)
    ctx->pc = 0x40cc90u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 248), GPR_U32(ctx, 8));
    // 0x40cc94: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40cc94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40cc98: 0x24a43c48  addiu       $a0, $a1, 0x3C48
    ctx->pc = 0x40cc98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 15432));
    // 0x40cc9c: 0x68870007  ldl         $a3, 0x7($a0)
    ctx->pc = 0x40cc9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x40cca0: 0x6c870000  ldr         $a3, 0x0($a0)
    ctx->pc = 0x40cca0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x40cca4: 0x8c880008  lw          $t0, 0x8($a0)
    ctx->pc = 0x40cca4u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x103C50u));
    // 0x40cca8: 0xb0470103  sdl         $a3, 0x103($v0)
    ctx->pc = 0x40cca8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 259); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40ccac: 0xb44700fc  sdr         $a3, 0xFC($v0)
    ctx->pc = 0x40ccacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 252); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40ccb0: 0xac480104  sw          $t0, 0x104($v0)
    ctx->pc = 0x40ccb0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 8));
    // 0x40ccb4: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x40CCB4u;
    {
        const bool branch_taken_0x40ccb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x40ccb4) {
            ctx->pc = 0x40CD84u;
            goto label_40cd84;
        }
    }
    ctx->pc = 0x40CCBCu;
label_40ccbc:
    // 0x40ccbc: 0x8f8408f0  lw          $a0, 0x8F0($gp)
    ctx->pc = 0x40ccbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40ccc0: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x40ccc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x40ccc4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40ccc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40ccc8: 0x24623c18  addiu       $v0, $v1, 0x3C18
    ctx->pc = 0x40ccc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15384));
    // 0x40cccc: 0x68460007  ldl         $a2, 0x7($v0)
    ctx->pc = 0x40ccccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x40ccd0: 0x6c460000  ldr         $a2, 0x0($v0)
    ctx->pc = 0x40ccd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x40ccd4: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x40ccd4u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x103C20u));
    // 0x40ccd8: 0xb08600f7  sdl         $a2, 0xF7($a0)
    ctx->pc = 0x40ccd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 247); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40ccdc: 0xb48600f0  sdr         $a2, 0xF0($a0)
    ctx->pc = 0x40ccdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 240); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40cce0: 0xac8700f8  sw          $a3, 0xF8($a0)
    ctx->pc = 0x40cce0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 248), GPR_U32(ctx, 7));
    // 0x40cce4: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40cce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40cce8: 0x24a73c58  addiu       $a3, $a1, 0x3C58
    ctx->pc = 0x40cce8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 15448));
    // 0x40ccec: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x40ccecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x40ccf0: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x40ccf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x40ccf4: 0x8ce40008  lw          $a0, 0x8($a3)
    ctx->pc = 0x40ccf4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x103C60u));
    // 0x40ccf8: 0xb0430103  sdl         $v1, 0x103($v0)
    ctx->pc = 0x40ccf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 259); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40ccfc: 0xb44300fc  sdr         $v1, 0xFC($v0)
    ctx->pc = 0x40ccfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 252); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40cd00: 0xac440104  sw          $a0, 0x104($v0)
    ctx->pc = 0x40cd00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 4));
    // 0x40cd04: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x40CD04u;
    {
        const bool branch_taken_0x40cd04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x40cd04) {
            ctx->pc = 0x40CD84u;
            goto label_40cd84;
        }
    }
    ctx->pc = 0x40CD0Cu;
label_40cd0c:
    // 0x40cd0c: 0x96040002  lhu         $a0, 0x2($s0)
    ctx->pc = 0x40cd0cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x40cd10: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x40CD10u;
    {
        const bool branch_taken_0x40cd10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40CD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40CD10u;
        // 0x40cd14: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40cd10) {
            ctx->pc = 0x40CD20u;
            goto label_40cd20;
        }
    }
    ctx->pc = 0x40CD18u;
label_40cd18:
    // 0x40cd18: 0x96040002  lhu         $a0, 0x2($s0)
    ctx->pc = 0x40cd18u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x40cd1c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x40cd1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_40cd20:
    // 0x40cd20: 0x96050004  lhu         $a1, 0x4($s0)
    ctx->pc = 0x40cd20u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x40cd24: 0x96070008  lhu         $a3, 0x8($s0)
    ctx->pc = 0x40cd24u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x40cd28: 0x96060006  lhu         $a2, 0x6($s0)
    ctx->pc = 0x40cd28u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x40cd2c: 0xa73821  addu        $a3, $a1, $a3
    ctx->pc = 0x40cd2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x40cd30: 0xc110456  jal         func_441158
    ctx->pc = 0x40CD30u;
    SET_GPR_U32(ctx, 31, 0x40CD38u);
    ctx->pc = 0x40CD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40CD30u;
    // 0x40cd34: 0x863021  addu        $a2, $a0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x441158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x441158u, 0x40CD30u, 0x40CD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CD38u;
label_40cd38:
    // 0x40cd38: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x40CD38u;
    {
        const bool branch_taken_0x40cd38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x40cd38) {
            ctx->pc = 0x40CD84u;
            goto label_40cd84;
        }
    }
    ctx->pc = 0x40CD40u;
label_40cd40:
    // 0x40cd40: 0xc110472  jal         func_4411C8
    ctx->pc = 0x40CD40u;
    SET_GPR_U32(ctx, 31, 0x40CD48u);
    ctx->pc = 0x4411C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4411C8u, 0x40CD40u, 0x40CD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CD48u;
label_40cd48:
    // 0x40cd48: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x40CD48u;
    {
        const bool branch_taken_0x40cd48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x40cd48) {
            ctx->pc = 0x40CD84u;
            goto label_40cd84;
        }
    }
    ctx->pc = 0x40CD50u;
label_40cd50:
    // 0x40cd50: 0x96030002  lhu         $v1, 0x2($s0)
    ctx->pc = 0x40cd50u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x40cd54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x40cd54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40cd58: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x40CD58u;
    {
        const bool branch_taken_0x40cd58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x40cd58) {
            ctx->pc = 0x40CD70u;
            goto label_40cd70;
        }
    }
    ctx->pc = 0x40CD60u;
    // 0x40cd60: 0xc103022  jal         func_40C088
    ctx->pc = 0x40CD60u;
    SET_GPR_U32(ctx, 31, 0x40CD68u);
    ctx->pc = 0x40CD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40CD60u;
    // 0x40cd64: 0x326400ff  andi        $a0, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x40C088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40C088u, 0x40CD60u, 0x40CD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CD68u;
label_40cd68:
    // 0x40cd68: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x40CD68u;
    {
        const bool branch_taken_0x40cd68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x40cd68) {
            ctx->pc = 0x40CD84u;
            goto label_40cd84;
        }
    }
    ctx->pc = 0x40CD70u;
label_40cd70:
    // 0x40cd70: 0xc102fda  jal         func_40BF68
    ctx->pc = 0x40CD70u;
    SET_GPR_U32(ctx, 31, 0x40CD78u);
    ctx->pc = 0x40CD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40CD70u;
    // 0x40cd74: 0x326400ff  andi        $a0, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x40BF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40BF68u, 0x40CD70u, 0x40CD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CD78u;
label_40cd78:
    // 0x40cd78: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x40CD78u;
    {
        const bool branch_taken_0x40cd78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x40cd78) {
            ctx->pc = 0x40CD84u;
            goto label_40cd84;
        }
    }
    ctx->pc = 0x40CD80u;
label_40cd80:
    // 0x40cd80: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x40cd80u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_40cd84:
    // 0x40cd84: 0x16c00008  bnez        $s6, . + 4 + (0x8 << 2)
    ctx->pc = 0x40CD84u;
    {
        const bool branch_taken_0x40cd84 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x40cd84) {
            ctx->pc = 0x40CDA8u;
            goto label_40cda8;
        }
    }
    ctx->pc = 0x40CD8Cu;
label_40cd8c:
    // 0x40cd8c: 0x8f8508f0  lw          $a1, 0x8F0($gp)
    ctx->pc = 0x40cd8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
label_40cd90:
    // 0x40cd90: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x40cd90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x40cd94: 0x8ca30108  lw          $v1, 0x108($a1)
    ctx->pc = 0x40cd94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
    // 0x40cd98: 0x9464000a  lhu         $a0, 0xA($v1)
    ctx->pc = 0x40cd98u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x40cd9c: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x40cd9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x40cda0: 0x5040fe85  beql        $v0, $zero, . + 4 + (-0x17B << 2)
    ctx->pc = 0x40CDA0u;
    {
        const bool branch_taken_0x40cda0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x40cda0) {
            ctx->pc = 0x40CDA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40CDA0u;
            // 0x40cda4: 0x8cb00108  lw          $s0, 0x108($a1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40C7B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40c7b8;
        }
    }
    ctx->pc = 0x40CDA8u;
label_40cda8:
    // 0x40cda8: 0xc14af36  jal         func_52BCD8
    ctx->pc = 0x40CDA8u;
    SET_GPR_U32(ctx, 31, 0x40CDB0u);
    ctx->pc = 0x52BCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCD8u, 0x40CDA8u, 0x40CDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CDB0u;
label_40cdb0:
    // 0x40cdb0: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x40CDB0u;
    SET_GPR_U32(ctx, 31, 0x40CDB8u);
    ctx->pc = 0x40CDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40CDB0u;
    // 0x40cdb4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x40CDB0u, 0x40CDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CDB8u;
label_40cdb8:
    // 0x40cdb8: 0x8f8508f0  lw          $a1, 0x8F0($gp)
    ctx->pc = 0x40cdb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40cdbc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x40cdbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40cdc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x40cdc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40cdc4: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x40CDC4u;
    SET_GPR_U32(ctx, 31, 0x40CDCCu);
    ctx->pc = 0x40CDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40CDC4u;
    // 0x40cdc8: 0x24a500f0  addiu       $a1, $a1, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x40CDC4u, 0x40CDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CDCCu;
label_40cdcc:
    // 0x40cdcc: 0x8f8508f0  lw          $a1, 0x8F0($gp)
    ctx->pc = 0x40cdccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40cdd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x40cdd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40cdd4: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x40cdd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x40cdd8: 0xc148b44  jal         func_522D10
    ctx->pc = 0x40CDD8u;
    SET_GPR_U32(ctx, 31, 0x40CDE0u);
    ctx->pc = 0x40CDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40CDD8u;
    // 0x40cddc: 0x24a500fc  addiu       $a1, $a1, 0xFC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 252));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x40CDD8u, 0x40CDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CDE0u;
label_40cde0:
    // 0x40cde0: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x40cde0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40cde4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x40cde4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x40cde8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x40cde8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x40cdec: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x40cdecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x40cdf0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x40cdf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x40cdf4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x40cdf4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x40cdf8: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x40cdf8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x40cdfc: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x40cdfcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x40ce00: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x40ce00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x40ce04: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x40ce04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x40ce08: 0x3e00008  jr          $ra
    ctx->pc = 0x40CE08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40CE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40CE08u;
        // 0x40ce0c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40CE08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40CE10u;
    // 0x40ce10: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x40ce10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x40ce14: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x40ce14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x40ce18: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x40ce18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x40ce1c: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x40ce1cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x40ce20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x40ce20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40ce24: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x40ce24u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x40ce28: 0xa0850002  sb          $a1, 0x2($a0)
    ctx->pc = 0x40ce28u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x40ce2c: 0xa0800001  sb          $zero, 0x1($a0)
    ctx->pc = 0x40ce2cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x40ce30: 0x3e00008  jr          $ra
    ctx->pc = 0x40CE30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40CE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40CE30u;
        // 0x40ce34: 0xa0800003  sb          $zero, 0x3($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40CE30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40CE38u;
    // 0x40ce38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x40ce38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x40ce3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40ce3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40ce40: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x40ce40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x40ce44: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x40CE44u;
    {
        const bool branch_taken_0x40ce44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40CE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40CE44u;
        // 0x40ce48: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ce44) {
            ctx->pc = 0x40CE54u;
            goto label_40ce54;
        }
    }
    ctx->pc = 0x40CE4Cu;
    // 0x40ce4c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x40CE4Cu;
    {
        const bool branch_taken_0x40ce4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40CE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40CE4Cu;
        // 0x40ce50: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ce4c) {
            ctx->pc = 0x40CEBCu;
            goto label_40cebc;
        }
    }
    ctx->pc = 0x40CE54u;
label_40ce54:
    // 0x40ce54: 0x90820001  lbu         $v0, 0x1($a0)
    ctx->pc = 0x40ce54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x40ce58: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x40CE58u;
    {
        const bool branch_taken_0x40ce58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40ce58) {
            ctx->pc = 0x40CE5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40CE58u;
            // 0x40ce5c: 0x90820002  lbu         $v0, 0x2($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40CE6Cu;
            goto label_40ce6c;
        }
    }
    ctx->pc = 0x40CE60u;
    // 0x40ce60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x40ce60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40ce64: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x40CE64u;
    {
        const bool branch_taken_0x40ce64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40CE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40CE64u;
        // 0x40ce68: 0xa0820001  sb          $v0, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ce64) {
            ctx->pc = 0x40CEBCu;
            goto label_40cebc;
        }
    }
    ctx->pc = 0x40CE6Cu;
label_40ce6c:
    // 0x40ce6c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x40CE6Cu;
    {
        const bool branch_taken_0x40ce6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40CE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40CE6Cu;
        // 0x40ce70: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ce6c) {
            ctx->pc = 0x40CE7Cu;
            goto label_40ce7c;
        }
    }
    ctx->pc = 0x40CE74u;
    // 0x40ce74: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x40CE74u;
    {
        const bool branch_taken_0x40ce74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40CE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40CE74u;
        // 0x40ce78: 0xa0820002  sb          $v0, 0x2($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ce74) {
            ctx->pc = 0x40CEBCu;
            goto label_40cebc;
        }
    }
    ctx->pc = 0x40CE7Cu;
label_40ce7c:
    // 0x40ce7c: 0x90820003  lbu         $v0, 0x3($a0)
    ctx->pc = 0x40ce7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x40ce80: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x40CE80u;
    {
        const bool branch_taken_0x40ce80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40ce80) {
            ctx->pc = 0x40CE84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40CE80u;
            // 0x40ce84: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40CE94u;
            goto label_40ce94;
        }
    }
    ctx->pc = 0x40CE88u;
    // 0x40ce88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x40ce88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40ce8c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x40CE8Cu;
    {
        const bool branch_taken_0x40ce8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40CE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40CE8Cu;
        // 0x40ce90: 0xa0820003  sb          $v0, 0x3($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ce8c) {
            ctx->pc = 0x40CEBCu;
            goto label_40cebc;
        }
    }
    ctx->pc = 0x40CE94u;
label_40ce94:
    // 0x40ce94: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x40CE94u;
    {
        const bool branch_taken_0x40ce94 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x40ce94) {
            ctx->pc = 0x40CEA8u;
            goto label_40cea8;
        }
    }
    ctx->pc = 0x40CE9Cu;
    // 0x40ce9c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x40ce9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x40cea0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x40CEA0u;
    {
        const bool branch_taken_0x40cea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40CEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40CEA0u;
        // 0x40cea4: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40cea0) {
            ctx->pc = 0x40CEBCu;
            goto label_40cebc;
        }
    }
    ctx->pc = 0x40CEA8u;
label_40cea8:
    // 0x40cea8: 0xc1c5800  jal         func_716000
    ctx->pc = 0x40CEA8u;
    SET_GPR_U32(ctx, 31, 0x40CEB0u);
    ctx->pc = 0x40CEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40CEA8u;
    // 0x40ceac: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716000u, 0x40CEA8u, 0x40CEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CEB0u;
label_40ceb0:
    // 0x40ceb0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x40ceb0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ceb4: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x40CEB4u;
    {
        const bool branch_taken_0x40ceb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x40CEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40CEB4u;
        // 0x40ceb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ceb4) {
            ctx->pc = 0x40CEC0u;
            goto label_40cec0;
        }
    }
    ctx->pc = 0x40CEBCu;
label_40cebc:
    // 0x40cebc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x40cebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_40cec0:
    // 0x40cec0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40cec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40cec4: 0x3e00008  jr          $ra
    ctx->pc = 0x40CEC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40CEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40CEC4u;
        // 0x40cec8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40CEC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40CECCu;
    // 0x40cecc: 0x0  nop
    ctx->pc = 0x40ceccu;
    // NOP
    // 0x40ced0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x40ced0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x40ced4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40ced4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40ced8: 0xc1c5800  jal         func_716000
    ctx->pc = 0x40CED8u;
    SET_GPR_U32(ctx, 31, 0x40CEE0u);
    ctx->pc = 0x40CEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40CED8u;
    // 0x40cedc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716000u, 0x40CED8u, 0x40CEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CEE0u;
label_40cee0:
    // 0x40cee0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x40CEE0u;
    {
        const bool branch_taken_0x40cee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x40cee0) {
            ctx->pc = 0x40CEF8u;
            goto label_40cef8;
        }
    }
    ctx->pc = 0x40CEE8u;
    // 0x40cee8: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x40CEE8u;
    SET_GPR_U32(ctx, 31, 0x40CEF0u);
    ctx->pc = 0x40CEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40CEE8u;
    // 0x40ceec: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x40CEE8u, 0x40CEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CEF0u;
label_40cef0:
    // 0x40cef0: 0xc1f7264  jal         func_7DC990
    ctx->pc = 0x40CEF0u;
    SET_GPR_U32(ctx, 31, 0x40CEF8u);
    ctx->pc = 0x40CEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40CEF0u;
    // 0x40cef4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC990u, 0x40CEF0u, 0x40CEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CEF8u;
label_40cef8:
    // 0x40cef8: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x40CEF8u;
    SET_GPR_U32(ctx, 31, 0x40CF00u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x40CEF8u, 0x40CF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CF00u;
label_40cf00:
    // 0x40cf00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x40cf00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40cf04: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x40cf04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x40cf08: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x40cf08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x40cf0c: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x40CF0Cu;
    SET_GPR_U32(ctx, 31, 0x40CF14u);
    ctx->pc = 0x40CF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40CF0Cu;
    // 0x40cf10: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x40CF0Cu, 0x40CF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CF14u;
label_40cf14:
    // 0x40cf14: 0xc1c5800  jal         func_716000
    ctx->pc = 0x40CF14u;
    SET_GPR_U32(ctx, 31, 0x40CF1Cu);
    ctx->pc = 0x40CF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40CF14u;
    // 0x40cf18: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716000u, 0x40CF14u, 0x40CF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CF1Cu;
label_40cf1c:
    // 0x40cf1c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x40CF1Cu;
    {
        const bool branch_taken_0x40cf1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40CF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40CF1Cu;
        // 0x40cf20: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40cf1c) {
            ctx->pc = 0x40CF38u;
            goto label_40cf38;
        }
    }
    ctx->pc = 0x40CF24u;
    // 0x40cf24: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x40CF24u;
    SET_GPR_U32(ctx, 31, 0x40CF2Cu);
    ctx->pc = 0x40CF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40CF24u;
    // 0x40cf28: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x40CF24u, 0x40CF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CF2Cu;
label_40cf2c:
    // 0x40cf2c: 0xc1f7264  jal         func_7DC990
    ctx->pc = 0x40CF2Cu;
    SET_GPR_U32(ctx, 31, 0x40CF34u);
    ctx->pc = 0x40CF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40CF2Cu;
    // 0x40cf30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC990u, 0x40CF2Cu, 0x40CF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CF34u;
label_40cf34:
    // 0x40cf34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40cf34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_40cf38:
    // 0x40cf38: 0x3e00008  jr          $ra
    ctx->pc = 0x40CF38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40CF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40CF38u;
        // 0x40cf3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40CF38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40CF40u;
}
