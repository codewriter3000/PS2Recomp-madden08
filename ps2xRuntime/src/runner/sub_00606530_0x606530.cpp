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

// Function: sub_00606530
// Address: 0x606530 - 0x6066d8
void sub_00606530_0x606530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00606530_0x606530");
#endif

    switch (ctx->pc) {
        case 0x606570u: goto label_606570;
        case 0x606590u: goto label_606590;
        case 0x6065b0u: goto label_6065b0;
        case 0x606630u: goto label_606630;
        case 0x606674u: goto label_606674;
        case 0x6066a4u: goto label_6066a4;
        default: break;
    }

    ctx->pc = 0x606530u;

    // 0x606530: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x606530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x606534: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x606534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x606538: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x606538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x60653c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x60653cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606540: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x606540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x606544: 0x3411ffff  ori         $s1, $zero, 0xFFFF
    ctx->pc = 0x606544u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x606548: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x606548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x60654c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x60654cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606550: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x606550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x606554: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x606554u;
    {
        const bool branch_taken_0x606554 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x606558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606554u;
        // 0x606558: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606554) {
            ctx->pc = 0x6065C0u;
            goto label_6065c0;
        }
    }
    ctx->pc = 0x60655Cu;
    // 0x60655c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x60655cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606560: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x606560u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606564: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x606564u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x606568: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x606568u;
    SET_GPR_U32(ctx, 31, 0x606570u);
    ctx->pc = 0x60656Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x606568u;
    // 0x60656c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x606568u, 0x606570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606570u;
label_606570:
    // 0x606570: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x606570u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606574: 0x12510012  beq         $s2, $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x606574u;
    {
        const bool branch_taken_0x606574 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 17));
        ctx->pc = 0x606578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606574u;
        // 0x606578: 0x3413ffff  ori         $s3, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x606574) {
            ctx->pc = 0x6065C0u;
            goto label_6065c0;
        }
    }
    ctx->pc = 0x60657Cu;
    // 0x60657c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x60657cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606580: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x606580u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606584: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x606584u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x606588: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x606588u;
    SET_GPR_U32(ctx, 31, 0x606590u);
    ctx->pc = 0x60658Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x606588u;
    // 0x60658c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x606588u, 0x606590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606590u;
label_606590:
    // 0x606590: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x606590u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606594: 0x5633000a  bnel        $s1, $s3, . + 4 + (0xA << 2)
    ctx->pc = 0x606594u;
    {
        const bool branch_taken_0x606594 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        if (branch_taken_0x606594) {
            ctx->pc = 0x606598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x606594u;
            // 0x606598: 0x251a02b  sltu        $s4, $s2, $s1 (Delay Slot)
            SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6065C0u;
            goto label_6065c0;
        }
    }
    ctx->pc = 0x60659Cu;
    // 0x60659c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x60659cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6065a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6065a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6065a4: 0x2406005a  addiu       $a2, $zero, 0x5A
    ctx->pc = 0x6065a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x6065a8: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x6065A8u;
    SET_GPR_U32(ctx, 31, 0x6065B0u);
    ctx->pc = 0x6065ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6065A8u;
    // 0x6065ac: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x6065A8u, 0x6065B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6065B0u;
