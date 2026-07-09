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

// Function: FUN_002ca5b8
// Address: 0x2ca5b8 - 0x2ca7d8
void FUN_002ca5b8_0x2ca5b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ca5b8_0x2ca5b8");
#endif

    switch (ctx->pc) {
        case 0x2ca618u: goto label_2ca618;
        case 0x2ca688u: goto label_2ca688;
        case 0x2ca714u: goto label_2ca714;
        case 0x2ca798u: goto label_2ca798;
        case 0x2ca7a8u: goto label_2ca7a8;
        default: break;
    }

    ctx->pc = 0x2ca5b8u;

    // 0x2ca5b8: 0x27bdfc90  addiu       $sp, $sp, -0x370
    ctx->pc = 0x2ca5b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966416));
    // 0x2ca5bc: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2ca5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2ca5c0: 0x7fb10350  sq          $s1, 0x350($sp)
    ctx->pc = 0x2ca5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 848), GPR_VEC(ctx, 17));
    // 0x2ca5c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ca5c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca5c8: 0x7fb50310  sq          $s5, 0x310($sp)
    ctx->pc = 0x2ca5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 784), GPR_VEC(ctx, 21));
    // 0x2ca5cc: 0x26233bb8  addiu       $v1, $s1, 0x3BB8
    ctx->pc = 0x2ca5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 15288));
    // 0x2ca5d0: 0x7fb20340  sq          $s2, 0x340($sp)
    ctx->pc = 0x2ca5d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 832), GPR_VEC(ctx, 18));
    // 0x2ca5d4: 0x7fb30330  sq          $s3, 0x330($sp)
    ctx->pc = 0x2ca5d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 816), GPR_VEC(ctx, 19));
    // 0x2ca5d8: 0x3c154147  lui         $s5, 0x4147
    ctx->pc = 0x2ca5d8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)16711 << 16));
    // 0x2ca5dc: 0x7fb40320  sq          $s4, 0x320($sp)
    ctx->pc = 0x2ca5dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 800), GPR_VEC(ctx, 20));
    // 0x2ca5e0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2ca5e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca5e4: 0x7fb60300  sq          $s6, 0x300($sp)
    ctx->pc = 0x2ca5e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 768), GPR_VEC(ctx, 22));
    // 0x2ca5e8: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x2ca5e8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ca5ec: 0x7fb702f0  sq          $s7, 0x2F0($sp)
    ctx->pc = 0x2ca5ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 752), GPR_VEC(ctx, 23));
    // 0x2ca5f0: 0x24566f68  addiu       $s6, $v0, 0x6F68
    ctx->pc = 0x2ca5f0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 28520));
    // 0x2ca5f4: 0x7fbe02e0  sq          $fp, 0x2E0($sp)
    ctx->pc = 0x2ca5f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 736), GPR_VEC(ctx, 30));
    // 0x2ca5f8: 0x36b55354  ori         $s5, $s5, 0x5354
    ctx->pc = 0x2ca5f8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)21332);
    // 0x2ca5fc: 0x7fb00360  sq          $s0, 0x360($sp)
    ctx->pc = 0x2ca5fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 864), GPR_VEC(ctx, 16));
    // 0x2ca600: 0x27be0004  addiu       $fp, $sp, 0x4
    ctx->pc = 0x2ca600u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x2ca604: 0xffbf02d0  sd          $ra, 0x2D0($sp)
    ctx->pc = 0x2ca604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 720), GPR_U64(ctx, 31));
    // 0x2ca608: 0x27b70008  addiu       $s7, $sp, 0x8
    ctx->pc = 0x2ca608u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x2ca60c: 0xafa302c4  sw          $v1, 0x2C4($sp)
    ctx->pc = 0x2ca60cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 708), GPR_U32(ctx, 3));
    // 0x2ca610: 0x26323b24  addiu       $s2, $s1, 0x3B24
    ctx->pc = 0x2ca610u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 15140));
    // 0x2ca614: 0x0  nop
    ctx->pc = 0x2ca614u;
    // NOP
