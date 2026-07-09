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

// Function: FUN_006f6608
// Address: 0x6f6608 - 0x6f69a0
void FUN_006f6608_0x6f6608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f6608_0x6f6608");
#endif

    switch (ctx->pc) {
        case 0x6f6668u: goto label_6f6668;
        case 0x6f667cu: goto label_6f667c;
        case 0x6f6690u: goto label_6f6690;
        case 0x6f66a8u: goto label_6f66a8;
        case 0x6f66f8u: goto label_6f66f8;
        case 0x6f6700u: goto label_6f6700;
        case 0x6f6758u: goto label_6f6758;
        case 0x6f6770u: goto label_6f6770;
        case 0x6f67c8u: goto label_6f67c8;
        case 0x6f6820u: goto label_6f6820;
        case 0x6f6874u: goto label_6f6874;
        case 0x6f68d8u: goto label_6f68d8;
        case 0x6f6908u: goto label_6f6908;
        case 0x6f6948u: goto label_6f6948;
        default: break;
    }

    ctx->pc = 0x6f6608u;

    // 0x6f6608: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x6f6608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x6f660c: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x6f660cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x6f6610: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x6f6610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x6f6614: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x6f6614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
    // 0x6f6618: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6f6618u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f661c: 0x7fb600e0  sq          $s6, 0xE0($sp)
    ctx->pc = 0x6f661cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 22));
    // 0x6f6620: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x6f6620u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6624: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x6f6624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
    // 0x6f6628: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x6f6628u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f662c: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x6f662cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
    // 0x6f6630: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x6f6630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6f6634: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x6f6634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x6f6638: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x6f6638u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f663c: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x6f663cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x6f6640: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x6f6640u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6644: 0x7fb700d0  sq          $s7, 0xD0($sp)
    ctx->pc = 0x6f6644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 23));
    // 0x6f6648: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f6648u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f664c: 0x7fbe00c0  sq          $fp, 0xC0($sp)
    ctx->pc = 0x6f664cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 30));
    // 0x6f6650: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x6f6650u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6f6654: 0xafa900a4  sw          $t1, 0xA4($sp)
    ctx->pc = 0x6f6654u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 9));
    // 0x6f6658: 0x3c11008f  lui         $s1, 0x8F
    ctx->pc = 0x6f6658u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)143 << 16));
    // 0x6f665c: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x6f665cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x6f6660: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6F6660u;
    SET_GPR_U32(ctx, 31, 0x6F6668u);
    ctx->pc = 0x6F6664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F6660u;
    // 0x6f6664: 0xafa200a0  sw          $v0, 0xA0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6F6660u, 0x6F6668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6668u;
label_6f6668:
    // 0x6f6668: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x6f6668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x6f666c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f666cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6670: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x6f6670u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6674: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6F6674u;
    SET_GPR_U32(ctx, 31, 0x6F667Cu);
    ctx->pc = 0x6F6678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F6674u;
    // 0x6f6678: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6F6674u, 0x6F667Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F667Cu;
label_6f667c:
    // 0x6f667c: 0x27b00080  addiu       $s0, $sp, 0x80
    ctx->pc = 0x6f667cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x6f6680: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x6f6680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6f6684: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f6684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6688: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6F6688u;
    SET_GPR_U32(ctx, 31, 0x6F6690u);
    ctx->pc = 0x6F668Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F6688u;
    // 0x6f668c: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6F6688u, 0x6F6690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6690u;
label_6f6690:
    // 0x6f6690: 0x200f02d  daddu       $fp, $s0, $zero
    ctx->pc = 0x6f6690u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6694: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6f6694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6698: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f6698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f669c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6f669cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f66a0: 0xc1bd558  jal         func_6F5560
    ctx->pc = 0x6F66A0u;
    SET_GPR_U32(ctx, 31, 0x6F66A8u);
    ctx->pc = 0x6F66A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F66A0u;
    // 0x6f66a4: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5560u, 0x6F66A0u, 0x6F66A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F66A8u;
