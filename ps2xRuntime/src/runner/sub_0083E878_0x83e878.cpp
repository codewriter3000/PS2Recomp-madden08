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

// Function: sub_0083E878
// Address: 0x83e878 - 0x83eba0
void sub_0083E878_0x83e878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083E878_0x83e878");
#endif

    switch (ctx->pc) {
        case 0x83e8f8u: goto label_83e8f8;
        case 0x83e920u: goto label_83e920;
        case 0x83e958u: goto label_83e958;
        case 0x83e9a8u: goto label_83e9a8;
        case 0x83ea28u: goto label_83ea28;
        case 0x83ea84u: goto label_83ea84;
        case 0x83eab4u: goto label_83eab4;
        case 0x83eaf8u: goto label_83eaf8;
        case 0x83eb28u: goto label_83eb28;
        default: break;
    }

    ctx->pc = 0x83e878u;

    // 0x83e878: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x83e878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x83e87c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x83e87cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x83e880: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x83e880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x83e884: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x83e884u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x83e888: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x83e888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x83e88c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x83e88cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e890: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x83e890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x83e894: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x83e894u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e898: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x83e898u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e89c: 0x32e3ffff  andi        $v1, $s7, 0xFFFF
    ctx->pc = 0x83e89cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)65535);
    // 0x83e8a0: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x83e8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x83e8a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x83e8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x83e8a8: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x83e8a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x83e8ac: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x83e8acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x83e8b0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x83e8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x83e8b4: 0x2a31023  subu        $v0, $s5, $v1
    ctx->pc = 0x83e8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x83e8b8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x83e8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x83e8bc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x83e8bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x83e8c0: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x83e8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x83e8c4: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x83e8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x83e8c8: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x83e8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x83e8cc: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x83e8ccu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e8d0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x83e8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x83e8d4: 0x151900  sll         $v1, $s5, 4
    ctx->pc = 0x83e8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x83e8d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x83e8d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x83e8dc: 0x3c29021  addu        $s2, $fp, $v0
    ctx->pc = 0x83e8dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x83e8e0: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x83e8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x83e8e4: 0x71a021  addu        $s4, $v1, $s1
    ctx->pc = 0x83e8e4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x83e8e8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x83e8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x83e8ec: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x83e8ecu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e8f0: 0x8c930018  lw          $s3, 0x18($a0)
    ctx->pc = 0x83e8f0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x83e8f4: 0xafa80000  sw          $t0, 0x0($sp)
    ctx->pc = 0x83e8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
label_83e8f8:
    // 0x83e8f8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x83e8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x83e8fc: 0x2631023  subu        $v0, $s3, $v1
    ctx->pc = 0x83e8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x83e900: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x83e900u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x83e904: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x83e904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x83e908: 0x12c00007  beqz        $s6, . + 4 + (0x7 << 2)
    ctx->pc = 0x83E908u;
    {
        const bool branch_taken_0x83e908 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x83E90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E908u;
        // 0x83e90c: 0x3c28021  addu        $s0, $fp, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e908) {
            ctx->pc = 0x83E928u;
            goto label_83e928;
        }
    }
    ctx->pc = 0x83E910u;
    // 0x83e910: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x83e910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e914: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x83e914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e918: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x83E918u;
    SET_GPR_U32(ctx, 31, 0x83E920u);
    ctx->pc = 0x83E91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83E918u;
    // 0x83e91c: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x83E918u, 0x83E920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83E920u;
label_83e920:
    // 0x83e920: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x83E920u;
    {
        const bool branch_taken_0x83e920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83E924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E920u;
        // 0x83e924: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e920) {
            ctx->pc = 0x83E92Cu;
            goto label_83e92c;
        }
    }
    ctx->pc = 0x83E928u;
