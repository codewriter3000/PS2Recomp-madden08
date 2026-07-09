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

// Function: FUN_004a57b8
// Address: 0x4a57b8 - 0x4a5a48
void FUN_004a57b8_0x4a57b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a57b8_0x4a57b8");
#endif

    switch (ctx->pc) {
        case 0x4a57e4u: goto label_4a57e4;
        case 0x4a5810u: goto label_4a5810;
        case 0x4a5828u: goto label_4a5828;
        case 0x4a584cu: goto label_4a584c;
        case 0x4a58a4u: goto label_4a58a4;
        case 0x4a58b4u: goto label_4a58b4;
        case 0x4a58ecu: goto label_4a58ec;
        case 0x4a58fcu: goto label_4a58fc;
        case 0x4a5914u: goto label_4a5914;
        case 0x4a593cu: goto label_4a593c;
        case 0x4a594cu: goto label_4a594c;
        case 0x4a5964u: goto label_4a5964;
        case 0x4a598cu: goto label_4a598c;
        case 0x4a599cu: goto label_4a599c;
        case 0x4a59b4u: goto label_4a59b4;
        case 0x4a59e4u: goto label_4a59e4;
        case 0x4a59f4u: goto label_4a59f4;
        case 0x4a5a0cu: goto label_4a5a0c;
        default: break;
    }

    ctx->pc = 0x4a57b8u;

    // 0x4a57b8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4a57b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4a57bc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4a57bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4a57c0: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x4a57c0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4a57c4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4a57c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4a57c8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4a57c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4a57cc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4a57ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4a57d0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4a57d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4a57d4: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x4a57d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x4a57d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a57d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a57dc: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x4A57DCu;
    SET_GPR_U32(ctx, 31, 0x4A57E4u);
    ctx->pc = 0x4A57E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A57DCu;
    // 0x4a57e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x4A57DCu, 0x4A57E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A57E4u;
label_4a57e4:
    // 0x4a57e4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4a57e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a57e8: 0x1280008f  beqz        $s4, . + 4 + (0x8F << 2)
    ctx->pc = 0x4A57E8u;
    {
        const bool branch_taken_0x4a57e8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A57ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A57E8u;
        // 0x4a57ec: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a57e8) {
            ctx->pc = 0x4A5A28u;
            goto label_4a5a28;
        }
    }
    ctx->pc = 0x4A57F0u;
    // 0x4a57f0: 0x8e8201c4  lw          $v0, 0x1C4($s4)
    ctx->pc = 0x4a57f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 452)));
    // 0x4a57f4: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4a57f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4a57f8: 0x1440008c  bnez        $v0, . + 4 + (0x8C << 2)
    ctx->pc = 0x4A57F8u;
    {
        const bool branch_taken_0x4a57f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A57FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A57F8u;
        // 0x4a57fc: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a57f8) {
            ctx->pc = 0x4A5A2Cu;
            goto label_4a5a2c;
        }
    }
    ctx->pc = 0x4A5800u;
    // 0x4a5800: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x4a5800u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4a5804: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4a5804u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5808: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4A5808u;
    SET_GPR_U32(ctx, 31, 0x4A5810u);
    ctx->pc = 0x4A580Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5808u;
    // 0x4a580c: 0x8e850004  lw          $a1, 0x4($s4) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4A5808u, 0x4A5810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5810u;
label_4a5810:
    // 0x4a5810: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4a5810u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5814: 0x96a20004  lhu         $v0, 0x4($s5)
    ctx->pc = 0x4a5814u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x4a5818: 0x10400083  beqz        $v0, . + 4 + (0x83 << 2)
    ctx->pc = 0x4A5818u;
    {
        const bool branch_taken_0x4a5818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A581Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5818u;
        // 0x4a581c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5818) {
            ctx->pc = 0x4A5A28u;
            goto label_4a5a28;
        }
    }
    ctx->pc = 0x4A5820u;
    // 0x4a5820: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x4a5820u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x4a5824: 0x0  nop
    ctx->pc = 0x4a5824u;
    // NOP