label_2ca618:
    // 0x2ca618: 0x8fa202c4  lw          $v0, 0x2C4($sp)
    ctx->pc = 0x2ca618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 708)));
    // 0x2ca61c: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x2ca61cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x2ca620: 0x26223b24  addiu       $v0, $s1, 0x3B24
    ctx->pc = 0x2ca620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 15140));
    // 0x2ca624: 0xafa202c8  sw          $v0, 0x2C8($sp)
    ctx->pc = 0x2ca624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 712), GPR_U32(ctx, 2));
    // 0x2ca628: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x2ca628u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2ca62c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2ca62cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ca630: 0x5443001c  bnel        $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x2CA630u;
    {
        const bool branch_taken_0x2ca630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2ca630) {
            ctx->pc = 0x2CA634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CA630u;
            // 0x2ca634: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CA6A4u;
            goto label_2ca6a4;
        }
    }
    ctx->pc = 0x2CA638u;
    // 0x2ca638: 0x141100  sll         $v0, $s4, 4
    ctx->pc = 0x2ca638u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x2ca63c: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x2ca63cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x2ca640: 0x3c24021  addu        $t0, $fp, $v0
    ctx->pc = 0x2ca640u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x2ca644: 0x2e23021  addu        $a2, $s7, $v0
    ctx->pc = 0x2ca644u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x2ca648: 0xad150000  sw          $s5, 0x0($t0)
    ctx->pc = 0x2ca648u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 21));
    // 0x2ca64c: 0x3a28021  addu        $s0, $sp, $v0
    ctx->pc = 0x2ca64cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x2ca650: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2ca650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2ca654: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x2ca654u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x2ca658: 0x938207c8  lbu         $v0, 0x7C8($gp)
    ctx->pc = 0x2ca658u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 1992)));
    // 0x2ca65c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2CA65Cu;
    {
        const bool branch_taken_0x2ca65c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CA660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA65Cu;
        // 0x2ca660: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca65c) {
            ctx->pc = 0x2CA698u;
            goto label_2ca698;
        }
    }
    ctx->pc = 0x2CA664u;
    // 0x2ca664: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x2ca664u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2ca668: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2ca668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2ca66c: 0x8d080000  lw          $t0, 0x0($t0)
    ctx->pc = 0x2ca66cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2ca670: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ca670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca674: 0x8e290000  lw          $t1, 0x0($s1)
    ctx->pc = 0x2ca674u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2ca678: 0x24456688  addiu       $a1, $v0, 0x6688
    ctx->pc = 0x2ca678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 26248));
    // 0x2ca67c: 0x27a702c0  addiu       $a3, $sp, 0x2C0
    ctx->pc = 0x2ca67cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 704));
    // 0x2ca680: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2CA680u;
    SET_GPR_U32(ctx, 31, 0x2CA688u);
    ctx->pc = 0x2CA684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA680u;
    // 0x2ca684: 0xafa002c0  sw          $zero, 0x2C0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 704), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2CA680u, 0x2CA688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA688u;