label_83e928:
    // 0x83e928: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x83e928u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83e92c:
    // 0x83e92c: 0x14e00013  bnez        $a3, . + 4 + (0x13 << 2)
    ctx->pc = 0x83E92Cu;
    {
        const bool branch_taken_0x83e92c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x83E930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E92Cu;
        // 0x83e930: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e92c) {
            ctx->pc = 0x83E97Cu;
            goto label_83e97c;
        }
    }
    ctx->pc = 0x83E934u;
    // 0x83e934: 0x8f825ad0  lw          $v0, 0x5AD0($gp)
    ctx->pc = 0x83e934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23248)));
    // 0x83e938: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x83e938u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e93c: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x83e93cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x83e940: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x83E940u;
    {
        const bool branch_taken_0x83e940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83E944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E940u;
        // 0x83e944: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e940) {
            ctx->pc = 0x83E97Cu;
            goto label_83e97c;
        }
    }
    ctx->pc = 0x83E948u;
    // 0x83e948: 0x2562021  addu        $a0, $s2, $s6
    ctx->pc = 0x83e948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 22)));
    // 0x83e94c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x83E94Cu;
    {
        const bool branch_taken_0x83e94c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83E950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E94Cu;
        // 0x83e950: 0x2162821  addu        $a1, $s0, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e94c) {
            ctx->pc = 0x83E968u;
            goto label_83e968;
        }
    }
    ctx->pc = 0x83E954u;
    // 0x83e954: 0x0  nop
    ctx->pc = 0x83e954u;
    // NOP
label_83e958:
    // 0x83e958: 0xc8102b  sltu        $v0, $a2, $t0
    ctx->pc = 0x83e958u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x83e95c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x83E95Cu;
    {
        const bool branch_taken_0x83e95c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83E960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E95Cu;
        // 0x83e960: 0x2462021  addu        $a0, $s2, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e95c) {
            ctx->pc = 0x83E97Cu;
            goto label_83e97c;
        }
    }
    ctx->pc = 0x83E964u;
    // 0x83e964: 0x2062821  addu        $a1, $s0, $a2
    ctx->pc = 0x83e964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
label_83e968:
    // 0x83e968: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x83e968u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x83e96c: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x83e96cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x83e970: 0x5062fff9  beql        $v1, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x83E970u;
    {
        const bool branch_taken_0x83e970 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x83e970) {
            ctx->pc = 0x83E974u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83E970u;
            // 0x83e974: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83E958u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83e958;
        }
    }
    ctx->pc = 0x83E978u;
    // 0x83e978: 0x623823  subu        $a3, $v1, $v0
    ctx->pc = 0x83e978u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_83e97c:
    // 0x83e97c: 0x2c6102b  sltu        $v0, $s6, $a2
    ctx->pc = 0x83e97cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x83e980: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x83E980u;
    {
        const bool branch_taken_0x83e980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83E984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E980u;
        // 0x83e984: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e980) {
            ctx->pc = 0x83E9B0u;
            goto label_83e9b0;
        }
    }
    ctx->pc = 0x83E988u;
    // 0x83e988: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x83e988u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e98c: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x83e98cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
    // 0x83e990: 0x8f825ad0  lw          $v0, 0x5AD0($gp)
    ctx->pc = 0x83e990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23248)));
    // 0x83e994: 0x16c20006  bne         $s6, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x83E994u;
    {
        const bool branch_taken_0x83e994 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x83E998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E994u;
        // 0x83e998: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e994) {
            ctx->pc = 0x83E9B0u;
            goto label_83e9b0;
        }
    }
    ctx->pc = 0x83E99Cu;
    // 0x83e99c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x83e99cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e9a0: 0xc20f8f6  jal         func_83E3D8
    ctx->pc = 0x83E9A0u;
    SET_GPR_U32(ctx, 31, 0x83E9A8u);
    ctx->pc = 0x83E9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83E9A0u;
    // 0x83e9a4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83E3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83E3D8u, 0x83E9A0u, 0x83E9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83E9A8u;
label_83e9a8:
    // 0x83e9a8: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x83E9A8u;
    {
        const bool branch_taken_0x83e9a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83E9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E9A8u;
        // 0x83e9ac: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e9a8) {
            ctx->pc = 0x83EB6Cu;
            goto label_83eb6c;
        }
    }
    ctx->pc = 0x83E9B0u;
