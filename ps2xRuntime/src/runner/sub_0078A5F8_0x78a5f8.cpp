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

// Function: sub_0078A5F8
// Address: 0x78a5f8 - 0x78a7c0
void sub_0078A5F8_0x78a5f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078A5F8_0x78a5f8");
#endif

    switch (ctx->pc) {
        case 0x78a670u: goto label_78a670;
        case 0x78a6a8u: goto label_78a6a8;
        case 0x78a6c4u: goto label_78a6c4;
        case 0x78a74cu: goto label_78a74c;
        default: break;
    }

    ctx->pc = 0x78a5f8u;

    // 0x78a5f8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x78a5f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x78a5fc: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x78a5fcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
    // 0x78a600: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x78a600u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x78a604: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x78a604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x78a608: 0x8d03b728  lw          $v1, -0x48D8($t0)
    ctx->pc = 0x78a608u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x88B728u));
    // 0x78a60c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x78a60cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78a610: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x78a610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x78a614: 0x442018  mult        $a0, $v0, $a0
    ctx->pc = 0x78a614u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x78a618: 0x24750019  addiu       $s5, $v1, 0x19
    ctx->pc = 0x78a618u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 25));
    // 0x78a61c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x78a61cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x78a620: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x78a620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x78a624: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x78a624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x78a628: 0x24424ca0  addiu       $v0, $v0, 0x4CA0
    ctx->pc = 0x78a628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19616));
    // 0x78a62c: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x78a62cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x78a630: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x78a630u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78a634: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x78a634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x78a638: 0x828821  addu        $s1, $a0, $v0
    ctx->pc = 0x78a638u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x78a63c: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x78a63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x78a640: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x78a640u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78a644: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x78a644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x78a648: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x78a648u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78a64c: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x78a64cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x78a650: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x78a650u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78a654: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x78a654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x78a658: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x78a658u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78a65c: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x78a65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x78a660: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x78a660u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78a664: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x78a664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x78a668: 0xad03b728  sw          $v1, -0x48D8($t0)
    ctx->pc = 0x78a668u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4294948648), GPR_U32(ctx, 3));
    // 0x78a66c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x78a66cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_78a670:
    // 0x78a670: 0x215102a  slt         $v0, $s0, $s5
    ctx->pc = 0x78a670u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x78a674: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x78A674u;
    {
        const bool branch_taken_0x78a674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78A678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A674u;
        // 0x78a678: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78a674) {
            ctx->pc = 0x78A6B4u;
            goto label_78a6b4;
        }
    }
    ctx->pc = 0x78A67Cu;
    // 0x78a67c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x78a67cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x78a680: 0x202001a  div         $zero, $s0, $v0
    ctx->pc = 0x78a680u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x78a684: 0x246353a0  addiu       $v1, $v1, 0x53A0
    ctx->pc = 0x78a684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21408));
    // 0x78a688: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x78A688u;
    {
        const bool branch_taken_0x78a688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78a688) {
            ctx->pc = 0x78A68Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78A688u;
            // 0x78a68c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x78A690u;
            goto label_78a690;
        }
    }
    ctx->pc = 0x78A690u;
label_78a690:
    // 0x78a690: 0x2810  mfhi        $a1
    ctx->pc = 0x78a690u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x78a694: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x78a694u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x78a698: 0xae65b728  sw          $a1, -0x48D8($s3)
    ctx->pc = 0x78a698u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294948648), GPR_U32(ctx, 5));
    // 0x78a69c: 0x839021  addu        $s2, $a0, $v1
    ctx->pc = 0x78a69cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x78a6a0: 0xc1e47c2  jal         func_791F08
    ctx->pc = 0x78A6A0u;
    SET_GPR_U32(ctx, 31, 0x78A6A8u);
    ctx->pc = 0x78A6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78A6A0u;
    // 0x78a6a4: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x791F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791F08u, 0x78A6A0u, 0x78A6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78A6A8u;
label_78a6a8:
    // 0x78a6a8: 0x443fff1  bgezl       $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x78A6A8u;
    {
        const bool branch_taken_0x78a6a8 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x78a6a8) {
            ctx->pc = 0x78A6ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78A6A8u;
            // 0x78a6ac: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78A670u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78a670;
        }
    }
    ctx->pc = 0x78A6B0u;
    // 0x78a6b0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x78a6b0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_78a6b4:
    // 0x78a6b4: 0x52800033  beql        $s4, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x78A6B4u;
    {
        const bool branch_taken_0x78a6b4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x78a6b4) {
            ctx->pc = 0x78A6B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78A6B4u;
            // 0x78a6b8: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78A784u;
            goto label_78a784;
        }
    }
    ctx->pc = 0x78A6BCu;
    // 0x78a6bc: 0xc1e2c32  jal         func_78B0C8
    ctx->pc = 0x78A6BCu;
    SET_GPR_U32(ctx, 31, 0x78A6C4u);
    ctx->pc = 0x78A6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78A6BCu;
    // 0x78a6c0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B0C8u, 0x78A6BCu, 0x78A6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78A6C4u;