label_2ca688:
    // 0x2ca688: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2ca688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2ca68c: 0x8fa202c0  lw          $v0, 0x2C0($sp)
    ctx->pc = 0x2ca68cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 704)));
    // 0x2ca690: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ca690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2ca694: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2ca694u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2ca698:
    // 0x2ca698: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x2ca698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2ca69c: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x2ca69cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ca6a0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2ca6a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_2ca6a4:
    // 0x2ca6a4: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x2ca6a4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x2ca6a8: 0x2a620025  slti        $v0, $s3, 0x25
    ctx->pc = 0x2ca6a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)37) ? 1 : 0);
    // 0x2ca6ac: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x2CA6ACu;
    {
        const bool branch_taken_0x2ca6ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CA6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA6ACu;
        // 0x2ca6b0: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca6ac) {
            ctx->pc = 0x2CA618u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ca618;
        }
    }
    ctx->pc = 0x2CA6B4u;
    // 0x2ca6b4: 0x3c024449  lui         $v0, 0x4449
    ctx->pc = 0x2ca6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17481 << 16));
    // 0x2ca6b8: 0x8e290000  lw          $t1, 0x0($s1)
    ctx->pc = 0x2ca6b8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2ca6bc: 0x34424754  ori         $v0, $v0, 0x4754
    ctx->pc = 0x2ca6bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18260);
    // 0x2ca6c0: 0x3c054147  lui         $a1, 0x4147
    ctx->pc = 0x2ca6c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16711 << 16));
    // 0x2ca6c4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2ca6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x2ca6c8: 0x141900  sll         $v1, $s4, 4
    ctx->pc = 0x2ca6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x2ca6cc: 0x34a55354  ori         $a1, $a1, 0x5354
    ctx->pc = 0x2ca6ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21332);
    // 0x2ca6d0: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x2ca6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x2ca6d4: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x2ca6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x2ca6d8: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x2ca6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x2ca6dc: 0xafa90000  sw          $t1, 0x0($sp)
    ctx->pc = 0x2ca6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 9));
    // 0x2ca6e0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x2ca6e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x2ca6e4: 0x938207c8  lbu         $v0, 0x7C8($gp)
    ctx->pc = 0x2ca6e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 1992)));
    // 0x2ca6e8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2ca6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x2ca6ec: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x2ca6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x2ca6f0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2CA6F0u;
    {
        const bool branch_taken_0x2ca6f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CA6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA6F0u;
        // 0x2ca6f4: 0xac640004  sw          $a0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca6f0) {
            ctx->pc = 0x2CA71Cu;
            goto label_2ca71c;
        }
    }
    ctx->pc = 0x2CA6F8u;
    // 0x2ca6f8: 0x3c054147  lui         $a1, 0x4147
    ctx->pc = 0x2ca6f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16711 << 16));
    // 0x2ca6fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ca6fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca700: 0x34a55354  ori         $a1, $a1, 0x5354
    ctx->pc = 0x2ca700u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21332);
    // 0x2ca704: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ca704u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca708: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2ca708u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca70c: 0xc1fe59e  jal         func_7F9678
    ctx->pc = 0x2CA70Cu;
    SET_GPR_U32(ctx, 31, 0x2CA714u);
    ctx->pc = 0x2CA710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA70Cu;
    // 0x2ca710: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9678u, 0x2CA70Cu, 0x2CA714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA714u;
label_2ca714:
    // 0x2ca714: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x2CA714u;
    {
        const bool branch_taken_0x2ca714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CA718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA714u;
        // 0x2ca718: 0x8fa402c8  lw          $a0, 0x2C8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca714) {
            ctx->pc = 0x2CA79Cu;
            goto label_2ca79c;
        }
    }
    ctx->pc = 0x2CA71Cu;