label_83e9b0:
    // 0x83e9b0: 0x4e00005  bltz        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x83E9B0u;
    {
        const bool branch_taken_0x83e9b0 = (GPR_S32(ctx, 7) < 0);
        ctx->pc = 0x83E9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E9B0u;
        // 0x83e9b4: 0x131100  sll         $v0, $s3, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e9b0) {
            ctx->pc = 0x83E9C8u;
            goto label_83e9c8;
        }
    }
    ctx->pc = 0x83E9B8u;
    // 0x83e9b8: 0x2221821  addu        $v1, $s1, $v0
    ctx->pc = 0x83e9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x83e9bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x83e9bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e9c0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x83E9C0u;
    {
        const bool branch_taken_0x83e9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83E9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E9C0u;
        // 0x83e9c4: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e9c0) {
            ctx->pc = 0x83E9D4u;
            goto label_83e9d4;
        }
    }
    ctx->pc = 0x83E9C8u;
label_83e9c8:
    // 0x83e9c8: 0x2221821  addu        $v1, $s1, $v0
    ctx->pc = 0x83e9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x83e9cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x83e9ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e9d0: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x83e9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_83e9d4:
    // 0x83e9d4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x83e9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x83e9d8: 0x5440ffc7  bnel        $v0, $zero, . + 4 + (-0x39 << 2)
    ctx->pc = 0x83E9D8u;
    {
        const bool branch_taken_0x83e9d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x83e9d8) {
            ctx->pc = 0x83E9DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83E9D8u;
            // 0x83e9dc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83E8F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83e8f8;
        }
    }
    ctx->pc = 0x83E9E0u;
    // 0x83e9e0: 0xac750000  sw          $s5, 0x0($v1)
    ctx->pc = 0x83e9e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 21));
    // 0x83e9e4: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x83e9e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e9e8: 0xae930000  sw          $s3, 0x0($s4)
    ctx->pc = 0x83e9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 19));
    // 0x83e9ec: 0xae80000c  sw          $zero, 0xC($s4)
    ctx->pc = 0x83e9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 0));
    // 0x83e9f0: 0xae800008  sw          $zero, 0x8($s4)
    ctx->pc = 0x83e9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 0));
    // 0x83e9f4: 0xae800004  sw          $zero, 0x4($s4)
    ctx->pc = 0x83e9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 0));
    // 0x83e9f8: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x83e9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x83e9fc: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x83e9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x83ea00: 0x12420053  beq         $s2, $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x83EA00u;
    {
        const bool branch_taken_0x83ea00 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x83EA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83EA00u;
        // 0x83ea04: 0x911021  addu        $v0, $a0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ea00) {
            ctx->pc = 0x83EB50u;
            goto label_83eb50;
        }
    }
    ctx->pc = 0x83EA08u;
    // 0x83ea08: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x83ea08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x83ea0c: 0x14600051  bnez        $v1, . + 4 + (0x51 << 2)
    ctx->pc = 0x83EA0Cu;
    {
        const bool branch_taken_0x83ea0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x83EA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83EA0Cu;
        // 0x83ea10: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ea0c) {
            ctx->pc = 0x83EB54u;
            goto label_83eb54;
        }
    }
    ctx->pc = 0x83EA14u;
    // 0x83ea14: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x83ea14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x83ea18: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x83ea18u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83ea1c: 0x222a021  addu        $s4, $s1, $v0
    ctx->pc = 0x83ea1cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x83ea20: 0x121100  sll         $v0, $s2, 4
    ctx->pc = 0x83ea20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x83ea24: 0x0  nop
    ctx->pc = 0x83ea24u;
    // NOP
