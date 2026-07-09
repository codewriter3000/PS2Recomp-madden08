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

// Function: sub_005B45C8
// Address: 0x5b45c8 - 0x5b46b0
void sub_005B45C8_0x5b45c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B45C8_0x5b45c8");
#endif

    switch (ctx->pc) {
        case 0x5b45e8u: goto label_5b45e8;
        default: break;
    }

    ctx->pc = 0x5b45c8u;

    // 0x5b45c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5b45c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5b45cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5b45ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b45d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5b45d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5b45d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b45d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b45d8: 0x24b00b98  addiu       $s0, $a1, 0xB98
    ctx->pc = 0x5b45d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 2968));
    // 0x5b45dc: 0x94a20bca  lhu         $v0, 0xBCA($a1)
    ctx->pc = 0x5b45dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 3018)));
    // 0x5b45e0: 0xc186728  jal         func_619CA0
    ctx->pc = 0x5B45E0u;
    SET_GPR_U32(ctx, 31, 0x5B45E8u);
    ctx->pc = 0x5B45E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B45E0u;
    // 0x5b45e4: 0xa6020004  sh          $v0, 0x4($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x5B45E0u, 0x5B45E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B45E8u;
label_5b45e8:
    // 0x5b45e8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5b45e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b45ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b45ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b45f0: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5B45F0u;
    {
        const bool branch_taken_0x5b45f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5b45f0) {
            ctx->pc = 0x5B462Cu;
            goto label_5b462c;
        }
    }
    ctx->pc = 0x5B45F8u;
    // 0x5b45f8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B45F8u;
    {
        const bool branch_taken_0x5b45f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B45FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B45F8u;
        // 0x5b45fc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b45f8) {
            ctx->pc = 0x5B4618u;
            goto label_5b4618;
        }
    }
    ctx->pc = 0x5B4600u;
    // 0x5b4600: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5B4600u;
    {
        const bool branch_taken_0x5b4600 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B4604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4600u;
        // 0x5b4604: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4600) {
            ctx->pc = 0x5B4640u;
            goto label_5b4640;
        }
    }
    ctx->pc = 0x5B4608u;
    // 0x5b4608: 0x5062000e  beql        $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5B4608u;
    {
        const bool branch_taken_0x5b4608 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5b4608) {
            ctx->pc = 0x5B460Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B4608u;
            // 0x5b460c: 0x86030004  lh          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B4644u;
            goto label_5b4644;
        }
    }
    ctx->pc = 0x5B4610u;
    // 0x5b4610: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x5B4610u;
    {
        const bool branch_taken_0x5b4610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B4614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4610u;
        // 0x5b4614: 0x86020004  lh          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4610) {
            ctx->pc = 0x5B4674u;
            goto label_5b4674;
        }
    }
    ctx->pc = 0x5B4618u;
label_5b4618:
    // 0x5b4618: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x5b4618u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x5b461c: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x5b461cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x5b4620: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b4620u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b4624: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5B4624u;
    {
        const bool branch_taken_0x5b4624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B4628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4624u;
        // 0x5b4628: 0x86030004  lh          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4624) {
            ctx->pc = 0x5B464Cu;
            goto label_5b464c;
        }
    }
    ctx->pc = 0x5B462Cu;
label_5b462c:
    // 0x5b462c: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x5b462cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x5b4630: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5b4630u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5b4634: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b4634u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b4638: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5B4638u;
    {
        const bool branch_taken_0x5b4638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B463Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4638u;
        // 0x5b463c: 0x86030004  lh          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4638) {
            ctx->pc = 0x5B464Cu;
            goto label_5b464c;
        }
    }
    ctx->pc = 0x5B4640u;
label_5b4640:
    // 0x5b4640: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x5b4640u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_5b4644:
    // 0x5b4644: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x5b4644u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x5b4648: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b4648u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_5b464c:
    // 0x5b464c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x5b464cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b4650: 0x0  nop
    ctx->pc = 0x5b4650u;
    // NOP
    // 0x5b4654: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b4654u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b4658: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x5b4658u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x5b465c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5b465cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5b4660: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5b4660u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x5b4664: 0x44032000  mfc1        $v1, $f4
    ctx->pc = 0x5b4664u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x5b4668: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5b4668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5b466c: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x5b466cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x5b4670: 0x86020004  lh          $v0, 0x4($s0)
    ctx->pc = 0x5b4670u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_5b4674:
    // 0x5b4674: 0x28420100  slti        $v0, $v0, 0x100
    ctx->pc = 0x5b4674u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x5b4678: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5B4678u;
    {
        const bool branch_taken_0x5b4678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B467Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4678u;
        // 0x5b467c: 0x96030004  lhu         $v1, 0x4($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4678) {
            ctx->pc = 0x5B4684u;
            goto label_5b4684;
        }
    }
    ctx->pc = 0x5B4680u;
    // 0x5b4680: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5b4680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_5b4684:
    // 0x5b4684: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x5b4684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4688: 0x41400  sll         $v0, $a0, 16
    ctx->pc = 0x5b4688u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x5b468c: 0x1c400002  bgtz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5B468Cu;
    {
        const bool branch_taken_0x5b468c = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x5B4690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B468Cu;
        // 0x5b4690: 0xa6030004  sh          $v1, 0x4($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b468c) {
            ctx->pc = 0x5B4698u;
            goto label_5b4698;
        }
    }
    ctx->pc = 0x5B4694u;
    // 0x5b4694: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5b4694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5b4698:
    // 0x5b4698: 0xa6040004  sh          $a0, 0x4($s0)
    ctx->pc = 0x5b4698u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x5b469c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5b469cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b46a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b46a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b46a4: 0x3e00008  jr          $ra
    ctx->pc = 0x5B46A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B46A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B46A4u;
        // 0x5b46a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B46A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B46ACu;
    // 0x5b46ac: 0x0  nop
    ctx->pc = 0x5b46acu;
    // NOP
}