label_6f66a8:
    // 0x6f66a8: 0x8eae0000  lw          $t6, 0x0($s5)
    ctx->pc = 0x6f66a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x6f66ac: 0x27a3004c  addiu       $v1, $sp, 0x4C
    ctx->pc = 0x6f66acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x6f66b0: 0x8fa2008c  lw          $v0, 0x8C($sp)
    ctx->pc = 0x6f66b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x6f66b4: 0x27ad0050  addiu       $t5, $sp, 0x50
    ctx->pc = 0x6f66b4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x6f66b8: 0x8fac0090  lw          $t4, 0x90($sp)
    ctx->pc = 0x6f66b8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6f66bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f66bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f66c0: 0x8fa60080  lw          $a2, 0x80($sp)
    ctx->pc = 0x6f66c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6f66c4: 0x262525e8  addiu       $a1, $s1, 0x25E8
    ctx->pc = 0x6f66c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 9704));
    // 0x6f66c8: 0x8fa80084  lw          $t0, 0x84($sp)
    ctx->pc = 0x6f66c8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x6f66cc: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x6f66ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6f66d0: 0x8faa0088  lw          $t2, 0x88($sp)
    ctx->pc = 0x6f66d0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x6f66d4: 0x27a90044  addiu       $t1, $sp, 0x44
    ctx->pc = 0x6f66d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x6f66d8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x6f66d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x6f66dc: 0x27ab0048  addiu       $t3, $sp, 0x48
    ctx->pc = 0x6f66dcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x6f66e0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6f66e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6f66e4: 0xafac0010  sw          $t4, 0x10($sp)
    ctx->pc = 0x6f66e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 12));
    // 0x6f66e8: 0xafad0018  sw          $t5, 0x18($sp)
    ctx->pc = 0x6f66e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 13));
    // 0x6f66ec: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x6f66ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
    // 0x6f66f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F66F0u;
    SET_GPR_U32(ctx, 31, 0x6F66F8u);
    ctx->pc = 0x6F66F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F66F0u;
    // 0x6f66f4: 0xafb60028  sw          $s6, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F66F0u, 0x6F66F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F66F8u;
label_6f66f8:
    // 0x6f66f8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6F66F8u;
    SET_GPR_U32(ctx, 31, 0x6F6700u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6F66F8u, 0x6F6700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6700u;
label_6f6700:
    // 0x6f6700: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6f6700u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6704: 0x2c62001a  sltiu       $v0, $v1, 0x1A
    ctx->pc = 0x6f6704u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x6f6708: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F6708u;
    {
        const bool branch_taken_0x6f6708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F670Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6708u;
        // 0x6f670c: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6708) {
            ctx->pc = 0x6F672Cu;
            goto label_6f672c;
        }
    }
    ctx->pc = 0x6F6710u;
    // 0x6f6710: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6f6710u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6f6714: 0x244226e0  addiu       $v0, $v0, 0x26E0
    ctx->pc = 0x6f6714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9952));
    // 0x6f6718: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f6718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f671c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6f671cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6f6720: 0x800008  jr          $a0
    ctx->pc = 0x6F6720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6F6728u: goto label_6f6728;
            case 0x6F672Cu: goto label_6f672c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F6720u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6F6728u;
label_6f6728:
    // 0x6f6728: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6f6728u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6f672c:
    // 0x6f672c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f672cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f6730: 0x12420007  beq         $s2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6F6730u;
    {
        const bool branch_taken_0x6f6730 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x6f6730) {
            ctx->pc = 0x6F6750u;
            goto label_6f6750;
        }
    }
    ctx->pc = 0x6F6738u;
    // 0x6f6738: 0x12400060  beqz        $s2, . + 4 + (0x60 << 2)
    ctx->pc = 0x6F6738u;
    {
        const bool branch_taken_0x6f6738 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F673Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6738u;
        // 0x6f673c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6738) {
            ctx->pc = 0x6F68BCu;
            goto label_6f68bc;
        }
    }
    ctx->pc = 0x6F6740u;
    // 0x6f6740: 0x12420032  beq         $s2, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x6F6740u;
    {
        const bool branch_taken_0x6f6740 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F6744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6740u;
        // 0x6f6744: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6740) {
            ctx->pc = 0x6F680Cu;
            goto label_6f680c;
        }
    }
    ctx->pc = 0x6F6748u;
    // 0x6f6748: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x6F6748u;
    {
        const bool branch_taken_0x6f6748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f6748) {
            ctx->pc = 0x6F68C0u;
            goto label_6f68c0;
        }
    }
    ctx->pc = 0x6F6750u;
