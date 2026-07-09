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

// Function: sub_006D5600
// Address: 0x6d5600 - 0x6d5708
void sub_006D5600_0x6d5600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D5600_0x6d5600");
#endif

    switch (ctx->pc) {
        case 0x6d5680u: goto label_6d5680;
        case 0x6d56c0u: goto label_6d56c0;
        default: break;
    }

    ctx->pc = 0x6d5600u;

    // 0x6d5600: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6d5600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6d5604: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6d5604u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5608: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6d5608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6d560c: 0x2c82000e  sltiu       $v0, $a0, 0xE
    ctx->pc = 0x6d560cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x6d5610: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x6D5610u;
    {
        const bool branch_taken_0x6d5610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D5614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5610u;
        // 0x6d5614: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5610) {
            ctx->pc = 0x6D56F0u;
            goto label_6d56f0;
        }
    }
    ctx->pc = 0x6D5618u;
    // 0x6d5618: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6d5618u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6d561c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6d561cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6d5620: 0x2442a4d0  addiu       $v0, $v0, -0x5B30
    ctx->pc = 0x6d5620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943952));
    // 0x6d5624: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6d5624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6d5628: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6d5628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6d562c: 0x800008  jr          $a0
    ctx->pc = 0x6D562Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6D5634u: goto label_6d5634;
            case 0x6D5640u: goto label_6d5640;
            case 0x6D5648u: goto label_6d5648;
            case 0x6D5650u: goto label_6d5650;
            case 0x6D566Cu: goto label_6d566c;
            case 0x6D56C8u: goto label_6d56c8;
            case 0x6D56D0u: goto label_6d56d0;
            case 0x6D56ECu: goto label_6d56ec;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D562Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6D5634u;
label_6d5634:
    // 0x6d5634: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6d5634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6d5638: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x6D5638u;
    {
        const bool branch_taken_0x6d5638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D563Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5638u;
        // 0x6d563c: 0x8c454a50  lw          $a1, 0x4A50($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 19024)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5638) {
            ctx->pc = 0x6D56F0u;
            goto label_6d56f0;
        }
    }
    ctx->pc = 0x6D5640u;
label_6d5640:
    // 0x6d5640: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x6D5640u;
    {
        const bool branch_taken_0x6d5640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D5644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5640u;
        // 0x6d5644: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5640) {
            ctx->pc = 0x6D56F0u;
            goto label_6d56f0;
        }
    }
    ctx->pc = 0x6D5648u;
label_6d5648:
    // 0x6d5648: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x6D5648u;
    {
        const bool branch_taken_0x6d5648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D564Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5648u;
        // 0x6d564c: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5648) {
            ctx->pc = 0x6D56F0u;
            goto label_6d56f0;
        }
    }
    ctx->pc = 0x6D5650u;
label_6d5650:
    // 0x6d5650: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6d5650u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6d5654: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x6d5654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6d5658: 0x8c624a0c  lw          $v0, 0x4A0C($v1)
    ctx->pc = 0x6d5658u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x934A0Cu));
    // 0x6d565c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6d565cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6d5660: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x6d5660u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6d5664: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x6D5664u;
    {
        const bool branch_taken_0x6d5664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D5668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5664u;
        // 0x6d5668: 0x24450001  addiu       $a1, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5664) {
            ctx->pc = 0x6D56F0u;
            goto label_6d56f0;
        }
    }
    ctx->pc = 0x6D566Cu;
label_6d566c:
    // 0x6d566c: 0x3c100093  lui         $s0, 0x93
    ctx->pc = 0x6d566cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
    // 0x6d5670: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x6d5670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6d5674: 0x261049f8  addiu       $s0, $s0, 0x49F8
    ctx->pc = 0x6d5674u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18936));
    // 0x6d5678: 0xc1b519c  jal         func_6D4670
    ctx->pc = 0x6D5678u;
    SET_GPR_U32(ctx, 31, 0x6D5680u);
    ctx->pc = 0x6D567Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5678u;
    // 0x6d567c: 0x8e050028  lw          $a1, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4670u, 0x6D5678u, 0x6D5680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5680u;
label_6d5680:
    // 0x6d5680: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x6d5680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x6d5684: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6d5684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d5688: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D5688u;
    {
        const bool branch_taken_0x6d5688 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6D568Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5688u;
        // 0x6d568c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5688) {
            ctx->pc = 0x6D56A0u;
            goto label_6d56a0;
        }
    }
    ctx->pc = 0x6D5690u;
    // 0x6d5690: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x6d5690u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x6d5694: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6d5694u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d5698: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6D5698u;
    {
        const bool branch_taken_0x6d5698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D569Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5698u;
        // 0x6d569c: 0x460c0001  sub.s       $f0, $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5698) {
            ctx->pc = 0x6D56B0u;
            goto label_6d56b0;
        }
    }
    ctx->pc = 0x6D56A0u;
label_6d56a0:
    // 0x6d56a0: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x6d56a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x6d56a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6d56a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d56a8: 0x0  nop
    ctx->pc = 0x6d56a8u;
    // NOP
    // 0x6d56ac: 0x46006001  sub.s       $f0, $f12, $f0
    ctx->pc = 0x6d56acu;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
label_6d56b0:
    // 0x6d56b0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6d56b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6d56b4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6d56b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6d56b8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6D56B8u;
    SET_GPR_U32(ctx, 31, 0x6D56C0u);
    ctx->pc = 0x6D56BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D56B8u;
    // 0x6d56bc: 0x460c0300  add.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6D56B8u, 0x6D56C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D56C0u;
label_6d56c0:
    // 0x6d56c0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6D56C0u;
    {
        const bool branch_taken_0x6d56c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D56C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D56C0u;
        // 0x6d56c4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d56c0) {
            ctx->pc = 0x6D56F0u;
            goto label_6d56f0;
        }
    }
    ctx->pc = 0x6D56C8u;
label_6d56c8:
    // 0x6d56c8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6D56C8u;
    {
        const bool branch_taken_0x6d56c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D56CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D56C8u;
        // 0x6d56cc: 0x24050063  addiu       $a1, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d56c8) {
            ctx->pc = 0x6D56F0u;
            goto label_6d56f0;
        }
    }
    ctx->pc = 0x6D56D0u;
label_6d56d0:
    // 0x6d56d0: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6d56d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6d56d4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x6d56d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6d56d8: 0x8c434a08  lw          $v1, 0x4A08($v0)
    ctx->pc = 0x6d56d8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x934A08u));
    // 0x6d56dc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x6d56dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6d56e0: 0x38630004  xori        $v1, $v1, 0x4
    ctx->pc = 0x6d56e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
    // 0x6d56e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6D56E4u;
    {
        const bool branch_taken_0x6d56e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D56E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D56E4u;
        // 0x6d56e8: 0x83280a  movz        $a1, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d56e4) {
            ctx->pc = 0x6D56F0u;
            goto label_6d56f0;
        }
    }
    ctx->pc = 0x6D56ECu;
label_6d56ec:
    // 0x6d56ec: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x6d56ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6d56f0:
    // 0x6d56f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6d56f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d56f4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x6d56f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d56f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d56f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d56fc: 0x3e00008  jr          $ra
    ctx->pc = 0x6D56FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D5700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D56FCu;
        // 0x6d5700: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D56FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D5704u;
    // 0x6d5704: 0x0  nop
    ctx->pc = 0x6d5704u;
    // NOP
}