label_4a5828:
    // 0x4a5828: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x4a5828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x4a582c: 0x8c5000ec  lw          $s0, 0xEC($v0)
    ctx->pc = 0x4a582cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 236)));
    // 0x4a5830: 0x12000076  beqz        $s0, . + 4 + (0x76 << 2)
    ctx->pc = 0x4A5830u;
    {
        const bool branch_taken_0x4a5830 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5830u;
        // 0x4a5834: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5830) {
            ctx->pc = 0x4A5A0Cu;
            goto label_4a5a0c;
        }
    }
    ctx->pc = 0x4A5838u;
    // 0x4a5838: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x4a5838u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a583c: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A583Cu;
    {
        const bool branch_taken_0x4a583c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A5840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A583Cu;
        // 0x4a5840: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a583c) {
            ctx->pc = 0x4A5850u;
            goto label_4a5850;
        }
    }
    ctx->pc = 0x4A5844u;
    // 0x4a5844: 0xc12ab72  jal         func_4AADC8
    ctx->pc = 0x4A5844u;
    SET_GPR_U32(ctx, 31, 0x4A584Cu);
    ctx->pc = 0x4A5848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5844u;
    // 0x4a5848: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AADC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AADC8u, 0x4A5844u, 0x4A584Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A584Cu;
label_4a584c:
    // 0x4a584c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4a584cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4a5850:
    // 0x4a5850: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x4a5850u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a5854: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x4a5854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4a5858: 0x2c83000a  sltiu       $v1, $a0, 0xA
    ctx->pc = 0x4a5858u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x4a585c: 0x1060006b  beqz        $v1, . + 4 + (0x6B << 2)
    ctx->pc = 0x4A585Cu;
    {
        const bool branch_taken_0x4a585c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A585Cu;
        // 0x4a5860: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a585c) {
            ctx->pc = 0x4A5A0Cu;
            goto label_4a5a0c;
        }
    }
    ctx->pc = 0x4A5864u;
    // 0x4a5864: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4a5864u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4a5868: 0x2442f400  addiu       $v0, $v0, -0xC00
    ctx->pc = 0x4a5868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964224));
    // 0x4a586c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a586cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a5870: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a5870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a5874: 0x800008  jr          $a0
    ctx->pc = 0x4A5874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4A587Cu: goto label_4a587c;
            case 0x4A58C4u: goto label_4a58c4;
            case 0x4A590Cu: goto label_4a590c;
            case 0x4A595Cu: goto label_4a595c;
            case 0x4A59BCu: goto label_4a59bc;
            case 0x4A5A0Cu: goto label_4a5a0c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A5874u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4A587Cu;
label_4a587c:
    // 0x4a587c: 0x12200064  beqz        $s1, . + 4 + (0x64 << 2)
    ctx->pc = 0x4A587Cu;
    {
        const bool branch_taken_0x4a587c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A587Cu;
        // 0x4a5880: 0x26630001  addiu       $v1, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a587c) {
            ctx->pc = 0x4A5A10u;
            goto label_4a5a10;
        }
    }
    ctx->pc = 0x4A5884u;
    // 0x4a5884: 0x92020158  lbu         $v0, 0x158($s0)
    ctx->pc = 0x4a5884u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 344)));
    // 0x4a5888: 0x14520061  bne         $v0, $s2, . + 4 + (0x61 << 2)
    ctx->pc = 0x4A5888u;
    {
        const bool branch_taken_0x4a5888 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x4A588Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5888u;
        // 0x4a588c: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5888) {
            ctx->pc = 0x4A5A10u;
            goto label_4a5a10;
        }
    }
    ctx->pc = 0x4A5890u;
    // 0x4a5890: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4a5890u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5894: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4a5894u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5898: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4a5898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a589c: 0xc12e376  jal         func_4B8DD8
    ctx->pc = 0x4A589Cu;
    SET_GPR_U32(ctx, 31, 0x4A58A4u);
    ctx->pc = 0x4A58A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A589Cu;
    // 0x4a58a0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8DD8u, 0x4A589Cu, 0x4A58A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A58A4u;