label_6f6750:
    // 0x6f6750: 0xc1a0dd0  jal         func_683740
    ctx->pc = 0x6F6750u;
    SET_GPR_U32(ctx, 31, 0x6F6758u);
    ctx->pc = 0x683740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683740u, 0x6F6750u, 0x6F6758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6758u;
label_6f6758:
    // 0x6f6758: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6f6758u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f675c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6f675cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f6760: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6f6760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6764: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x6f6764u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6768: 0xc1bd558  jal         func_6F5560
    ctx->pc = 0x6F6768u;
    SET_GPR_U32(ctx, 31, 0x6F6770u);
    ctx->pc = 0x6F676Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F6768u;
    // 0x6f676c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5560u, 0x6F6768u, 0x6F6770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6770u;
label_6f6770:
    // 0x6f6770: 0x8ead0004  lw          $t5, 0x4($s5)
    ctx->pc = 0x6f6770u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x6f6774: 0x27ab006c  addiu       $t3, $sp, 0x6C
    ctx->pc = 0x6f6774u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x6f6778: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x6f6778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6f677c: 0x27ac0070  addiu       $t4, $sp, 0x70
    ctx->pc = 0x6f677cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x6f6780: 0x8fa2008c  lw          $v0, 0x8C($sp)
    ctx->pc = 0x6f6780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x6f6784: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f6784u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f6788: 0xafab0008  sw          $t3, 0x8($sp)
    ctx->pc = 0x6f6788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 11));
    // 0x6f678c: 0x24a52648  addiu       $a1, $a1, 0x2648
    ctx->pc = 0x6f678cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9800));
    // 0x6f6790: 0x8fa60080  lw          $a2, 0x80($sp)
    ctx->pc = 0x6f6790u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6f6794: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f6794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6798: 0x8fa80084  lw          $t0, 0x84($sp)
    ctx->pc = 0x6f6798u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x6f679c: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x6f679cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f67a0: 0x8faa0088  lw          $t2, 0x88($sp)
    ctx->pc = 0x6f67a0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x6f67a4: 0x27a90064  addiu       $t1, $sp, 0x64
    ctx->pc = 0x6f67a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x6f67a8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x6f67a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x6f67ac: 0x27ab0068  addiu       $t3, $sp, 0x68
    ctx->pc = 0x6f67acu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x6f67b0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6f67b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6f67b4: 0xafac0018  sw          $t4, 0x18($sp)
    ctx->pc = 0x6f67b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 12));
    // 0x6f67b8: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x6f67b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
    // 0x6f67bc: 0xafb60028  sw          $s6, 0x28($sp)
    ctx->pc = 0x6f67bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 22));
    // 0x6f67c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F67C0u;
    SET_GPR_U32(ctx, 31, 0x6F67C8u);
    ctx->pc = 0x6F67C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F67C0u;
    // 0x6f67c4: 0xafb00030  sw          $s0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F67C0u, 0x6F67C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F67C8u;