label_6065b0:
    // 0x6065b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6065b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6065b4: 0x12330003  beq         $s1, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x6065B4u;
    {
        const bool branch_taken_0x6065b4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 19));
        ctx->pc = 0x6065B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6065B4u;
        // 0x6065b8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6065b4) {
            ctx->pc = 0x6065C4u;
            goto label_6065c4;
        }
    }
    ctx->pc = 0x6065BCu;
    // 0x6065bc: 0x251a02b  sltu        $s4, $s2, $s1
    ctx->pc = 0x6065bcu;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_6065c0:
    // 0x6065c0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x6065c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_6065c4:
    // 0x6065c4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6065c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6065c8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6065c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6065cc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6065ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6065d0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6065d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6065d4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x6065d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6065d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6065d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6065dc: 0x3e00008  jr          $ra
    ctx->pc = 0x6065DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6065E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6065DCu;
        // 0x6065e0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6065DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6065E4u;
    // 0x6065e4: 0x0  nop
    ctx->pc = 0x6065e4u;
    // NOP
    // 0x6065e8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6065e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6065ec: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6065ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x6065f0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6065f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6065f4: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x6065f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6065f8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6065f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6065fc: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x6065fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606600: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x606600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x606604: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x606604u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606608: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x606608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x60660c: 0x30b3ffff  andi        $s3, $a1, 0xFFFF
    ctx->pc = 0x60660cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x606610: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x606610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x606614: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x606614u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606618: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x606618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x60661c: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x60661cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606620: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x606620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x606624: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x606624u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606628: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x606628u;
    SET_GPR_U32(ctx, 31, 0x606630u);
    ctx->pc = 0x60662Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x606628u;
    // 0x60662c: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x606628u, 0x606630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606630u;
label_606630:
    // 0x606630: 0x1600001d  bnez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x606630u;
    {
        const bool branch_taken_0x606630 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x606634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606630u;
        // 0x606634: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606630) {
            ctx->pc = 0x6066A8u;
            goto label_6066a8;
        }
    }
    ctx->pc = 0x606638u;
    // 0x606638: 0x8e230210  lw          $v1, 0x210($s1)
    ctx->pc = 0x606638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 528)));
    // 0x60663c: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x60663cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x606640: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x606640u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x606644: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x606644u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x606648: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x606648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x60664c: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x60664cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x606650: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x606650u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x606654: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x606654u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x606658: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x606658u;
    {
        const bool branch_taken_0x606658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60665Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606658u;
        // 0x60665c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606658) {
            ctx->pc = 0x606664u;
            goto label_606664;
        }
    }
    ctx->pc = 0x606660u;
    // 0x606660: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x606660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_606664:
    // 0x606664: 0xa22203fc  sb          $v0, 0x3FC($s1)
    ctx->pc = 0x606664u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x606668: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x606668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60666c: 0xc14e1ca  jal         func_538728
    ctx->pc = 0x60666Cu;
    SET_GPR_U32(ctx, 31, 0x606674u);
    ctx->pc = 0x606670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60666Cu;
    // 0x606670: 0x262503fc  addiu       $a1, $s1, 0x3FC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538728u, 0x60666Cu, 0x606674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606674u;
label_606674:
    // 0x606674: 0x440000c  bltz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x606674u;
    {
        const bool branch_taken_0x606674 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x606678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606674u;
        // 0x606678: 0x210c0  sll         $v0, $v0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606674) {
            ctx->pc = 0x6066A8u;
            goto label_6066a8;
        }
    }
    ctx->pc = 0x60667Cu;
    // 0x60667c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x60667cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x606680: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x606680u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x606684: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x606684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x606688: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x606688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60668c: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x60668cu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x606690: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x606690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606694: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x606694u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x606698: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x606698u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60669c: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x60669Cu;
    SET_GPR_U32(ctx, 31, 0x6066A4u);
    ctx->pc = 0x6066A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60669Cu;
    // 0x6066a0: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x60669Cu, 0x6066A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6066A4u;
label_6066a4:
    // 0x6066a4: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x6066a4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
label_6066a8:
    // 0x6066a8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6066a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6066ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6066acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6066b0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6066b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6066b4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6066b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6066b8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x6066b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6066bc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x6066bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6066c0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x6066c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6066c4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x6066c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6066c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6066c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6066cc: 0x3e00008  jr          $ra
    ctx->pc = 0x6066CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6066D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6066CCu;
        // 0x6066d0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6066CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6066D4u;
    // 0x6066d4: 0x0  nop
    ctx->pc = 0x6066d4u;
    // NOP
}
