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

// Function: sub_0072E8C0
// Address: 0x72e8c0 - 0x72eb58
void sub_0072E8C0_0x72e8c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072E8C0_0x72e8c0");
#endif

    switch (ctx->pc) {
        case 0x72e980u: goto label_72e980;
        case 0x72e9b0u: goto label_72e9b0;
        default: break;
    }

    ctx->pc = 0x72e8c0u;

    // 0x72e8c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x72e8c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x72e8c4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x72e8c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x72e8c8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x72e8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x72e8cc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x72e8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x72e8d0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x72e8d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x72e8d4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x72e8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x72e8d8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x72e8d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72e8dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x72e8dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x72e8e0: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x72E8E0u;
    {
        const bool branch_taken_0x72e8e0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x72E8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E8E0u;
        // 0x72e8e4: 0x30d200ff  andi        $s2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e8e0) {
            ctx->pc = 0x72E8F0u;
            goto label_72e8f0;
        }
    }
    ctx->pc = 0x72E8E8u;
    // 0x72e8e8: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x72E8E8u;
    {
        const bool branch_taken_0x72e8e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E8E8u;
        // 0x72e8ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e8e8) {
            ctx->pc = 0x72EB3Cu;
            goto label_72eb3c;
        }
    }
    ctx->pc = 0x72E8F0u;
label_72e8f0:
    // 0x72e8f0: 0x92230b30  lbu         $v1, 0xB30($s1)
    ctx->pc = 0x72e8f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x72e8f4: 0x2c620013  sltiu       $v0, $v1, 0x13
    ctx->pc = 0x72e8f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x72e8f8: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x72E8F8u;
    {
        const bool branch_taken_0x72e8f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E8F8u;
        // 0x72e8fc: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e8f8) {
            ctx->pc = 0x72E970u;
            goto label_72e970;
        }
    }
    ctx->pc = 0x72E900u;
    // 0x72e900: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x72e900u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x72e904: 0x24429460  addiu       $v0, $v0, -0x6BA0
    ctx->pc = 0x72e904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939744));
    // 0x72e908: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x72e908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x72e90c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x72e90cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x72e910: 0x800008  jr          $a0
    ctx->pc = 0x72E910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x72E918u: goto label_72e918;
            case 0x72E920u: goto label_72e920;
            case 0x72E928u: goto label_72e928;
            case 0x72E930u: goto label_72e930;
            case 0x72E938u: goto label_72e938;
            case 0x72E940u: goto label_72e940;
            case 0x72E948u: goto label_72e948;
            case 0x72E950u: goto label_72e950;
            case 0x72E958u: goto label_72e958;
            case 0x72E960u: goto label_72e960;
            case 0x72E968u: goto label_72e968;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72E910u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x72E918u;
label_72e918:
    // 0x72e918: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x72E918u;
    {
        const bool branch_taken_0x72e918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E918u;
        // 0x72e91c: 0x24102001  addiu       $s0, $zero, 0x2001 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8193));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e918) {
            ctx->pc = 0x72E970u;
            goto label_72e970;
        }
    }
    ctx->pc = 0x72E920u;
label_72e920:
    // 0x72e920: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x72E920u;
    {
        const bool branch_taken_0x72e920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E920u;
        // 0x72e924: 0x24104001  addiu       $s0, $zero, 0x4001 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16385));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e920) {
            ctx->pc = 0x72E970u;
            goto label_72e970;
        }
    }
    ctx->pc = 0x72E928u;
label_72e928:
    // 0x72e928: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x72E928u;
    {
        const bool branch_taken_0x72e928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E928u;
        // 0x72e92c: 0x34108001  ori         $s0, $zero, 0x8001 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e928) {
            ctx->pc = 0x72E970u;
            goto label_72e970;
        }
    }
    ctx->pc = 0x72E930u;
label_72e930:
    // 0x72e930: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x72E930u;
    {
        const bool branch_taken_0x72e930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E930u;
        // 0x72e934: 0x3c100001  lui         $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e930) {
            ctx->pc = 0x72E96Cu;
            goto label_72e96c;
        }
    }
    ctx->pc = 0x72E938u;