label_83ea28:
    // 0x83ea28: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x83ea28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x83ea2c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x83ea2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x83ea30: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x83ea30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x83ea34: 0x718021  addu        $s0, $v1, $s1
    ctx->pc = 0x83ea34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x83ea38: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x83ea38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x83ea3c: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x83ea3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x83ea40: 0x513021  addu        $a2, $v0, $s1
    ctx->pc = 0x83ea40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x83ea44: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x83ea44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x83ea48: 0x14a2001c  bne         $a1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x83EA48u;
    {
        const bool branch_taken_0x83ea48 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x83EA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83EA48u;
        // 0x83ea4c: 0x21100  sll         $v0, $v0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ea48) {
            ctx->pc = 0x83EABCu;
            goto label_83eabc;
        }
    }
    ctx->pc = 0x83EA50u;
    // 0x83ea50: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x83ea50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x83ea54: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x83ea54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x83ea58: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x83ea58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x83ea5c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x83ea5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x83ea60: 0x5060001b  beql        $v1, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x83EA60u;
    {
        const bool branch_taken_0x83ea60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x83ea60) {
            ctx->pc = 0x83EA64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83EA60u;
            // 0x83ea64: 0xae13000c  sw          $s3, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83EAD0u;
            goto label_83ead0;
        }
    }
    ctx->pc = 0x83EA68u;
    // 0x83ea68: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x83ea68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x83ea6c: 0x1642000a  bne         $s2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x83EA6Cu;
    {
        const bool branch_taken_0x83ea6c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x83EA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83EA6Cu;
        // 0x83ea70: 0x51100  sll         $v0, $a1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ea6c) {
            ctx->pc = 0x83EA98u;
            goto label_83ea98;
        }
    }
    ctx->pc = 0x83EA74u;
    // 0x83ea74: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x83ea74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ea78: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x83ea78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ea7c: 0xc20f91a  jal         func_83E468
    ctx->pc = 0x83EA7Cu;
    SET_GPR_U32(ctx, 31, 0x83EA84u);
    ctx->pc = 0x83EA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83EA7Cu;
    // 0x83ea80: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83E468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83E468u, 0x83EA7Cu, 0x83EA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83EA84u;
label_83ea84:
    // 0x83ea84: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x83ea84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x83ea88: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x83ea88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x83ea8c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x83ea8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x83ea90: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x83ea90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x83ea94: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x83ea94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
label_83ea98:
    // 0x83ea98: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x83ea98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x83ea9c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x83ea9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x83eaa0: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x83eaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x83eaa4: 0xac53000c  sw          $s3, 0xC($v0)
    ctx->pc = 0x83eaa4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 19));
    // 0x83eaa8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x83eaa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83eaac: 0xc20f936  jal         func_83E4D8
    ctx->pc = 0x83EAACu;
    SET_GPR_U32(ctx, 31, 0x83EAB4u);
    ctx->pc = 0x83EAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83EAACu;
    // 0x83eab0: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83E4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83E4D8u, 0x83EAACu, 0x83EAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83EAB4u;
label_83eab4:
    // 0x83eab4: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x83EAB4u;
    {
        const bool branch_taken_0x83eab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83EAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83EAB4u;
        // 0x83eab8: 0x8e820018  lw          $v0, 0x18($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83eab4) {
            ctx->pc = 0x83EB2Cu;
            goto label_83eb2c;
        }
    }
    ctx->pc = 0x83EABCu;
label_83eabc:
    // 0x83eabc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x83eabcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x83eac0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x83eac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x83eac4: 0x54600006  bnel        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x83EAC4u;
    {
        const bool branch_taken_0x83eac4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x83eac4) {
            ctx->pc = 0x83EAC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83EAC4u;
            // 0x83eac8: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83EAE0u;
            goto label_83eae0;
        }
    }
    ctx->pc = 0x83EACCu;
    // 0x83eacc: 0xae13000c  sw          $s3, 0xC($s0)
    ctx->pc = 0x83eaccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 19));
label_83ead0:
    // 0x83ead0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x83ead0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ead4: 0xac53000c  sw          $s3, 0xC($v0)
    ctx->pc = 0x83ead4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 19));
    // 0x83ead8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x83EAD8u;
    {
        const bool branch_taken_0x83ead8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83EADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83EAD8u;
        // 0x83eadc: 0xacc0000c  sw          $zero, 0xC($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ead8) {
            ctx->pc = 0x83EB28u;
            goto label_83eb28;
        }
    }
    ctx->pc = 0x83EAE0u;
