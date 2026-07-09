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

// Function: sub_005AA880
// Address: 0x5aa880 - 0x5aa980
void sub_005AA880_0x5aa880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AA880_0x5aa880");
#endif

    switch (ctx->pc) {
        case 0x5aa8bcu: goto label_5aa8bc;
        case 0x5aa8d4u: goto label_5aa8d4;
        case 0x5aa8ecu: goto label_5aa8ec;
        case 0x5aa914u: goto label_5aa914;
        case 0x5aa91cu: goto label_5aa91c;
        case 0x5aa964u: goto label_5aa964;
        default: break;
    }

    ctx->pc = 0x5aa880u;

    // 0x5aa880: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5aa880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5aa884: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5aa884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5aa888: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5aa888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5aa88c: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5aa88cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5aa890: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x5aa890u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5aa894: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5aa894u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5aa898: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5aa898u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5aa89c: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x5aa89cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5aa8a0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5aa8a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5aa8a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5aa8a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5aa8a8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5aa8a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aa8ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5aa8acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5aa8b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5aa8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5aa8b4: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5AA8B4u;
    SET_GPR_U32(ctx, 31, 0x5AA8BCu);
    ctx->pc = 0x5AA8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AA8B4u;
    // 0x5aa8b8: 0x8c72000c  lw          $s2, 0xC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5AA8B4u, 0x5AA8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AA8BCu;
label_5aa8bc:
    // 0x5aa8bc: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5aa8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5aa8c0: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x5AA8C0u;
    {
        const bool branch_taken_0x5aa8c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5AA8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA8C0u;
        // 0x5aa8c4: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aa8c0) {
            ctx->pc = 0x5AA8F4u;
            goto label_5aa8f4;
        }
    }
    ctx->pc = 0x5AA8C8u;
    // 0x5aa8c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5aa8c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aa8cc: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x5AA8CCu;
    SET_GPR_U32(ctx, 31, 0x5AA8D4u);
    ctx->pc = 0x5AA8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AA8CCu;
    // 0x5aa8d0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x5AA8CCu, 0x5AA8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AA8D4u;
label_5aa8d4:
    // 0x5aa8d4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5AA8D4u;
    {
        const bool branch_taken_0x5aa8d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5aa8d4) {
            ctx->pc = 0x5AA8F4u;
            goto label_5aa8f4;
        }
    }
    ctx->pc = 0x5AA8DCu;
    // 0x5aa8dc: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5AA8DCu;
    {
        const bool branch_taken_0x5aa8dc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x5aa8dc) {
            ctx->pc = 0x5AA8F4u;
            goto label_5aa8f4;
        }
    }
    ctx->pc = 0x5AA8E4u;
    // 0x5aa8e4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5AA8E4u;
    SET_GPR_U32(ctx, 31, 0x5AA8ECu);
    ctx->pc = 0x5AA8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AA8E4u;
    // 0x5aa8e8: 0x24110025  addiu       $s1, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5AA8E4u, 0x5AA8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AA8ECu;
label_5aa8ec:
    // 0x5aa8ec: 0x2021026  xor         $v0, $s0, $v0
    ctx->pc = 0x5aa8ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x5aa8f0: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x5aa8f0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_5aa8f4:
    // 0x5aa8f4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x5aa8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x5aa8f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5aa8f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5aa8fc: 0x12420019  beq         $s2, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5AA8FCu;
    {
        const bool branch_taken_0x5aa8fc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x5AA900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA8FCu;
        // 0x5aa900: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aa8fc) {
            ctx->pc = 0x5AA964u;
            goto label_5aa964;
        }
    }
    ctx->pc = 0x5AA904u;
    // 0x5aa904: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5aa904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aa908: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5aa908u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aa90c: 0xc1bd0ca  jal         func_6F4328
    ctx->pc = 0x5AA90Cu;
    SET_GPR_U32(ctx, 31, 0x5AA914u);
    ctx->pc = 0x5AA910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AA90Cu;
    // 0x5aa910: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4328u, 0x5AA90Cu, 0x5AA914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AA914u;
label_5aa914:
    // 0x5aa914: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5AA914u;
    SET_GPR_U32(ctx, 31, 0x5AA91Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5AA914u, 0x5AA91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AA91Cu;
label_5aa91c:
    // 0x5aa91c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5AA91Cu;
    {
        const bool branch_taken_0x5aa91c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x5AA920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA91Cu;
        // 0x5aa920: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aa91c) {
            ctx->pc = 0x5AA930u;
            goto label_5aa930;
        }
    }
    ctx->pc = 0x5AA924u;
    // 0x5aa924: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5aa924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5aa928: 0xac51d2e0  sw          $s1, -0x2D20($v0)
    ctx->pc = 0x5aa928u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x92D2E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x92D2E0u, _value); } while (0);
    // 0x5aa92c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5aa92cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_5aa930:
    // 0x5aa930: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5aa930u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5aa934: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5aa934u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5aa938: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5aa938u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5aa93c: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x5aa93cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x5aa940: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x5aa940u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5aa944: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5aa944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aa948: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5aa948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5aa94c: 0xac650010  sw          $a1, 0x10($v1)
    ctx->pc = 0x5aa94cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 5));
    // 0x5aa950: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x5aa950u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x5aa954: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x5aa954u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5aa958: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x5aa958u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5aa95c: 0xc16a9c2  jal         func_5AA708
    ctx->pc = 0x5AA95Cu;
    SET_GPR_U32(ctx, 31, 0x5AA964u);
    ctx->pc = 0x5AA960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AA95Cu;
    // 0x5aa960: 0x8fa80008  lw          $t0, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA708u, 0x5AA95Cu, 0x5AA964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AA964u;
label_5aa964:
    // 0x5aa964: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5aa964u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5aa968: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5aa968u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5aa96c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5aa96cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5aa970: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5aa970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5aa974: 0x3e00008  jr          $ra
    ctx->pc = 0x5AA974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AA978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA974u;
        // 0x5aa978: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AA974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AA97Cu;
    // 0x5aa97c: 0x0  nop
    ctx->pc = 0x5aa97cu;
    // NOP
}