label_72e938:
    // 0x72e938: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x72E938u;
    {
        const bool branch_taken_0x72e938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E938u;
        // 0x72e93c: 0x3c100002  lui         $s0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e938) {
            ctx->pc = 0x72E96Cu;
            goto label_72e96c;
        }
    }
    ctx->pc = 0x72E940u;
label_72e940:
    // 0x72e940: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x72E940u;
    {
        const bool branch_taken_0x72e940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E940u;
        // 0x72e944: 0x3c10000c  lui         $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)12 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e940) {
            ctx->pc = 0x72E96Cu;
            goto label_72e96c;
        }
    }
    ctx->pc = 0x72E948u;
label_72e948:
    // 0x72e948: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x72E948u;
    {
        const bool branch_taken_0x72e948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E948u;
        // 0x72e94c: 0x3c100004  lui         $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e948) {
            ctx->pc = 0x72E96Cu;
            goto label_72e96c;
        }
    }
    ctx->pc = 0x72E950u;
label_72e950:
    // 0x72e950: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x72E950u;
    {
        const bool branch_taken_0x72e950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E950u;
        // 0x72e954: 0x3c100010  lui         $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e950) {
            ctx->pc = 0x72E96Cu;
            goto label_72e96c;
        }
    }
    ctx->pc = 0x72E958u;
label_72e958:
    // 0x72e958: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x72E958u;
    {
        const bool branch_taken_0x72e958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E958u;
        // 0x72e95c: 0x3c100020  lui         $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e958) {
            ctx->pc = 0x72E96Cu;
            goto label_72e96c;
        }
    }
    ctx->pc = 0x72E960u;
label_72e960:
    // 0x72e960: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72E960u;
    {
        const bool branch_taken_0x72e960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E960u;
        // 0x72e964: 0x3c100040  lui         $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e960) {
            ctx->pc = 0x72E96Cu;
            goto label_72e96c;
        }
    }
    ctx->pc = 0x72E968u;
label_72e968:
    // 0x72e968: 0x3c100080  lui         $s0, 0x80
    ctx->pc = 0x72e968u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)128 << 16));
label_72e96c:
    // 0x72e96c: 0x36100001  ori         $s0, $s0, 0x1
    ctx->pc = 0x72e96cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
label_72e970:
    // 0x72e970: 0x10a0003f  beqz        $a1, . + 4 + (0x3F << 2)
    ctx->pc = 0x72E970u;
    {
        const bool branch_taken_0x72e970 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x72e970) {
            ctx->pc = 0x72EA70u;
            goto label_72ea70;
        }
    }
    ctx->pc = 0x72E978u;
    // 0x72e978: 0xc186462  jal         func_619188
    ctx->pc = 0x72E978u;
    SET_GPR_U32(ctx, 31, 0x72E980u);
    ctx->pc = 0x72E97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72E978u;
    // 0x72e97c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619188u, 0x72E978u, 0x72E980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72E980u;
label_72e980:
    // 0x72e980: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x72e980u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x72e984: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x72e984u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x72e988: 0x3c01428c  lui         $at, 0x428C
    ctx->pc = 0x72e988u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17036 << 16));
    // 0x72e98c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x72e98cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x72e990: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x72e990u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x72e994: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x72e994u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x72e998: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x72e998u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72e99c: 0x0  nop
    ctx->pc = 0x72e99cu;
    // NOP
    // 0x72e9a0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x72E9A0u;
    {
        const bool branch_taken_0x72e9a0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x72e9a0) {
            ctx->pc = 0x72E9A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72E9A0u;
            // 0x72e9a4: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72E9A8u;
            goto label_72e9a8;
        }
    }
    ctx->pc = 0x72E9A8u;
label_72e9a8:
    // 0x72e9a8: 0xc186498  jal         func_619260
    ctx->pc = 0x72E9A8u;
    SET_GPR_U32(ctx, 31, 0x72E9B0u);
    ctx->pc = 0x72E9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72E9A8u;
    // 0x72e9ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619260u, 0x72E9A8u, 0x72E9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72E9B0u;
