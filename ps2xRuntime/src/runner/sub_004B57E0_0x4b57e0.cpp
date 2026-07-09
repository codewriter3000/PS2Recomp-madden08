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

// Function: sub_004B57E0
// Address: 0x4b57e0 - 0x4b59f0
void sub_004B57E0_0x4b57e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B57E0_0x4b57e0");
#endif

    switch (ctx->pc) {
        case 0x4b5808u: goto label_4b5808;
        case 0x4b5818u: goto label_4b5818;
        case 0x4b587cu: goto label_4b587c;
        case 0x4b58bcu: goto label_4b58bc;
        case 0x4b58ccu: goto label_4b58cc;
        case 0x4b58f0u: goto label_4b58f0;
        case 0x4b5908u: goto label_4b5908;
        case 0x4b591cu: goto label_4b591c;
        case 0x4b5954u: goto label_4b5954;
        case 0x4b5974u: goto label_4b5974;
        case 0x4b598cu: goto label_4b598c;
        case 0x4b59b8u: goto label_4b59b8;
        default: break;
    }

    ctx->pc = 0x4b57e0u;

label_4b57e0:
    // 0x4b57e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4b57e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4b57e4: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x4b57e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4b57e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b57e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b57ec: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4B57ECu;
    {
        const bool branch_taken_0x4b57ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4B57F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B57ECu;
        // 0x4b57f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b57ec) {
            ctx->pc = 0x4B5818u;
            goto label_4b5818;
        }
    }
    ctx->pc = 0x4B57F4u;
    // 0x4b57f4: 0x90a20005  lbu         $v0, 0x5($a1)
    ctx->pc = 0x4b57f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x4b57f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B57F8u;
    {
        const bool branch_taken_0x4b57f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b57f8) {
            ctx->pc = 0x4B5810u;
            goto label_4b5810;
        }
    }
    ctx->pc = 0x4B5800u;
    // 0x4b5800: 0xc14e558  jal         func_539560
    ctx->pc = 0x4B5800u;
    SET_GPR_U32(ctx, 31, 0x4B5808u);
    ctx->pc = 0x539560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539560u, 0x4B5800u, 0x4B5808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5808u;
label_4b5808:
    // 0x4b5808: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4B5808u;
    {
        const bool branch_taken_0x4b5808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B580Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5808u;
        // 0x4b580c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5808) {
            ctx->pc = 0x4B581Cu;
            goto label_4b581c;
        }
    }
    ctx->pc = 0x4B5810u;
label_4b5810:
    // 0x4b5810: 0xc14e54a  jal         func_539528
    ctx->pc = 0x4B5810u;
    SET_GPR_U32(ctx, 31, 0x4B5818u);
    ctx->pc = 0x539528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539528u, 0x4B5810u, 0x4B5818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5818u;
label_4b5818:
    // 0x4b5818: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b5818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4b581c:
    // 0x4b581c: 0x3e00008  jr          $ra
    ctx->pc = 0x4B581Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B5820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B581Cu;
        // 0x4b5820: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B581Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B5824u;
    // 0x4b5824: 0x0  nop
    ctx->pc = 0x4b5824u;
    // NOP
    // 0x4b5828: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4b5828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4b582c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4b582cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4b5830: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4b5830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4b5834: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4b5834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4b5838: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x4b5838u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b583c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4b583cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4b5840: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x4b5840u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5844: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4b5844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4b5848: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x4b5848u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b584c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4b584cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4b5850: 0x30b4ffff  andi        $s4, $a1, 0xFFFF
    ctx->pc = 0x4b5850u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4b5854: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4b5854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x4b5858: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4b5858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b585c: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x4b585cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x4b5860: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x4b5860u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5864: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x4b5864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x4b5868: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x4b5868u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b586c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b586cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b5870: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x4b5870u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5874: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4B5874u;
    SET_GPR_U32(ctx, 31, 0x4B587Cu);
    ctx->pc = 0x4B5878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5874u;
    // 0x4b5878: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4B5874u, 0x4B587Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B587Cu;
label_4b587c:
    // 0x4b587c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4b587cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5880: 0xa2000009  sb          $zero, 0x9($s0)
    ctx->pc = 0x4b5880u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x4b5884: 0x12330041  beq         $s1, $s3, . + 4 + (0x41 << 2)
    ctx->pc = 0x4B5884u;
    {
        const bool branch_taken_0x4b5884 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 19));
        ctx->pc = 0x4B5888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5884u;
        // 0x4b5888: 0x8e150000  lw          $s5, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5884) {
            ctx->pc = 0x4B598Cu;
            goto label_4b598c;
        }
    }
    ctx->pc = 0x4B588Cu;
    // 0x4b588c: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B588Cu;
    {
        const bool branch_taken_0x4b588c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B5890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B588Cu;
        // 0x4b5890: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b588c) {
            ctx->pc = 0x4B58ACu;
            goto label_4b58ac;
        }
    }
    ctx->pc = 0x4B5894u;
    // 0x4b5894: 0x1222001f  beq         $s1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x4B5894u;
    {
        const bool branch_taken_0x4b5894 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B5898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5894u;
        // 0x4b5898: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5894) {
            ctx->pc = 0x4B5914u;
            goto label_4b5914;
        }
    }
    ctx->pc = 0x4B589Cu;
    // 0x4b589c: 0x52220037  beql        $s1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x4B589Cu;
    {
        const bool branch_taken_0x4b589c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x4b589c) {
            ctx->pc = 0x4B58A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B589Cu;
            // 0x4b58a0: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B597Cu;
            goto label_4b597c;
        }
    }
    ctx->pc = 0x4B58A4u;
    // 0x4b58a4: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x4B58A4u;
    {
        const bool branch_taken_0x4b58a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B58A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B58A4u;
        // 0x4b58a8: 0x92020009  lbu         $v0, 0x9($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b58a4) {
            ctx->pc = 0x4B5990u;
            goto label_4b5990;
        }
    }
    ctx->pc = 0x4B58ACu;