label_6f67c8:
    // 0x6f67c8: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x6f67c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6f67cc: 0x1043002c  beq         $v0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x6F67CCu;
    {
        const bool branch_taken_0x6f67cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6F67D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F67CCu;
        // 0x6f67d0: 0x3c024c66  lui         $v0, 0x4C66 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19558 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f67cc) {
            ctx->pc = 0x6F6880u;
            goto label_6f6880;
        }
    }
    ctx->pc = 0x6F67D4u;
    // 0x6f67d4: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x6f67d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x6f67d8: 0x34426b73  ori         $v0, $v0, 0x6B73
    ctx->pc = 0x6f67d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27507);
    // 0x6f67dc: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6F67DCu;
    {
        const bool branch_taken_0x6f67dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F67E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F67DCu;
        // 0x6f67e0: 0x3c024e6c  lui         $v0, 0x4E6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20076 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f67dc) {
            ctx->pc = 0x6F67F0u;
            goto label_6f67f0;
        }
    }
    ctx->pc = 0x6F67E4u;
    // 0x6f67e4: 0x34427073  ori         $v0, $v0, 0x7073
    ctx->pc = 0x6f67e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28787);
    // 0x6f67e8: 0x14620035  bne         $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x6F67E8u;
    {
        const bool branch_taken_0x6f67e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F67ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F67E8u;
        // 0x6f67ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f67e8) {
            ctx->pc = 0x6F68C0u;
            goto label_6f68c0;
        }
    }
    ctx->pc = 0x6F67F0u;
label_6f67f0:
    // 0x6f67f0: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x6f67f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x6f67f4: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x6f67f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x6f67f8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x6f67f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x6f67fc: 0x5440002f  bnel        $v0, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x6F67FCu;
    {
        const bool branch_taken_0x6f67fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f67fc) {
            ctx->pc = 0x6F6800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F67FCu;
            // 0x6f6800: 0xafa00068  sw          $zero, 0x68($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F68BCu;
            goto label_6f68bc;
        }
    }
    ctx->pc = 0x6F6804u;
    // 0x6f6804: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x6F6804u;
    {
        const bool branch_taken_0x6f6804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F6808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6804u;
        // 0x6f6808: 0xafa00048  sw          $zero, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6804) {
            ctx->pc = 0x6F68BCu;
            goto label_6f68bc;
        }
    }
    ctx->pc = 0x6F680Cu;
label_6f680c:
    // 0x6f680c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6f680cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6810: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x6f6810u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6814: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x6f6814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6f6818: 0xc1bd558  jal         func_6F5560
    ctx->pc = 0x6F6818u;
    SET_GPR_U32(ctx, 31, 0x6F6820u);
    ctx->pc = 0x6F681Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F6818u;
    // 0x6f681c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5560u, 0x6F6818u, 0x6F6820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6820u;
label_6f6820:
    // 0x6f6820: 0x8eae0008  lw          $t6, 0x8($s5)
    ctx->pc = 0x6f6820u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x6f6824: 0x3c04008f  lui         $a0, 0x8F
    ctx->pc = 0x6f6824u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)143 << 16));
    // 0x6f6828: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x6f6828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6f682c: 0x27ac006c  addiu       $t4, $sp, 0x6C
    ctx->pc = 0x6f682cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x6f6830: 0x8fa2008c  lw          $v0, 0x8C($sp)
    ctx->pc = 0x6f6830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x6f6834: 0x27ad0070  addiu       $t5, $sp, 0x70
    ctx->pc = 0x6f6834u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x6f6838: 0x248525e8  addiu       $a1, $a0, 0x25E8
    ctx->pc = 0x6f6838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 9704));
    // 0x6f683c: 0x8fa60080  lw          $a2, 0x80($sp)
    ctx->pc = 0x6f683cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6f6840: 0x8fa80084  lw          $t0, 0x84($sp)
    ctx->pc = 0x6f6840u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x6f6844: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f6844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6848: 0x8faa0088  lw          $t2, 0x88($sp)
    ctx->pc = 0x6f6848u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x6f684c: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x6f684cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6850: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x6f6850u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x6f6854: 0x27a90064  addiu       $t1, $sp, 0x64
    ctx->pc = 0x6f6854u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x6f6858: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6f6858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6f685c: 0x27ab0068  addiu       $t3, $sp, 0x68
    ctx->pc = 0x6f685cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x6f6860: 0xafac0008  sw          $t4, 0x8($sp)
    ctx->pc = 0x6f6860u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 12));
    // 0x6f6864: 0xafad0018  sw          $t5, 0x18($sp)
    ctx->pc = 0x6f6864u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 13));
    // 0x6f6868: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x6f6868u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
    // 0x6f686c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F686Cu;
    SET_GPR_U32(ctx, 31, 0x6F6874u);
    ctx->pc = 0x6F6870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F686Cu;
    // 0x6f6870: 0xafb60028  sw          $s6, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F686Cu, 0x6F6874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6874u;