label_4a58a4:
    // 0x4a58a4: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4a58a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4a58a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4a58a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a58ac: 0xc12e2aa  jal         func_4B8AA8
    ctx->pc = 0x4A58ACu;
    SET_GPR_U32(ctx, 31, 0x4A58B4u);
    ctx->pc = 0x4A58B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A58ACu;
    // 0x4a58b0: 0x24060032  addiu       $a2, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8AA8u, 0x4A58ACu, 0x4A58B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A58B4u;
label_4a58b4:
    // 0x4a58b4: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4a58b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4a58b8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4a58b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a58bc: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x4A58BCu;
    {
        const bool branch_taken_0x4a58bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A58C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A58BCu;
        // 0x4a58c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a58bc) {
            ctx->pc = 0x4A59A8u;
            goto label_4a59a8;
        }
    }
    ctx->pc = 0x4A58C4u;
label_4a58c4:
    // 0x4a58c4: 0x12200052  beqz        $s1, . + 4 + (0x52 << 2)
    ctx->pc = 0x4A58C4u;
    {
        const bool branch_taken_0x4a58c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A58C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A58C4u;
        // 0x4a58c8: 0x26630001  addiu       $v1, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a58c4) {
            ctx->pc = 0x4A5A10u;
            goto label_4a5a10;
        }
    }
    ctx->pc = 0x4A58CCu;
    // 0x4a58cc: 0x92020158  lbu         $v0, 0x158($s0)
    ctx->pc = 0x4a58ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 344)));
    // 0x4a58d0: 0x1452004f  bne         $v0, $s2, . + 4 + (0x4F << 2)
    ctx->pc = 0x4A58D0u;
    {
        const bool branch_taken_0x4a58d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x4A58D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A58D0u;
        // 0x4a58d4: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a58d0) {
            ctx->pc = 0x4A5A10u;
            goto label_4a5a10;
        }
    }
    ctx->pc = 0x4A58D8u;
    // 0x4a58d8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4a58d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a58dc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4a58dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a58e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4a58e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a58e4: 0xc12e376  jal         func_4B8DD8
    ctx->pc = 0x4A58E4u;
    SET_GPR_U32(ctx, 31, 0x4A58ECu);
    ctx->pc = 0x4A58E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A58E4u;
    // 0x4a58e8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8DD8u, 0x4A58E4u, 0x4A58ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A58ECu;
label_4a58ec:
    // 0x4a58ec: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4a58ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4a58f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4a58f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a58f4: 0xc12e2aa  jal         func_4B8AA8
    ctx->pc = 0x4A58F4u;
    SET_GPR_U32(ctx, 31, 0x4A58FCu);
    ctx->pc = 0x4A58F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A58F4u;
    // 0x4a58f8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8AA8u, 0x4A58F4u, 0x4A58FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A58FCu;
label_4a58fc:
    // 0x4a58fc: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4a58fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4a5900: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4a5900u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5904: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x4A5904u;
    {
        const bool branch_taken_0x4a5904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5904u;
        // 0x4a5908: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5904) {
            ctx->pc = 0x4A59A8u;
            goto label_4a59a8;
        }
    }
    ctx->pc = 0x4A590Cu;
label_4a590c:
    // 0x4a590c: 0xc162c00  jal         func_58B000
    ctx->pc = 0x4A590Cu;
    SET_GPR_U32(ctx, 31, 0x4A5914u);
    ctx->pc = 0x4A5910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A590Cu;
    // 0x4a5910: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B000u, 0x4A590Cu, 0x4A5914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5914u;
label_4a5914:
    // 0x4a5914: 0x1220003e  beqz        $s1, . + 4 + (0x3E << 2)
    ctx->pc = 0x4A5914u;
    {
        const bool branch_taken_0x4a5914 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5914u;
        // 0x4a5918: 0x26630001  addiu       $v1, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5914) {
            ctx->pc = 0x4A5A10u;
            goto label_4a5a10;
        }
    }
    ctx->pc = 0x4A591Cu;
    // 0x4a591c: 0x92020158  lbu         $v0, 0x158($s0)
    ctx->pc = 0x4a591cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 344)));
    // 0x4a5920: 0x1452003b  bne         $v0, $s2, . + 4 + (0x3B << 2)
    ctx->pc = 0x4A5920u;
    {
        const bool branch_taken_0x4a5920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x4A5924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5920u;
        // 0x4a5924: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5920) {
            ctx->pc = 0x4A5A10u;
            goto label_4a5a10;
        }
    }
    ctx->pc = 0x4A5928u;
    // 0x4a5928: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4a5928u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a592c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4a592cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5930: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x4a5930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4a5934: 0xc12e376  jal         func_4B8DD8
    ctx->pc = 0x4A5934u;
    SET_GPR_U32(ctx, 31, 0x4A593Cu);
    ctx->pc = 0x4A5938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5934u;
    // 0x4a5938: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8DD8u, 0x4A5934u, 0x4A593Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A593Cu;