label_2ca71c:
    // 0x2ca71c: 0xafa50270  sw          $a1, 0x270($sp)
    ctx->pc = 0x2ca71cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 624), GPR_U32(ctx, 5));
    // 0x2ca720: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2ca720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ca724: 0xafa00278  sw          $zero, 0x278($sp)
    ctx->pc = 0x2ca724u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 632), GPR_U32(ctx, 0));
    // 0x2ca728: 0x27a50270  addiu       $a1, $sp, 0x270
    ctx->pc = 0x2ca728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
    // 0x2ca72c: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x2ca72cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
    // 0x2ca730: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2ca730u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2ca734: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x2ca734u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2ca738: 0xafa4027c  sw          $a0, 0x27C($sp)
    ctx->pc = 0x2ca738u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 636), GPR_U32(ctx, 4));
    // 0x2ca73c: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x2ca73cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x2ca740: 0x27a40290  addiu       $a0, $sp, 0x290
    ctx->pc = 0x2ca740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
    // 0x2ca744: 0xafa30280  sw          $v1, 0x280($sp)
    ctx->pc = 0x2ca744u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 640), GPR_U32(ctx, 3));
    // 0x2ca748: 0x3407828e  ori         $a3, $zero, 0x828E
    ctx->pc = 0x2ca748u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33422);
    // 0x2ca74c: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x2ca74cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x2ca750: 0x34e7a6a8  ori         $a3, $a3, 0xA6A8
    ctx->pc = 0x2ca750u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)42664);
    // 0x2ca754: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x2ca754u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x2ca758: 0x34e78892  ori         $a3, $a3, 0x8892
    ctx->pc = 0x2ca758u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)34962);
    // 0x2ca75c: 0x73bf8  dsll        $a3, $a3, 15
    ctx->pc = 0x2ca75cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 15);
    // 0x2ca760: 0x34e74754  ori         $a3, $a3, 0x4754
    ctx->pc = 0x2ca760u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18260);
    // 0x2ca764: 0xafa60290  sw          $a2, 0x290($sp)
    ctx->pc = 0x2ca764u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 656), GPR_U32(ctx, 6));
    // 0x2ca768: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2ca768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ca76c: 0xafa202b0  sw          $v0, 0x2B0($sp)
    ctx->pc = 0x2ca76cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 688), GPR_U32(ctx, 2));
    // 0x2ca770: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x2ca770u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca774: 0xafa00284  sw          $zero, 0x284($sp)
    ctx->pc = 0x2ca774u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 644), GPR_U32(ctx, 0));
    // 0x2ca778: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2ca778u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca77c: 0xfc870008  sd          $a3, 0x8($a0)
    ctx->pc = 0x2ca77cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 7));
    // 0x2ca780: 0xafa902a8  sw          $t1, 0x2A8($sp)
    ctx->pc = 0x2ca780u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 680), GPR_U32(ctx, 9));
    // 0x2ca784: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ca784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca788: 0xafa302a0  sw          $v1, 0x2A0($sp)
    ctx->pc = 0x2ca788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 672), GPR_U32(ctx, 3));
    // 0x2ca78c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2ca78cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca790: 0xc1fea56  jal         func_7FA958
    ctx->pc = 0x2CA790u;
    SET_GPR_U32(ctx, 31, 0x2CA798u);
    ctx->pc = 0x2CA794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA790u;
    // 0x2ca794: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA958u, 0x2CA790u, 0x2CA798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA798u;
label_2ca798:
    // 0x2ca798: 0x8fa402c8  lw          $a0, 0x2C8($sp)
    ctx->pc = 0x2ca798u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 712)));
label_2ca79c:
    // 0x2ca79c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2ca79cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca7a0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2CA7A0u;
    SET_GPR_U32(ctx, 31, 0x2CA7A8u);
    ctx->pc = 0x2CA7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA7A0u;
    // 0x2ca7a4: 0x240600bc  addiu       $a2, $zero, 0xBC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2CA7A0u, 0x2CA7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA7A8u;
label_2ca7a8:
    // 0x2ca7a8: 0x7bb00360  lq          $s0, 0x360($sp)
    ctx->pc = 0x2ca7a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 864)));
    // 0x2ca7ac: 0x7bb10350  lq          $s1, 0x350($sp)
    ctx->pc = 0x2ca7acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 848)));
    // 0x2ca7b0: 0x7bb20340  lq          $s2, 0x340($sp)
    ctx->pc = 0x2ca7b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 832)));
    // 0x2ca7b4: 0x7bb30330  lq          $s3, 0x330($sp)
    ctx->pc = 0x2ca7b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 816)));
    // 0x2ca7b8: 0x7bb40320  lq          $s4, 0x320($sp)
    ctx->pc = 0x2ca7b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 800)));
    // 0x2ca7bc: 0x7bb50310  lq          $s5, 0x310($sp)
    ctx->pc = 0x2ca7bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x2ca7c0: 0x7bb60300  lq          $s6, 0x300($sp)
    ctx->pc = 0x2ca7c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 768)));
    // 0x2ca7c4: 0x7bb702f0  lq          $s7, 0x2F0($sp)
    ctx->pc = 0x2ca7c4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 752)));
    // 0x2ca7c8: 0x7bbe02e0  lq          $fp, 0x2E0($sp)
    ctx->pc = 0x2ca7c8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 736)));
    // 0x2ca7cc: 0xdfbf02d0  ld          $ra, 0x2D0($sp)
    ctx->pc = 0x2ca7ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 720)));
    // 0x2ca7d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2CA7D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CA7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA7D0u;
        // 0x2ca7d4: 0x27bd0370  addiu       $sp, $sp, 0x370 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 880));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CA7D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CA7D8u;
}