label_6f6874:
    // 0x6f6874: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x6f6874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6f6878: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F6878u;
    {
        const bool branch_taken_0x6f6878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6F687Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6878u;
        // 0x6f687c: 0x3c024c66  lui         $v0, 0x4C66 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19558 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6878) {
            ctx->pc = 0x6F6888u;
            goto label_6f6888;
        }
    }
    ctx->pc = 0x6F6880u;
label_6f6880:
    // 0x6f6880: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6F6880u;
    {
        const bool branch_taken_0x6f6880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F6884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6880u;
        // 0x6f6884: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6880) {
            ctx->pc = 0x6F68BCu;
            goto label_6f68bc;
        }
    }
    ctx->pc = 0x6F6888u;
label_6f6888:
    // 0x6f6888: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x6f6888u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x6f688c: 0x34426b63  ori         $v0, $v0, 0x6B63
    ctx->pc = 0x6f688cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27491);
    // 0x6f6890: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6F6890u;
    {
        const bool branch_taken_0x6f6890 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F6894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6890u;
        // 0x6f6894: 0x3c024e6c  lui         $v0, 0x4E6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20076 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6890) {
            ctx->pc = 0x6F68A4u;
            goto label_6f68a4;
        }
    }
    ctx->pc = 0x6F6898u;
    // 0x6f6898: 0x34427063  ori         $v0, $v0, 0x7063
    ctx->pc = 0x6f6898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28771);
    // 0x6f689c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F689Cu;
    {
        const bool branch_taken_0x6f689c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F68A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F689Cu;
        // 0x6f68a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f689c) {
            ctx->pc = 0x6F68C0u;
            goto label_6f68c0;
        }
    }
    ctx->pc = 0x6F68A4u;
label_6f68a4:
    // 0x6f68a4: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x6f68a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x6f68a8: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x6f68a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x6f68ac: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x6f68acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x6f68b0: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x6F68B0u;
    {
        const bool branch_taken_0x6f68b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f68b0) {
            ctx->pc = 0x6F68B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F68B0u;
            // 0x6f68b4: 0xafa00048  sw          $zero, 0x48($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F68BCu;
            goto label_6f68bc;
        }
    }
    ctx->pc = 0x6F68B8u;
    // 0x6f68b8: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x6f68b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
label_6f68bc:
    // 0x6f68bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f68bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6f68c0:
    // 0x6f68c0: 0x1642001a  bne         $s2, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6F68C0u;
    {
        const bool branch_taken_0x6f68c0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F68C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F68C0u;
        // 0x6f68c4: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f68c0) {
            ctx->pc = 0x6F692Cu;
            goto label_6f692c;
        }
    }
    ctx->pc = 0x6F68C8u;
    // 0x6f68c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f68c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f68cc: 0x24a526b8  addiu       $a1, $a1, 0x26B8
    ctx->pc = 0x6f68ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9912));
    // 0x6f68d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F68D0u;
    SET_GPR_U32(ctx, 31, 0x6F68D8u);
    ctx->pc = 0x6F68D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F68D0u;
    // 0x6f68d4: 0x27a600a0  addiu       $a2, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F68D0u, 0x6F68D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F68D8u;
label_6f68d8:
    // 0x6f68d8: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x6f68d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6f68dc: 0x2462ffce  addiu       $v0, $v1, -0x32
    ctx->pc = 0x6f68dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967246));
    // 0x6f68e0: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x6f68e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x6f68e4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F68E4u;
    {
        const bool branch_taken_0x6f68e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F68E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F68E4u;
        // 0x6f68e8: 0x24020096  addiu       $v0, $zero, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f68e4) {
            ctx->pc = 0x6F68F4u;
            goto label_6f68f4;
        }
    }
    ctx->pc = 0x6F68ECu;
    // 0x6f68ec: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6F68ECu;
    {
        const bool branch_taken_0x6f68ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6f68ec) {
            ctx->pc = 0x6F692Cu;
            goto label_6f692c;
        }
    }
    ctx->pc = 0x6F68F4u;