label_4a593c:
    // 0x4a593c: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4a593cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4a5940: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x4a5940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4a5944: 0xc12e2aa  jal         func_4B8AA8
    ctx->pc = 0x4A5944u;
    SET_GPR_U32(ctx, 31, 0x4A594Cu);
    ctx->pc = 0x4A5948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5944u;
    // 0x4a5948: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8AA8u, 0x4A5944u, 0x4A594Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A594Cu;
label_4a594c:
    // 0x4a594c: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4a594cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4a5950: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4a5950u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5954: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x4A5954u;
    {
        const bool branch_taken_0x4a5954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5954u;
        // 0x4a5958: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5954) {
            ctx->pc = 0x4A59A8u;
            goto label_4a59a8;
        }
    }
    ctx->pc = 0x4A595Cu;
label_4a595c:
    // 0x4a595c: 0xc162c00  jal         func_58B000
    ctx->pc = 0x4A595Cu;
    SET_GPR_U32(ctx, 31, 0x4A5964u);
    ctx->pc = 0x4A5960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A595Cu;
    // 0x4a5960: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B000u, 0x4A595Cu, 0x4A5964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5964u;
label_4a5964:
    // 0x4a5964: 0x1220002a  beqz        $s1, . + 4 + (0x2A << 2)
    ctx->pc = 0x4A5964u;
    {
        const bool branch_taken_0x4a5964 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5964u;
        // 0x4a5968: 0x26630001  addiu       $v1, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5964) {
            ctx->pc = 0x4A5A10u;
            goto label_4a5a10;
        }
    }
    ctx->pc = 0x4A596Cu;
    // 0x4a596c: 0x92020158  lbu         $v0, 0x158($s0)
    ctx->pc = 0x4a596cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 344)));
    // 0x4a5970: 0x14520027  bne         $v0, $s2, . + 4 + (0x27 << 2)
    ctx->pc = 0x4A5970u;
    {
        const bool branch_taken_0x4a5970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x4A5974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5970u;
        // 0x4a5974: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5970) {
            ctx->pc = 0x4A5A10u;
            goto label_4a5a10;
        }
    }
    ctx->pc = 0x4A5978u;
    // 0x4a5978: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4a5978u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a597c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4a597cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5980: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x4a5980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4a5984: 0xc12e376  jal         func_4B8DD8
    ctx->pc = 0x4A5984u;
    SET_GPR_U32(ctx, 31, 0x4A598Cu);
    ctx->pc = 0x4A5988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5984u;
    // 0x4a5988: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8DD8u, 0x4A5984u, 0x4A598Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A598Cu;
label_4a598c:
    // 0x4a598c: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4a598cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4a5990: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x4a5990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4a5994: 0xc12e2aa  jal         func_4B8AA8
    ctx->pc = 0x4A5994u;
    SET_GPR_U32(ctx, 31, 0x4A599Cu);
    ctx->pc = 0x4A5998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5994u;
    // 0x4a5998: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8AA8u, 0x4A5994u, 0x4A599Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A599Cu;
label_4a599c:
    // 0x4a599c: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4a599cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4a59a0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4a59a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a59a4: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x4a59a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_4a59a8:
    // 0x4a59a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4a59a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a59ac: 0xc12e376  jal         func_4B8DD8
    ctx->pc = 0x4A59ACu;
    SET_GPR_U32(ctx, 31, 0x4A59B4u);
    ctx->pc = 0x4A59B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A59ACu;
    // 0x4a59b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8DD8u, 0x4A59ACu, 0x4A59B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A59B4u;