label_72e9b0:
    // 0x72e9b0: 0x86240bca  lh          $a0, 0xBCA($s1)
    ctx->pc = 0x72e9b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 3018)));
    // 0x72e9b4: 0x24060063  addiu       $a2, $zero, 0x63
    ctx->pc = 0x72e9b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x72e9b8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x72e9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x72e9bc: 0x36050004  ori         $a1, $s0, 0x4
    ctx->pc = 0x72e9bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4);
    // 0x72e9c0: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x72e9c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x72e9c4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x72E9C4u;
    {
        const bool branch_taken_0x72e9c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x72e9c4) {
            ctx->pc = 0x72E9C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72E9C4u;
            // 0x72e9c8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72E9CCu;
            goto label_72e9cc;
        }
    }
    ctx->pc = 0x72E9CCu;
label_72e9cc:
    // 0x72e9cc: 0xa2800b  movn        $s0, $a1, $v0
    ctx->pc = 0x72e9ccu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
    // 0x72e9d0: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x72e9d0u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x72e9d4: 0x1812  mflo        $v1
    ctx->pc = 0x72e9d4u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x72e9d8: 0x2862005e  slti        $v0, $v1, 0x5E
    ctx->pc = 0x72e9d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)94) ? 1 : 0);
    // 0x72e9dc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72E9DCu;
    {
        const bool branch_taken_0x72e9dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72E9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E9DCu;
        // 0x72e9e0: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e9dc) {
            ctx->pc = 0x72E9ECu;
            goto label_72e9ec;
        }
    }
    ctx->pc = 0x72E9E4u;
    // 0x72e9e4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x72E9E4u;
    {
        const bool branch_taken_0x72e9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E9E4u;
        // 0x72e9e8: 0x36100008  ori         $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e9e4) {
            ctx->pc = 0x72EA04u;
            goto label_72ea04;
        }
    }
    ctx->pc = 0x72E9ECu;
label_72e9ec:
    // 0x72e9ec: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x72e9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x72e9f0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x72e9f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x72e9f4: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x72E9F4u;
    {
        const bool branch_taken_0x72e9f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x72e9f4) {
            ctx->pc = 0x72E9F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72E9F4u;
            // 0x72e9f8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72E9FCu;
            goto label_72e9fc;
        }
    }
    ctx->pc = 0x72E9FCu;
label_72e9fc:
    // 0x72e9fc: 0x36030010  ori         $v1, $s0, 0x10
    ctx->pc = 0x72e9fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16);
    // 0x72ea00: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x72ea00u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_72ea04:
    // 0x72ea04: 0x86240bcc  lh          $a0, 0xBCC($s1)
    ctx->pc = 0x72ea04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 3020)));
    // 0x72ea08: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x72ea08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x72ea0c: 0x24070063  addiu       $a3, $zero, 0x63
    ctx->pc = 0x72ea0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x72ea10: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x72EA10u;
    {
        const bool branch_taken_0x72ea10 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x72ea10) {
            ctx->pc = 0x72EA14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72EA10u;
            // 0x72ea14: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72EA18u;
            goto label_72ea18;
        }
    }
    ctx->pc = 0x72EA18u;