label_4b58ac:
    // 0x4b58ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b58acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b58b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4b58b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b58b4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4B58B4u;
    SET_GPR_U32(ctx, 31, 0x4B58BCu);
    ctx->pc = 0x4B58B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B58B4u;
    // 0x4b58b8: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4B58B4u, 0x4B58BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B58BCu;
label_4b58bc:
    // 0x4b58bc: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x4b58bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4b58c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4b58c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b58c4: 0xc170876  jal         func_5C21D8
    ctx->pc = 0x4B58C4u;
    SET_GPR_U32(ctx, 31, 0x4B58CCu);
    ctx->pc = 0x4B58C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B58C4u;
    // 0x4b58c8: 0xa603000a  sh          $v1, 0xA($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C21D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C21D8u, 0x4B58C4u, 0x4B58CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B58CCu;
label_4b58cc:
    // 0x4b58cc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4B58CCu;
    {
        const bool branch_taken_0x4b58cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B58D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B58CCu;
        // 0x4b58d0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b58cc) {
            ctx->pc = 0x4B58DCu;
            goto label_4b58dc;
        }
    }
    ctx->pc = 0x4B58D4u;
    // 0x4b58d4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4B58D4u;
    {
        const bool branch_taken_0x4b58d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B58D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B58D4u;
        // 0x4b58d8: 0xa2020008  sb          $v0, 0x8($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b58d4) {
            ctx->pc = 0x4B58E0u;
            goto label_4b58e0;
        }
    }
    ctx->pc = 0x4B58DCu;
label_4b58dc:
    // 0x4b58dc: 0xa2130008  sb          $s3, 0x8($s0)
    ctx->pc = 0x4b58dcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 19));
label_4b58e0:
    // 0x4b58e0: 0xa2000004  sb          $zero, 0x4($s0)
    ctx->pc = 0x4b58e0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x4b58e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4b58e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b58e8: 0xc12d4dc  jal         func_4B5370
    ctx->pc = 0x4B58E8u;
    SET_GPR_U32(ctx, 31, 0x4B58F0u);
    ctx->pc = 0x4B58ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B58E8u;
    // 0x4b58ec: 0xa6000006  sh          $zero, 0x6($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B5370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B5370u, 0x4B58E8u, 0x4B58F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B58F0u;
label_4b58f0:
    // 0x4b58f0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4b58f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4b58f4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4b58f4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b58f8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4b58f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b58fc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4b58fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b5900: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x4B5900u;
    SET_GPR_U32(ctx, 31, 0x4B5908u);
    ctx->pc = 0x4B5904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5900u;
    // 0x4b5904: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x4B5900u, 0x4B5908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5908u;
label_4b5908:
    // 0x4b5908: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b5908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b590c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x4B590Cu;
    {
        const bool branch_taken_0x4b590c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B5910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B590Cu;
        // 0x4b5910: 0xa2020009  sb          $v0, 0x9($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b590c) {
            ctx->pc = 0x4B598Cu;
            goto label_4b598c;
        }
    }
    ctx->pc = 0x4B5914u;
label_4b5914:
    // 0x4b5914: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4B5914u;
    SET_GPR_U32(ctx, 31, 0x4B591Cu);
    ctx->pc = 0x4B5918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5914u;
    // 0x4b5918: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4B5914u, 0x4B591Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B591Cu;
label_4b591c:
    // 0x4b591c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4b591cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4b5920: 0x56820012  bnel        $s4, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4B5920u;
    {
        const bool branch_taken_0x4b5920 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x4b5920) {
            ctx->pc = 0x4B5924u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B5920u;
            // 0x4b5924: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B596Cu;
            goto label_4b596c;
        }
    }
    ctx->pc = 0x4B5928u;
    // 0x4b5928: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4b5928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4b592c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x4b592cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x4b5930: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4B5930u;
    {
        const bool branch_taken_0x4b5930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B5934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5930u;
        // 0x4b5934: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5930) {
            ctx->pc = 0x4B5968u;
            goto label_4b5968;
        }
    }
    ctx->pc = 0x4B5938u;
    // 0x4b5938: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x4b5938u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x4b593c: 0x10510003  beq         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4B593Cu;
    {
        const bool branch_taken_0x4b593c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x4b593c) {
            ctx->pc = 0x4B594Cu;
            goto label_4b594c;
        }
    }
    ctx->pc = 0x4B5944u;
    // 0x4b5944: 0x14530007  bne         $v0, $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B5944u;
    {
        const bool branch_taken_0x4b5944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x4B5948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5944u;
        // 0x4b5948: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5944) {
            ctx->pc = 0x4B5964u;
            goto label_4b5964;
        }
    }
    ctx->pc = 0x4B594Cu;