label_6f68f4:
    // 0x6f68f4: 0x1a60001e  blez        $s3, . + 4 + (0x1E << 2)
    ctx->pc = 0x6F68F4u;
    {
        const bool branch_taken_0x6f68f4 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x6F68F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F68F4u;
        // 0x6f68f8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f68f4) {
            ctx->pc = 0x6F6970u;
            goto label_6f6970;
        }
    }
    ctx->pc = 0x6F68FCu;
    // 0x6f68fc: 0x8fa900a4  lw          $t1, 0xA4($sp)
    ctx->pc = 0x6f68fcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x6f6900: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x6f6900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6904: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6f6904u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6f6908:
    // 0x6f6908: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x6f6908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6f690c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x6f690cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x6f6910: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x6f6910u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x6f6914: 0xad220000  sw          $v0, 0x0($t1)
    ctx->pc = 0x6f6914u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 2));
    // 0x6f6918: 0x0  nop
    ctx->pc = 0x6f6918u;
    // NOP
    // 0x6f691c: 0x14c0fffa  bnez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6F691Cu;
    {
        const bool branch_taken_0x6f691c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F6920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F691Cu;
        // 0x6f6920: 0x25290004  addiu       $t1, $t1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f691c) {
            ctx->pc = 0x6F6908u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f6908;
        }
    }
    ctx->pc = 0x6F6924u;
    // 0x6f6924: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6F6924u;
    {
        const bool branch_taken_0x6f6924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F6928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6924u;
        // 0x6f6928: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6924) {
            ctx->pc = 0x6F6970u;
            goto label_6f6970;
        }
    }
    ctx->pc = 0x6F692Cu;
label_6f692c:
    // 0x6f692c: 0x1a600010  blez        $s3, . + 4 + (0x10 << 2)
    ctx->pc = 0x6F692Cu;
    {
        const bool branch_taken_0x6f692c = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x6F6930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F692Cu;
        // 0x6f6930: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f692c) {
            ctx->pc = 0x6F6970u;
            goto label_6f6970;
        }
    }
    ctx->pc = 0x6F6934u;
    // 0x6f6934: 0x8fa900a4  lw          $t1, 0xA4($sp)
    ctx->pc = 0x6f6934u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x6f6938: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x6f6938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f693c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6f693cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6940: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x6f6940u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6f6944: 0x0  nop
    ctx->pc = 0x6f6944u;
    // NOP
label_6f6948:
    // 0x6f6948: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x6f6948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6f694c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x6f694cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x6f6950: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x6f6950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6f6954: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x6f6954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x6f6958: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x6f6958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x6f695c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6f695cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6f6960: 0xad220000  sw          $v0, 0x0($t1)
    ctx->pc = 0x6f6960u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 2));
    // 0x6f6964: 0x14c0fff8  bnez        $a2, . + 4 + (-0x8 << 2)
    ctx->pc = 0x6F6964u;
    {
        const bool branch_taken_0x6f6964 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F6968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6964u;
        // 0x6f6968: 0x25290004  addiu       $t1, $t1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6964) {
            ctx->pc = 0x6F6948u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f6948;
        }
    }
    ctx->pc = 0x6F696Cu;
    // 0x6f696c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6f696cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6f6970:
    // 0x6f6970: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x6f6970u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x6f6974: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x6f6974u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x6f6978: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x6f6978u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x6f697c: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x6f697cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6f6980: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x6f6980u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6f6984: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x6f6984u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6f6988: 0x7bb600e0  lq          $s6, 0xE0($sp)
    ctx->pc = 0x6f6988u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6f698c: 0x7bb700d0  lq          $s7, 0xD0($sp)
    ctx->pc = 0x6f698cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6f6990: 0x7bbe00c0  lq          $fp, 0xC0($sp)
    ctx->pc = 0x6f6990u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6f6994: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x6f6994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6f6998: 0x3e00008  jr          $ra
    ctx->pc = 0x6F6998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F699Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6998u;
        // 0x6f699c: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F6998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F69A0u;
}