label_72ea18:
    // 0x72ea18: 0x872018  mult        $a0, $a0, $a3
    ctx->pc = 0x72ea18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x72ea1c: 0x86230bd0  lh          $v1, 0xBD0($s1)
    ctx->pc = 0x72ea1cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 3024)));
    // 0x72ea20: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x72ea20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x72ea24: 0x36080020  ori         $t0, $s0, 0x20
    ctx->pc = 0x72ea24u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32);
    // 0x72ea28: 0x671818  mult        $v1, $v1, $a3
    ctx->pc = 0x72ea28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x72ea2c: 0x86220be4  lh          $v0, 0xBE4($s1)
    ctx->pc = 0x72ea2cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 3044)));
    // 0x72ea30: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x72ea30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x72ea34: 0x85001a  div         $zero, $a0, $a1
    ctx->pc = 0x72ea34u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x72ea38: 0x2012  mflo        $a0
    ctx->pc = 0x72ea38u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x72ea3c: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x72ea3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x72ea40: 0x2884005a  slti        $a0, $a0, 0x5A
    ctx->pc = 0x72ea40u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x72ea44: 0x104800a  movz        $s0, $t0, $a0
    ctx->pc = 0x72ea44u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 8));
    // 0x72ea48: 0x65001a  div         $zero, $v1, $a1
    ctx->pc = 0x72ea48u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x72ea4c: 0x1812  mflo        $v1
    ctx->pc = 0x72ea4cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x72ea50: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x72ea50u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x72ea54: 0x2863005d  slti        $v1, $v1, 0x5D
    ctx->pc = 0x72ea54u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)93) ? 1 : 0);
    // 0x72ea58: 0x36050040  ori         $a1, $s0, 0x40
    ctx->pc = 0x72ea58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)64);
    // 0x72ea5c: 0xa3800a  movz        $s0, $a1, $v1
    ctx->pc = 0x72ea5cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
    // 0x72ea60: 0x36040080  ori         $a0, $s0, 0x80
    ctx->pc = 0x72ea60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)128);
    // 0x72ea64: 0x1012  mflo        $v0
    ctx->pc = 0x72ea64u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x72ea68: 0x2842005b  slti        $v0, $v0, 0x5B
    ctx->pc = 0x72ea68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)91) ? 1 : 0);
    // 0x72ea6c: 0x82800a  movz        $s0, $a0, $v0
    ctx->pc = 0x72ea6cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
label_72ea70:
    // 0x72ea70: 0x12400031  beqz        $s2, . + 4 + (0x31 << 2)
    ctx->pc = 0x72EA70u;
    {
        const bool branch_taken_0x72ea70 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x72EA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72EA70u;
        // 0x72ea74: 0x24040063  addiu       $a0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ea70) {
            ctx->pc = 0x72EB38u;
            goto label_72eb38;
        }
    }
    ctx->pc = 0x72EA78u;
    // 0x72ea78: 0x86230bd4  lh          $v1, 0xBD4($s1)
    ctx->pc = 0x72ea78u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 3028)));
    // 0x72ea7c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x72ea7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x72ea80: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x72ea80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x72ea84: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x72EA84u;
    {
        const bool branch_taken_0x72ea84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x72ea84) {
            ctx->pc = 0x72EA88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72EA84u;
            // 0x72ea88: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72EA8Cu;
            goto label_72ea8c;
        }
    }
    ctx->pc = 0x72EA8Cu;
label_72ea8c:
    // 0x72ea8c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x72ea8cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x72ea90: 0x1812  mflo        $v1
    ctx->pc = 0x72ea90u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x72ea94: 0x2864005c  slti        $a0, $v1, 0x5C
    ctx->pc = 0x72ea94u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)92) ? 1 : 0);
    // 0x72ea98: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72EA98u;
    {
        const bool branch_taken_0x72ea98 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x72EA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72EA98u;
        // 0x72ea9c: 0x24020050  addiu       $v0, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ea98) {
            ctx->pc = 0x72EAA8u;
            goto label_72eaa8;
        }
    }
    ctx->pc = 0x72EAA0u;
    // 0x72eaa0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x72EAA0u;
    {
        const bool branch_taken_0x72eaa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72EAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72EAA0u;
        // 0x72eaa4: 0x36100100  ori         $s0, $s0, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72eaa0) {
            ctx->pc = 0x72EAC0u;
            goto label_72eac0;
        }
    }
    ctx->pc = 0x72EAA8u;
label_72eaa8:
    // 0x72eaa8: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x72eaa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x72eaac: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x72eaacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x72eab0: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x72EAB0u;
    {
        const bool branch_taken_0x72eab0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x72eab0) {
            ctx->pc = 0x72EAB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72EAB0u;
            // 0x72eab4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72EAB8u;
            goto label_72eab8;
        }
    }
    ctx->pc = 0x72EAB8u;
