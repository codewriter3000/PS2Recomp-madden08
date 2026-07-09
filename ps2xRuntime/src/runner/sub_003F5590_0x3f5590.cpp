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

// Function: sub_003F5590
// Address: 0x3f5590 - 0x3f56f8
void sub_003F5590_0x3f5590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F5590_0x3f5590");
#endif

    switch (ctx->pc) {
        case 0x3f55acu: goto label_3f55ac;
        case 0x3f55dcu: goto label_3f55dc;
        case 0x3f5620u: goto label_3f5620;
        case 0x3f5628u: goto label_3f5628;
        case 0x3f5638u: goto label_3f5638;
        case 0x3f5650u: goto label_3f5650;
        case 0x3f5660u: goto label_3f5660;
        case 0x3f56c4u: goto label_3f56c4;
        case 0x3f56ccu: goto label_3f56cc;
        default: break;
    }

    ctx->pc = 0x3f5590u;

    // 0x3f5590: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3f5590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3f5594: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3f5594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3f5598: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3f5598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3f559c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3f559cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3f55a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f55a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f55a4: 0xc0f47d6  jal         func_3D1F58
    ctx->pc = 0x3F55A4u;
    SET_GPR_U32(ctx, 31, 0x3F55ACu);
    ctx->pc = 0x3F55A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F55A4u;
    // 0x3f55a8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3F55A4u, 0x3F55ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F55ACu;
label_3f55ac:
    // 0x3f55ac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3f55acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f55b0: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x3f55b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x3f55b4: 0x2622fffd  addiu       $v0, $s1, -0x3
    ctx->pc = 0x3f55b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967293));
    // 0x3f55b8: 0x240400e6  addiu       $a0, $zero, 0xE6
    ctx->pc = 0x3f55b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 230));
    // 0x3f55bc: 0x2c4200fd  sltiu       $v0, $v0, 0xFD
    ctx->pc = 0x3f55bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)253) ? 1 : 0);
    // 0x3f55c0: 0x3c057469  lui         $a1, 0x7469
    ctx->pc = 0x3f55c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29801 << 16));
    // 0x3f55c4: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x3f55c4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x3f55c8: 0x34a5636b  ori         $a1, $a1, 0x636B
    ctx->pc = 0x3f55c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25451);
    // 0x3f55cc: 0x2242018  mult        $a0, $s1, $a0
    ctx->pc = 0x3f55ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x3f55d0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3f55d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f55d4: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3F55D4u;
    SET_GPR_U32(ctx, 31, 0x3F55DCu);
    ctx->pc = 0x3F55D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F55D4u;
    // 0x3f55d8: 0x248401c0  addiu       $a0, $a0, 0x1C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3F55D4u, 0x3F55DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F55DCu;
label_3f55dc:
    // 0x3f55dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3f55dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f55e0: 0x1200003c  beqz        $s0, . + 4 + (0x3C << 2)
    ctx->pc = 0x3F55E0u;
    {
        const bool branch_taken_0x3f55e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F55E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F55E0u;
        // 0x3f55e4: 0x240200e4  addiu       $v0, $zero, 0xE4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 228));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f55e0) {
            ctx->pc = 0x3F56D4u;
            goto label_3f56d4;
        }
    }
    ctx->pc = 0x3F55E8u;
    // 0x3f55e8: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x3f55e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x3f55ec: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x3f55ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3f55f0: 0x24634218  addiu       $v1, $v1, 0x4218
    ctx->pc = 0x3f55f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16920));
    // 0x3f55f4: 0x260501c0  addiu       $a1, $s0, 0x1C0
    ctx->pc = 0x3f55f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 448));
    // 0x3f55f8: 0xae120014  sw          $s2, 0x14($s0)
    ctx->pc = 0x3f55f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 18));
    // 0x3f55fc: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x3f55fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x3f5600: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f5600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5604: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3f5604u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x3f5608: 0x244201c0  addiu       $v0, $v0, 0x1C0
    ctx->pc = 0x3f5608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 448));
    // 0x3f560c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x3f560cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x3f5610: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x3f5610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x3f5614: 0xae05000c  sw          $a1, 0xC($s0)
    ctx->pc = 0x3f5614u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 5));
    // 0x3f5618: 0xc0fd198  jal         func_3F4660
    ctx->pc = 0x3F5618u;
    SET_GPR_U32(ctx, 31, 0x3F5620u);
    ctx->pc = 0x3F561Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5618u;
    // 0x3f561c: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4660u, 0x3F5618u, 0x3F5620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5620u;
label_3f5620:
    // 0x3f5620: 0xc0fd1ac  jal         func_3F46B0
    ctx->pc = 0x3F5620u;
    SET_GPR_U32(ctx, 31, 0x3F5628u);
    ctx->pc = 0x3F5624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5620u;
    // 0x3f5624: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F46B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F46B0u, 0x3F5620u, 0x3F5628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5628u;
label_3f5628:
    // 0x3f5628: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x3f5628u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x3f562c: 0x26040178  addiu       $a0, $s0, 0x178
    ctx->pc = 0x3f562cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 376));
    // 0x3f5630: 0xc0fd8b6  jal         func_3F62D8
    ctx->pc = 0x3F5630u;
    SET_GPR_U32(ctx, 31, 0x3F5638u);
    ctx->pc = 0x3F5634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5630u;
    // 0x3f5634: 0xa6000184  sh          $zero, 0x184($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 388), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F62D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F62D8u, 0x3F5630u, 0x3F5638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5638u;