label_83eae0:
    // 0x83eae0: 0x1642000a  bne         $s2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x83EAE0u;
    {
        const bool branch_taken_0x83eae0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x83EAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83EAE0u;
        // 0x83eae4: 0x51100  sll         $v0, $a1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83eae0) {
            ctx->pc = 0x83EB0Cu;
            goto label_83eb0c;
        }
    }
    ctx->pc = 0x83EAE8u;
    // 0x83eae8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x83eae8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83eaec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x83eaecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83eaf0: 0xc20f936  jal         func_83E4D8
    ctx->pc = 0x83EAF0u;
    SET_GPR_U32(ctx, 31, 0x83EAF8u);
    ctx->pc = 0x83EAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83EAF0u;
    // 0x83eaf4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83E4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83E4D8u, 0x83EAF0u, 0x83EAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83EAF8u;
label_83eaf8:
    // 0x83eaf8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x83eaf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x83eafc: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x83eafcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x83eb00: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x83eb00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x83eb04: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x83eb04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x83eb08: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x83eb08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
label_83eb0c:
    // 0x83eb0c: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x83eb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x83eb10: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x83eb10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x83eb14: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x83eb14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x83eb18: 0xac53000c  sw          $s3, 0xC($v0)
    ctx->pc = 0x83eb18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 19));
    // 0x83eb1c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x83eb1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83eb20: 0xc20f91a  jal         func_83E468
    ctx->pc = 0x83EB20u;
    SET_GPR_U32(ctx, 31, 0x83EB28u);
    ctx->pc = 0x83EB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83EB20u;
    // 0x83eb24: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83E468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83E468u, 0x83EB20u, 0x83EB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83EB28u;
label_83eb28:
    // 0x83eb28: 0x8e820018  lw          $v0, 0x18($s4)
    ctx->pc = 0x83eb28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_83eb2c:
    // 0x83eb2c: 0x12420008  beq         $s2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x83EB2Cu;
    {
        const bool branch_taken_0x83eb2c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x83EB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83EB2Cu;
        // 0x83eb30: 0x121100  sll         $v0, $s2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83eb2c) {
            ctx->pc = 0x83EB50u;
            goto label_83eb50;
        }
    }
    ctx->pc = 0x83EB34u;
    // 0x83eb34: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x83eb34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x83eb38: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x83eb38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x83eb3c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x83eb3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x83eb40: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x83eb40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x83eb44: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x83eb44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x83eb48: 0x1040ffb7  beqz        $v0, . + 4 + (-0x49 << 2)
    ctx->pc = 0x83EB48u;
    {
        const bool branch_taken_0x83eb48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83EB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83EB48u;
        // 0x83eb4c: 0x121100  sll         $v0, $s2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83eb48) {
            ctx->pc = 0x83EA28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83ea28;
        }
    }
    ctx->pc = 0x83EB50u;
label_83eb50:
    // 0x83eb50: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x83eb50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_83eb54:
    // 0x83eb54: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x83eb54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83eb58: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x83eb58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x83eb5c: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x83eb5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83eb60: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x83eb60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x83eb64: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x83eb64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x83eb68: 0xac64000c  sw          $a0, 0xC($v1)
    ctx->pc = 0x83eb68u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
label_83eb6c:
    // 0x83eb6c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x83eb6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x83eb70: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x83eb70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x83eb74: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x83eb74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x83eb78: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x83eb78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x83eb7c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x83eb7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x83eb80: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x83eb80u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x83eb84: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x83eb84u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x83eb88: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x83eb88u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83eb8c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x83eb8cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83eb90: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x83eb90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83eb94: 0x3e00008  jr          $ra
    ctx->pc = 0x83EB94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83EB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83EB94u;
        // 0x83eb98: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83EB94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83EB9Cu;
    // 0x83eb9c: 0x0  nop
    ctx->pc = 0x83eb9cu;
    // NOP
}