label_4a59b4:
    // 0x4a59b4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x4A59B4u;
    {
        const bool branch_taken_0x4a59b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A59B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A59B4u;
        // 0x4a59b8: 0x26630001  addiu       $v1, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a59b4) {
            ctx->pc = 0x4A5A10u;
            goto label_4a5a10;
        }
    }
    ctx->pc = 0x4A59BCu;
label_4a59bc:
    // 0x4a59bc: 0x12200014  beqz        $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x4A59BCu;
    {
        const bool branch_taken_0x4a59bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A59C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A59BCu;
        // 0x4a59c0: 0x26630001  addiu       $v1, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a59bc) {
            ctx->pc = 0x4A5A10u;
            goto label_4a5a10;
        }
    }
    ctx->pc = 0x4A59C4u;
    // 0x4a59c4: 0x92020158  lbu         $v0, 0x158($s0)
    ctx->pc = 0x4a59c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 344)));
    // 0x4a59c8: 0x14520011  bne         $v0, $s2, . + 4 + (0x11 << 2)
    ctx->pc = 0x4A59C8u;
    {
        const bool branch_taken_0x4a59c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x4A59CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A59C8u;
        // 0x4a59cc: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a59c8) {
            ctx->pc = 0x4A5A10u;
            goto label_4a5a10;
        }
    }
    ctx->pc = 0x4A59D0u;
    // 0x4a59d0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4a59d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a59d4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4a59d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a59d8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x4a59d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4a59dc: 0xc12e376  jal         func_4B8DD8
    ctx->pc = 0x4A59DCu;
    SET_GPR_U32(ctx, 31, 0x4A59E4u);
    ctx->pc = 0x4A59E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A59DCu;
    // 0x4a59e0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8DD8u, 0x4A59DCu, 0x4A59E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A59E4u;
label_4a59e4:
    // 0x4a59e4: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4a59e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4a59e8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x4a59e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4a59ec: 0xc12e2aa  jal         func_4B8AA8
    ctx->pc = 0x4A59ECu;
    SET_GPR_U32(ctx, 31, 0x4A59F4u);
    ctx->pc = 0x4A59F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A59ECu;
    // 0x4a59f0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8AA8u, 0x4A59ECu, 0x4A59F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A59F4u;
label_4a59f4:
    // 0x4a59f4: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4a59f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4a59f8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4a59f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a59fc: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x4a59fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4a5a00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4a5a00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5a04: 0xc12e376  jal         func_4B8DD8
    ctx->pc = 0x4A5A04u;
    SET_GPR_U32(ctx, 31, 0x4A5A0Cu);
    ctx->pc = 0x4A5A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5A04u;
    // 0x4a5a08: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8DD8u, 0x4A5A04u, 0x4A5A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5A0Cu;
label_4a5a0c:
    // 0x4a5a0c: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x4a5a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_4a5a10:
    // 0x4a5a10: 0x96a20004  lhu         $v0, 0x4($s5)
    ctx->pc = 0x4a5a10u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x4a5a14: 0x3073ffff  andi        $s3, $v1, 0xFFFF
    ctx->pc = 0x4a5a14u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x4a5a18: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x4a5a18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4a5a1c: 0x1440ff82  bnez        $v0, . + 4 + (-0x7E << 2)
    ctx->pc = 0x4A5A1Cu;
    {
        const bool branch_taken_0x4a5a1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A5A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5A1Cu;
        // 0x4a5a20: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5a1c) {
            ctx->pc = 0x4A5828u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a5828;
        }
    }
    ctx->pc = 0x4A5A24u;
    // 0x4a5a24: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4a5a24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4a5a28:
    // 0x4a5a28: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4a5a28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4a5a2c:
    // 0x4a5a2c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4a5a2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a5a30: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4a5a30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a5a34: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4a5a34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a5a38: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x4a5a38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a5a3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a5a3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a5a40: 0x3e00008  jr          $ra
    ctx->pc = 0x4A5A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A5A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5A40u;
        // 0x4a5a44: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A5A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A5A48u;
}