label_4b594c:
    // 0x4b594c: 0xc170876  jal         func_5C21D8
    ctx->pc = 0x4B594Cu;
    SET_GPR_U32(ctx, 31, 0x4B5954u);
    ctx->pc = 0x4B5950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B594Cu;
    // 0x4b5950: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C21D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C21D8u, 0x4B594Cu, 0x4B5954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5954u;
label_4b5954:
    // 0x4b5954: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x4B5954u;
    {
        const bool branch_taken_0x4b5954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b5954) {
            ctx->pc = 0x4B5958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B5954u;
            // 0x4b5958: 0xa2130008  sb          $s3, 0x8($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B5960u;
            goto label_4b5960;
        }
    }
    ctx->pc = 0x4B595Cu;
    // 0x4b595c: 0xa2110008  sb          $s1, 0x8($s0)
    ctx->pc = 0x4b595cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 17));
label_4b5960:
    // 0x4b5960: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b5960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4b5964:
    // 0x4b5964: 0xa2020009  sb          $v0, 0x9($s0)
    ctx->pc = 0x4b5964u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 2));
label_4b5968:
    // 0x4b5968: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4b5968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4b596c:
    // 0x4b596c: 0xc12d5f8  jal         func_4B57E0
    ctx->pc = 0x4B596Cu;
    SET_GPR_U32(ctx, 31, 0x4B5974u);
    ctx->pc = 0x4B5970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B596Cu;
    // 0x4b5970: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B57E0u;
    goto label_4b57e0;
    ctx->pc = 0x4B5974u;
label_4b5974:
    // 0x4b5974: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4B5974u;
    {
        const bool branch_taken_0x4b5974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B5978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5974u;
        // 0x4b5978: 0x92020009  lbu         $v0, 0x9($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5974) {
            ctx->pc = 0x4B5990u;
            goto label_4b5990;
        }
    }
    ctx->pc = 0x4B597Cu;
label_4b597c:
    // 0x4b597c: 0x54530004  bnel        $v0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B597Cu;
    {
        const bool branch_taken_0x4b597c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x4b597c) {
            ctx->pc = 0x4B5980u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B597Cu;
            // 0x4b5980: 0x92020009  lbu         $v0, 0x9($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B5990u;
            goto label_4b5990;
        }
    }
    ctx->pc = 0x4B5984u;
    // 0x4b5984: 0xc14e54a  jal         func_539528
    ctx->pc = 0x4B5984u;
    SET_GPR_U32(ctx, 31, 0x4B598Cu);
    ctx->pc = 0x4B5988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5984u;
    // 0x4b5988: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x539528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539528u, 0x4B5984u, 0x4B598Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B598Cu;
label_4b598c:
    // 0x4b598c: 0x92020009  lbu         $v0, 0x9($s0)
    ctx->pc = 0x4b598cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
label_4b5990:
    // 0x4b5990: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4B5990u;
    {
        const bool branch_taken_0x4b5990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B5994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5990u;
        // 0x4b5994: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5990) {
            ctx->pc = 0x4B59B8u;
            goto label_4b59b8;
        }
    }
    ctx->pc = 0x4B5998u;
    // 0x4b5998: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x4b5998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b599c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4b599cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b59a0: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x4b59a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b59a4: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x4b59a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b59a8: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x4b59a8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b59ac: 0x2a0582d  daddu       $t3, $s5, $zero
    ctx->pc = 0x4b59acu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b59b0: 0xc12d524  jal         func_4B5490
    ctx->pc = 0x4B59B0u;
    SET_GPR_U32(ctx, 31, 0x4B59B8u);
    ctx->pc = 0x4B59B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B59B0u;
    // 0x4b59b4: 0xa0482d  daddu       $t1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B5490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B5490u, 0x4B59B0u, 0x4B59B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B59B8u;
label_4b59b8:
    // 0x4b59b8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4b59b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4b59bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4b59bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b59c0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4b59c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4b59c4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4b59c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4b59c8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4b59c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4b59cc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4b59ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b59d0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4b59d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b59d4: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4b59d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b59d8: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x4b59d8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b59dc: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x4b59dcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b59e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b59e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b59e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4B59E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B59E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B59E4u;
        // 0x4b59e8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B59E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B59ECu;
    // 0x4b59ec: 0x0  nop
    ctx->pc = 0x4b59ecu;
    // NOP
}