label_72eab8:
    // 0x72eab8: 0x36030200  ori         $v1, $s0, 0x200
    ctx->pc = 0x72eab8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)512);
    // 0x72eabc: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x72eabcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_72eac0:
    // 0x72eac0: 0x86230bd6  lh          $v1, 0xBD6($s1)
    ctx->pc = 0x72eac0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 3030)));
    // 0x72eac4: 0x24040063  addiu       $a0, $zero, 0x63
    ctx->pc = 0x72eac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x72eac8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x72eac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x72eacc: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x72eaccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x72ead0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x72EAD0u;
    {
        const bool branch_taken_0x72ead0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x72ead0) {
            ctx->pc = 0x72EAD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72EAD0u;
            // 0x72ead4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72EAD8u;
            goto label_72ead8;
        }
    }
    ctx->pc = 0x72EAD8u;
label_72ead8:
    // 0x72ead8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x72ead8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x72eadc: 0x1812  mflo        $v1
    ctx->pc = 0x72eadcu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x72eae0: 0x2864005c  slti        $a0, $v1, 0x5C
    ctx->pc = 0x72eae0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)92) ? 1 : 0);
    // 0x72eae4: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72EAE4u;
    {
        const bool branch_taken_0x72eae4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x72EAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72EAE4u;
        // 0x72eae8: 0x2402004e  addiu       $v0, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72eae4) {
            ctx->pc = 0x72EAF4u;
            goto label_72eaf4;
        }
    }
    ctx->pc = 0x72EAECu;
    // 0x72eaec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x72EAECu;
    {
        const bool branch_taken_0x72eaec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72EAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72EAECu;
        // 0x72eaf0: 0x36100400  ori         $s0, $s0, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72eaec) {
            ctx->pc = 0x72EB0Cu;
            goto label_72eb0c;
        }
    }
    ctx->pc = 0x72EAF4u;
label_72eaf4:
    // 0x72eaf4: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x72eaf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x72eaf8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x72eaf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x72eafc: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x72EAFCu;
    {
        const bool branch_taken_0x72eafc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x72eafc) {
            ctx->pc = 0x72EB00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72EAFCu;
            // 0x72eb00: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72EB04u;
            goto label_72eb04;
        }
    }
    ctx->pc = 0x72EB04u;
label_72eb04:
    // 0x72eb04: 0x36030800  ori         $v1, $s0, 0x800
    ctx->pc = 0x72eb04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2048);
    // 0x72eb08: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x72eb08u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_72eb0c:
    // 0x72eb0c: 0x86220bce  lh          $v0, 0xBCE($s1)
    ctx->pc = 0x72eb0cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 3022)));
    // 0x72eb10: 0x24040063  addiu       $a0, $zero, 0x63
    ctx->pc = 0x72eb10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x72eb14: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x72eb14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x72eb18: 0x36051000  ori         $a1, $s0, 0x1000
    ctx->pc = 0x72eb18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4096);
    // 0x72eb1c: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x72eb1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x72eb20: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x72EB20u;
    {
        const bool branch_taken_0x72eb20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x72eb20) {
            ctx->pc = 0x72EB24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72EB20u;
            // 0x72eb24: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72EB28u;
            goto label_72eb28;
        }
    }
    ctx->pc = 0x72EB28u;
label_72eb28:
    // 0x72eb28: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x72eb28u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x72eb2c: 0x1012  mflo        $v0
    ctx->pc = 0x72eb2cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x72eb30: 0x2842005c  slti        $v0, $v0, 0x5C
    ctx->pc = 0x72eb30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)92) ? 1 : 0);
    // 0x72eb34: 0xa2800a  movz        $s0, $a1, $v0
    ctx->pc = 0x72eb34u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
label_72eb38:
    // 0x72eb38: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x72eb38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_72eb3c:
    // 0x72eb3c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x72eb3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x72eb40: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x72eb40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x72eb44: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x72eb44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72eb48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72eb48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72eb4c: 0x3e00008  jr          $ra
    ctx->pc = 0x72EB4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72EB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72EB4Cu;
        // 0x72eb50: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72EB4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72EB54u;
    // 0x72eb54: 0x0  nop
    ctx->pc = 0x72eb54u;
    // NOP
}