label_3f5638:
    // 0x3f5638: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x3f5638u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x3f563c: 0x26040030  addiu       $a0, $s0, 0x30
    ctx->pc = 0x3f563cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x3f5640: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x3f5640u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x3f5644: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f5644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5648: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3F5648u;
    SET_GPR_U32(ctx, 31, 0x3F5650u);
    ctx->pc = 0x3F564Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5648u;
    // 0x3f564c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3F5648u, 0x3F5650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5650u;
label_3f5650:
    // 0x3f5650: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x3f5650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x3f5654: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x3f5654u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3f5658: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3F5658u;
    SET_GPR_U32(ctx, 31, 0x3F5660u);
    ctx->pc = 0x3F565Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5658u;
    // 0x3f565c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3F5658u, 0x3F5660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5660u;
label_3f5660:
    // 0x3f5660: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3f5660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3f5664: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x3f5664u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x3f5668: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x3f5668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x3f566c: 0x51202a  slt         $a0, $v0, $s1
    ctx->pc = 0x3f566cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x3f5670: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x3f5670u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x3f5674: 0x24670003  addiu       $a3, $v1, 0x3
    ctx->pc = 0x3f5674u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x3f5678: 0x26260003  addiu       $a2, $s1, 0x3
    ctx->pc = 0x3f5678u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x3f567c: 0x62380b  movn        $a3, $v1, $v0
    ctx->pc = 0x3f567cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
    // 0x3f5680: 0x224300b  movn        $a2, $s1, $a0
    ctx->pc = 0x3f5680u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 17));
    // 0x3f5684: 0x3c02656e  lui         $v0, 0x656E
    ctx->pc = 0x3f5684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25966 << 16));
    // 0x3f5688: 0x63083  sra         $a2, $a2, 2
    ctx->pc = 0x3f5688u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
    // 0x3f568c: 0x73883  sra         $a3, $a3, 2
    ctx->pc = 0x3f568cu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 2));
    // 0x3f5690: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x3f5690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3f5694: 0x34425553  ori         $v0, $v0, 0x5553
    ctx->pc = 0x3f5694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21843);
    // 0x3f5698: 0xa2060192  sb          $a2, 0x192($s0)
    ctx->pc = 0x3f5698u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 402), (uint8_t)GPR_U32(ctx, 6));
    // 0x3f569c: 0x26040195  addiu       $a0, $s0, 0x195
    ctx->pc = 0x3f569cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 405));
    // 0x3f56a0: 0xa6000186  sh          $zero, 0x186($s0)
    ctx->pc = 0x3f56a0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 390), (uint16_t)GPR_U32(ctx, 0));
    // 0x3f56a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f56a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f56a8: 0xa211018c  sb          $s1, 0x18C($s0)
    ctx->pc = 0x3f56a8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 396), (uint8_t)GPR_U32(ctx, 17));
    // 0x3f56ac: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x3f56acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3f56b0: 0xa2000190  sb          $zero, 0x190($s0)
    ctx->pc = 0x3f56b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 400), (uint8_t)GPR_U32(ctx, 0));
    // 0x3f56b4: 0xa2070191  sb          $a3, 0x191($s0)
    ctx->pc = 0x3f56b4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 401), (uint8_t)GPR_U32(ctx, 7));
    // 0x3f56b8: 0xa2030194  sb          $v1, 0x194($s0)
    ctx->pc = 0x3f56b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 404), (uint8_t)GPR_U32(ctx, 3));
    // 0x3f56bc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3F56BCu;
    SET_GPR_U32(ctx, 31, 0x3F56C4u);
    ctx->pc = 0x3F56C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F56BCu;
    // 0x3f56c0: 0xae020188  sw          $v0, 0x188($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 392), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3F56BCu, 0x3F56C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F56C4u;
label_3f56c4:
    // 0x3f56c4: 0xc0fd5d2  jal         func_3F5748
    ctx->pc = 0x3F56C4u;
    SET_GPR_U32(ctx, 31, 0x3F56CCu);
    ctx->pc = 0x3F56C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F56C4u;
    // 0x3f56c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F5748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F5748u, 0x3F56C4u, 0x3F56CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F56CCu;
label_3f56cc:
    // 0x3f56cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3F56CCu;
    {
        const bool branch_taken_0x3f56cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F56D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F56CCu;
        // 0x3f56d0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f56cc) {
            ctx->pc = 0x3F56D8u;
            goto label_3f56d8;
        }
    }
    ctx->pc = 0x3F56D4u;
label_3f56d4:
    // 0x3f56d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3f56d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f56d8:
    // 0x3f56d8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3f56d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f56dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3f56dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f56e0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3f56e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f56e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f56e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f56e8: 0x3e00008  jr          $ra
    ctx->pc = 0x3F56E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F56ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F56E8u;
        // 0x3f56ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F56E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F56F0u;
    // 0x3f56f0: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x3f56f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x3f56f4: 0x0  nop
    ctx->pc = 0x3f56f4u;
    // NOP
}