label_78a6c4:
    // 0x78a6c4: 0x8ee40000  lw          $a0, 0x0($s7)
    ctx->pc = 0x78a6c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x78a6c8: 0x24080009  addiu       $t0, $zero, 0x9
    ctx->pc = 0x78a6c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x78a6cc: 0x86260016  lh          $a2, 0x16($s1)
    ctx->pc = 0x78a6ccu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 22)));
    // 0x78a6d0: 0x41a82  srl         $v1, $a0, 10
    ctx->pc = 0x78a6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 10));
    // 0x78a6d4: 0x96250020  lhu         $a1, 0x20($s1)
    ctx->pc = 0x78a6d4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x78a6d8: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x78a6d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x78a6dc: 0x8e270008  lw          $a3, 0x8($s1)
    ctx->pc = 0x78a6dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x78a6e0: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x78a6e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x78a6e4: 0x308203ff  andi        $v0, $a0, 0x3FF
    ctx->pc = 0x78a6e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1023);
    // 0x78a6e8: 0x96260022  lhu         $a2, 0x22($s1)
    ctx->pc = 0x78a6e8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 34)));
    // 0x78a6ec: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x78a6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x78a6f0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x78a6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x78a6f4: 0x42442  srl         $a0, $a0, 17
    ctx->pc = 0x78a6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 17));
    // 0x78a6f8: 0x3084007f  andi        $a0, $a0, 0x7F
    ctx->pc = 0x78a6f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)127);
    // 0x78a6fc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x78a6fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x78a700: 0x319c2  srl         $v1, $v1, 7
    ctx->pc = 0x78a700u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 7));
    // 0x78a704: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x78a704u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x78a708: 0x90e50000  lbu         $a1, 0x0($a3)
    ctx->pc = 0x78a708u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x78a70c: 0xa7a20008  sh          $v0, 0x8($sp)
    ctx->pc = 0x78a70cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x78a710: 0xa3a50003  sb          $a1, 0x3($sp)
    ctx->pc = 0x78a710u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 5));
    // 0x78a714: 0xa7a6000c  sh          $a2, 0xC($sp)
    ctx->pc = 0x78a714u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 6));
    // 0x78a718: 0x17c80007  bne         $fp, $t0, . + 4 + (0x7 << 2)
    ctx->pc = 0x78A718u;
    {
        const bool branch_taken_0x78a718 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 8));
        ctx->pc = 0x78A71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A718u;
        // 0x78a71c: 0xa3a40001  sb          $a0, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78a718) {
            ctx->pc = 0x78A738u;
            goto label_78a738;
        }
    }
    ctx->pc = 0x78A720u;
    // 0x78a720: 0x8624002e  lh          $a0, 0x2E($s1)
    ctx->pc = 0x78a720u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 46)));
    // 0x78a724: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x78A724u;
    {
        const bool branch_taken_0x78a724 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x78A728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A724u;
        // 0x78a728: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78a724) {
            ctx->pc = 0x78A738u;
            goto label_78a738;
        }
    }
    ctx->pc = 0x78A72Cu;
    // 0x78a72c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x78a72cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78a730: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x78A730u;
    {
        const bool branch_taken_0x78a730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78A734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A730u;
        // 0x78a734: 0xa3a20002  sb          $v0, 0x2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78a730) {
            ctx->pc = 0x78A744u;
            goto label_78a744;
        }
    }
    ctx->pc = 0x78A738u;
label_78a738:
    // 0x78a738: 0x82e50003  lb          $a1, 0x3($s7)
    ctx->pc = 0x78a738u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 23), 3)));
    // 0x78a73c: 0x8624002c  lh          $a0, 0x2C($s1)
    ctx->pc = 0x78a73cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x78a740: 0xa3b60002  sb          $s6, 0x2($sp)
    ctx->pc = 0x78a740u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 22));
label_78a744:
    // 0x78a744: 0xc1e49e8  jal         func_7927A0
    ctx->pc = 0x78A744u;
    SET_GPR_U32(ctx, 31, 0x78A74Cu);
    ctx->pc = 0x78A748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78A744u;
    // 0x78a748: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7927A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7927A0u, 0x78A744u, 0x78A74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78A74Cu;
label_78a74c:
    // 0x78a74c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x78a74cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x78a750: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x78a750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x78a754: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x78a754u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x78a758: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x78a758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x78a75c: 0xa2430007  sb          $v1, 0x7($s2)
    ctx->pc = 0x78a75cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 7), (uint8_t)GPR_U32(ctx, 3));
    // 0x78a760: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x78a760u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x78a764: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x78a764u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x78a768: 0x4600009  bltz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x78A768u;
    {
        const bool branch_taken_0x78a768 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x78A76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A768u;
        // 0x78a76c: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78a768) {
            ctx->pc = 0x78A790u;
            goto label_78a790;
        }
    }
    ctx->pc = 0x78A770u;
    // 0x78a770: 0xa2560006  sb          $s6, 0x6($s2)
    ctx->pc = 0x78a770u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 6), (uint8_t)GPR_U32(ctx, 22));
    // 0x78a774: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x78a774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78a778: 0xa25e0005  sb          $fp, 0x5($s2)
    ctx->pc = 0x78a778u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 5), (uint8_t)GPR_U32(ctx, 30));
    // 0x78a77c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x78A77Cu;
    {
        const bool branch_taken_0x78a77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78A780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A77Cu;
        // 0x78a780: 0xa2420004  sb          $v0, 0x4($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78a77c) {
            ctx->pc = 0x78A790u;
            goto label_78a790;
        }
    }
    ctx->pc = 0x78A784u;
label_78a784:
    // 0x78a784: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x78a784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x78a788: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x78a788u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x78a78c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x78a78cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_78a790:
    // 0x78a790: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x78a790u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x78a794: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x78a794u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x78a798: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x78a798u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x78a79c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x78a79cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x78a7a0: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x78a7a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x78a7a4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x78a7a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x78a7a8: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x78a7a8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x78a7ac: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x78a7acu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x78a7b0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x78a7b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x78a7b4: 0x3e00008  jr          $ra
    ctx->pc = 0x78A7B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78A7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A7B4u;
        // 0x78a7b8: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78A7B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78A7BCu;
    // 0x78a7bc: 0x0  nop
    ctx->pc = 0x78a7bcu;
    // NOP
}
