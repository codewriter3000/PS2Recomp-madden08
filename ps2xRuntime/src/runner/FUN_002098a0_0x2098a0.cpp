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

// Function: FUN_002098a0
// Address: 0x2098a0 - 0x209d3c
void FUN_002098a0_0x2098a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002098a0_0x2098a0");
#endif

    switch (ctx->pc) {
        case 0x2098dcu: goto label_2098dc;
        default: break;
    }

    ctx->pc = 0x2098a0u;

    // 0x2098a0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2098a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2098a4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2098a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2098a8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2098a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x2098ac: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x2098acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x2098b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2098b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2098b4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2098b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x2098b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2098b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2098bc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2098bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x2098c0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2098c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x2098c4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2098c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2098c8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x2098c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x2098cc: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x2098ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x2098d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2098d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2098d4: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x2098D4u;
    SET_GPR_U32(ctx, 31, 0x2098DCu);
    ctx->pc = 0x2098D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2098D4u;
    // 0x2098d8: 0x8e050020  lw          $a1, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x2098D4u, 0x2098DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2098DCu;
label_2098dc:
    // 0x2098dc: 0x8f84d8f8  lw          $a0, -0x2708($gp)
    ctx->pc = 0x2098dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957304)));
    // 0x2098e0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2098e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2098e4: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x2098e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2098e8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2098e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2098ec: 0x8e060080  lw          $a2, 0x80($s0)
    ctx->pc = 0x2098ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x2098f0: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x2098f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2098f4: 0x2cc5003c  sltiu       $a1, $a2, 0x3C
    ctx->pc = 0x2098f4u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x2098f8: 0x14a00010  bnez        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2098F8u;
    {
        const bool branch_taken_0x2098f8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2098FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2098F8u;
        // 0x2098fc: 0x2c570001  sltiu       $s7, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 23, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2098f8) {
            ctx->pc = 0x20993Cu;
            goto label_20993c;
        }
    }
    ctx->pc = 0x209900u;
    // 0x209900: 0x24c2ffc4  addiu       $v0, $a2, -0x3C
    ctx->pc = 0x209900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967236));
    // 0x209904: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x209904u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x209908: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x209908u;
    {
        const bool branch_taken_0x209908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20990Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209908u;
        // 0x20990c: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209908) {
            ctx->pc = 0x209940u;
            goto label_209940;
        }
    }
    ctx->pc = 0x209910u;
    // 0x209910: 0x24c2ffba  addiu       $v0, $a2, -0x46
    ctx->pc = 0x209910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967226));
    // 0x209914: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x209914u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x209918: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x209918u;
    {
        const bool branch_taken_0x209918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20991Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209918u;
        // 0x20991c: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209918) {
            ctx->pc = 0x209940u;
            goto label_209940;
        }
    }
    ctx->pc = 0x209920u;
    // 0x209920: 0x24c2ffb4  addiu       $v0, $a2, -0x4C
    ctx->pc = 0x209920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967220));
    // 0x209924: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x209924u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x209928: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x209928u;
    {
        const bool branch_taken_0x209928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x209928) {
            ctx->pc = 0x20992Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209928u;
            // 0x20992c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209940u;
            goto label_209940;
        }
    }
    ctx->pc = 0x209930u;
    // 0x209930: 0x24d1ffae  addiu       $s1, $a2, -0x52
    ctx->pc = 0x209930u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967214));
    // 0x209934: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x209934u;
    {
        const bool branch_taken_0x209934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209934u;
        // 0x209938: 0x2e310008  sltiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209934) {
            ctx->pc = 0x209940u;
            goto label_209940;
        }
    }
    ctx->pc = 0x20993Cu;
label_20993c:
    // 0x20993c: 0x24110005  addiu       $s1, $zero, 0x5
    ctx->pc = 0x20993cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_209940:
    // 0x209940: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x209940u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x209944: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x209944u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x209948: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x209948u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20994c: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x20994cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209950: 0x24424468  addiu       $v0, $v0, 0x4468
    ctx->pc = 0x209950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17512));
    // 0x209954: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x209954u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x209958: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x209958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20995c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x20995cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209960: 0x90650005  lbu         $a1, 0x5($v1)
    ctx->pc = 0x209960u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209964: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x209964u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x209968: 0x248444f8  addiu       $a0, $a0, 0x44F8
    ctx->pc = 0x209968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17656));
    // 0x20996c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x20996cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209970: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x209970u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x209974: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x209974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x209978: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x209978u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20997c: 0x24120028  addiu       $s2, $zero, 0x28
    ctx->pc = 0x20997cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x209980: 0x8e0302b0  lw          $v1, 0x2B0($s0)
    ctx->pc = 0x209980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 688)));
    // 0x209984: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x209984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x209988: 0x8e020270  lw          $v0, 0x270($s0)
    ctx->pc = 0x209988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 624)));
    // 0x20998c: 0x240f001e  addiu       $t7, $zero, 0x1E
    ctx->pc = 0x20998cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x209990: 0xc5c821  addu        $t9, $a2, $a1
    ctx->pc = 0x209990u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x209994: 0x8e070220  lw          $a3, 0x220($s0)
    ctx->pc = 0x209994u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 544)));
    // 0x209998: 0x83380000  lb          $t8, 0x0($t9)
    ctx->pc = 0x209998u;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 25), 0)));
    // 0x20999c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20999cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2099a0: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x2099a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2099a4: 0x8e050230  lw          $a1, 0x230($s0)
    ctx->pc = 0x2099a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 560)));
    // 0x2099a8: 0x302c018  mult        $t8, $t8, $v0
    ctx->pc = 0x2099a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 24) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 24, (int32_t)result); }
    // 0x2099ac: 0x2e31818  mult        $v1, $s7, $v1
    ctx->pc = 0x2099acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2099b0: 0x8e060280  lw          $a2, 0x280($s0)
    ctx->pc = 0x2099b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 640)));
    // 0x2099b4: 0x240c000a  addiu       $t4, $zero, 0xA
    ctx->pc = 0x2099b4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2099b8: 0x8e0802c0  lw          $t0, 0x2C0($s0)
    ctx->pc = 0x2099b8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 704)));
    // 0x2099bc: 0x8e090250  lw          $t1, 0x250($s0)
    ctx->pc = 0x2099bcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 592)));
    // 0x2099c0: 0x2b020029  slti        $v0, $t8, 0x29
    ctx->pc = 0x2099c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 24) < (int64_t)(int32_t)41) ? 1 : 0);
    // 0x2099c4: 0x8e0a0260  lw          $t2, 0x260($s0)
    ctx->pc = 0x2099c4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 608)));
    // 0x2099c8: 0x302900b  movn        $s2, $t8, $v0
    ctx->pc = 0x2099c8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 24));
    // 0x2099cc: 0x8e0b0240  lw          $t3, 0x240($s0)
    ctx->pc = 0x2099ccu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 576)));
    // 0x2099d0: 0x83380001  lb          $t8, 0x1($t9)
    ctx->pc = 0x2099d0u;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 25), 1)));
    // 0x2099d4: 0x8f82d8f8  lw          $v0, -0x2708($gp)
    ctx->pc = 0x2099d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957304)));
    // 0x2099d8: 0x307c018  mult        $t8, $t8, $a3
    ctx->pc = 0x2099d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 24) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 24, (int32_t)result); }
    // 0x2099dc: 0x8e0d0290  lw          $t5, 0x290($s0)
    ctx->pc = 0x2099dcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 656)));
    // 0x2099e0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2099e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2099e4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2099e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2099e8: 0x8e0e02a0  lw          $t6, 0x2A0($s0)
    ctx->pc = 0x2099e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 672)));
    // 0x2099ec: 0x90630004  lbu         $v1, 0x4($v1)
    ctx->pc = 0x2099ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2099f0: 0x2b02001a  slti        $v0, $t8, 0x1A
    ctx->pc = 0x2099f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 24) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x2099f4: 0x82c00a  movz        $t8, $a0, $v0
    ctx->pc = 0x2099f4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 24, GPR_VEC(ctx, 4));
    // 0x2099f8: 0x2589021  addu        $s2, $s2, $t8
    ctx->pc = 0x2099f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 24)));
    // 0x2099fc: 0x83380002  lb          $t8, 0x2($t9)
    ctx->pc = 0x2099fcu;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 25), 2)));
    // 0x209a00: 0x305c018  mult        $t8, $t8, $a1
    ctx->pc = 0x209a00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 24) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 24, (int32_t)result); }
    // 0x209a04: 0x2b02001a  slti        $v0, $t8, 0x1A
    ctx->pc = 0x209a04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 24) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x209a08: 0x82c00a  movz        $t8, $a0, $v0
    ctx->pc = 0x209a08u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 24, GPR_VEC(ctx, 4));
    // 0x209a0c: 0x2589021  addu        $s2, $s2, $t8
    ctx->pc = 0x209a0cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 24)));
    // 0x209a10: 0x83380003  lb          $t8, 0x3($t9)
    ctx->pc = 0x209a10u;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 25), 3)));
    // 0x209a14: 0x306c018  mult        $t8, $t8, $a2
    ctx->pc = 0x209a14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 24) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 24, (int32_t)result); }
    // 0x209a18: 0x2b02001a  slti        $v0, $t8, 0x1A
    ctx->pc = 0x209a18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 24) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x209a1c: 0x82c00a  movz        $t8, $a0, $v0
    ctx->pc = 0x209a1cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 24, GPR_VEC(ctx, 4));
    // 0x209a20: 0x2589021  addu        $s2, $s2, $t8
    ctx->pc = 0x209a20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 24)));
    // 0x209a24: 0x83380004  lb          $t8, 0x4($t9)
    ctx->pc = 0x209a24u;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 25), 4)));
    // 0x209a28: 0x308c018  mult        $t8, $t8, $t0
    ctx->pc = 0x209a28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 24) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 24, (int32_t)result); }
    // 0x209a2c: 0x2b02001f  slti        $v0, $t8, 0x1F
    ctx->pc = 0x209a2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 24) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x209a30: 0x1e2c00a  movz        $t8, $t7, $v0
    ctx->pc = 0x209a30u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 24, GPR_VEC(ctx, 15));
    // 0x209a34: 0x2589021  addu        $s2, $s2, $t8
    ctx->pc = 0x209a34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 24)));
    // 0x209a38: 0x83380005  lb          $t8, 0x5($t9)
    ctx->pc = 0x209a38u;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 25), 5)));
    // 0x209a3c: 0x309c018  mult        $t8, $t8, $t1
    ctx->pc = 0x209a3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 24) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 24, (int32_t)result); }
    // 0x209a40: 0x2589021  addu        $s2, $s2, $t8
    ctx->pc = 0x209a40u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 24)));
    // 0x209a44: 0x83380006  lb          $t8, 0x6($t9)
    ctx->pc = 0x209a44u;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 25), 6)));
    // 0x209a48: 0x30ac018  mult        $t8, $t8, $t2
    ctx->pc = 0x209a48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 24) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 24, (int32_t)result); }
    // 0x209a4c: 0x2589021  addu        $s2, $s2, $t8
    ctx->pc = 0x209a4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 24)));
    // 0x209a50: 0x83380007  lb          $t8, 0x7($t9)
    ctx->pc = 0x209a50u;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 25), 7)));
    // 0x209a54: 0x30bc018  mult        $t8, $t8, $t3
    ctx->pc = 0x209a54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 24) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 24, (int32_t)result); }
    // 0x209a58: 0x2b02000b  slti        $v0, $t8, 0xB
    ctx->pc = 0x209a58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 24) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x209a5c: 0x182c00a  movz        $t8, $t4, $v0
    ctx->pc = 0x209a5cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 24, GPR_VEC(ctx, 12));
    // 0x209a60: 0x2589021  addu        $s2, $s2, $t8
    ctx->pc = 0x209a60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 24)));
    // 0x209a64: 0x83380008  lb          $t8, 0x8($t9)
    ctx->pc = 0x209a64u;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 25), 8)));
    // 0x209a68: 0x30dc018  mult        $t8, $t8, $t5
    ctx->pc = 0x209a68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 24) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 24, (int32_t)result); }
    // 0x209a6c: 0x2589021  addu        $s2, $s2, $t8
    ctx->pc = 0x209a6cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 24)));
    // 0x209a70: 0x83380009  lb          $t8, 0x9($t9)
    ctx->pc = 0x209a70u;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 25), 9)));
    // 0x209a74: 0x30ec018  mult        $t8, $t8, $t6
    ctx->pc = 0x209a74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 24) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 24, (int32_t)result); }
    // 0x209a78: 0x2b02000b  slti        $v0, $t8, 0xB
    ctx->pc = 0x209a78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 24) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x209a7c: 0x182c00a  movz        $t8, $t4, $v0
    ctx->pc = 0x209a7cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 24, GPR_VEC(ctx, 12));
    // 0x209a80: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x209A80u;
    {
        const bool branch_taken_0x209a80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x209A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209A80u;
        // 0x209a84: 0x2589021  addu        $s2, $s2, $t8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209a80) {
            ctx->pc = 0x209A90u;
            goto label_209a90;
        }
    }
    ctx->pc = 0x209A88u;
    // 0x209a88: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x209A88u;
    {
        const bool branch_taken_0x209a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209A88u;
        // 0x209a8c: 0x8338000a  lb          $t8, 0xA($t9) (Delay Slot)
        SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 25), 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209a88) {
            ctx->pc = 0x209AD0u;
            goto label_209ad0;
        }
    }
    ctx->pc = 0x209A90u;
label_209a90:
    // 0x209a90: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x209a90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x209a94: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x209A94u;
    {
        const bool branch_taken_0x209a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209A94u;
        // 0x209a98: 0x2c62000f  sltiu       $v0, $v1, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209a94) {
            ctx->pc = 0x209AA4u;
            goto label_209aa4;
        }
    }
    ctx->pc = 0x209A9Cu;
    // 0x209a9c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x209A9Cu;
    {
        const bool branch_taken_0x209a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209A9Cu;
        // 0x209aa0: 0x8338000b  lb          $t8, 0xB($t9) (Delay Slot)
        SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 25), 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209a9c) {
            ctx->pc = 0x209AD0u;
            goto label_209ad0;
        }
    }
    ctx->pc = 0x209AA4u;
label_209aa4:
    // 0x209aa4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x209AA4u;
    {
        const bool branch_taken_0x209aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209AA4u;
        // 0x209aa8: 0x2c62001d  sltiu       $v0, $v1, 0x1D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)29) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209aa4) {
            ctx->pc = 0x209AB4u;
            goto label_209ab4;
        }
    }
    ctx->pc = 0x209AACu;
    // 0x209aac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x209AACu;
    {
        const bool branch_taken_0x209aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209AACu;
        // 0x209ab0: 0x8338000c  lb          $t8, 0xC($t9) (Delay Slot)
        SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 25), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209aac) {
            ctx->pc = 0x209AD0u;
            goto label_209ad0;
        }
    }
    ctx->pc = 0x209AB4u;
label_209ab4:
    // 0x209ab4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x209AB4u;
    {
        const bool branch_taken_0x209ab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209AB4u;
        // 0x209ab8: 0x2c620024  sltiu       $v0, $v1, 0x24 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)36) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209ab4) {
            ctx->pc = 0x209AC4u;
            goto label_209ac4;
        }
    }
    ctx->pc = 0x209ABCu;
    // 0x209abc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x209ABCu;
    {
        const bool branch_taken_0x209abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209ABCu;
        // 0x209ac0: 0x8338000d  lb          $t8, 0xD($t9) (Delay Slot)
        SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 25), 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209abc) {
            ctx->pc = 0x209AD0u;
            goto label_209ad0;
        }
    }
    ctx->pc = 0x209AC4u;
label_209ac4:
    // 0x209ac4: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x209AC4u;
    {
        const bool branch_taken_0x209ac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x209ac4) {
            ctx->pc = 0x209AC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209AC4u;
            // 0x209ac8: 0x8338000f  lb          $t8, 0xF($t9) (Delay Slot)
            SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 25), 15)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209AD0u;
            goto label_209ad0;
        }
    }
    ctx->pc = 0x209ACCu;
    // 0x209acc: 0x8338000e  lb          $t8, 0xE($t9)
    ctx->pc = 0x209accu;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 25), 14)));
label_209ad0:
    // 0x209ad0: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x209ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x209ad4: 0x2e21818  mult        $v1, $s7, $v0
    ctx->pc = 0x209ad4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x209ad8: 0x671021  addu        $v0, $v1, $a3
    ctx->pc = 0x209ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x209adc: 0x8c440028  lw          $a0, 0x28($v0)
    ctx->pc = 0x209adcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x209ae0: 0x28830033  slti        $v1, $a0, 0x33
    ctx->pc = 0x209ae0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x209ae4: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x209AE4u;
    {
        const bool branch_taken_0x209ae4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x209AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209AE4u;
        // 0x209ae8: 0x2589021  addu        $s2, $s2, $t8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209ae4) {
            ctx->pc = 0x209B14u;
            goto label_209b14;
        }
    }
    ctx->pc = 0x209AECu;
    // 0x209aec: 0x26c34468  addiu       $v1, $s6, 0x4468
    ctx->pc = 0x209aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 17512));
    // 0x209af0: 0x26a444f8  addiu       $a0, $s5, 0x44F8
    ctx->pc = 0x209af0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 17656));
    // 0x209af4: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x209af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x209af8: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x209af8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x209afc: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209afcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209b00: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209b00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209b04: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x209b04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209b08: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x209b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209b0c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x209B0Cu;
    {
        const bool branch_taken_0x209b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209B0Cu;
        // 0x209b10: 0x80580010  lb          $t8, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209b0c) {
            ctx->pc = 0x209BC0u;
            goto label_209bc0;
        }
    }
    ctx->pc = 0x209B14u;
label_209b14:
    // 0x209b14: 0x28820097  slti        $v0, $a0, 0x97
    ctx->pc = 0x209b14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)151) ? 1 : 0);
    // 0x209b18: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x209B18u;
    {
        const bool branch_taken_0x209b18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209B18u;
        // 0x209b1c: 0x26c34468  addiu       $v1, $s6, 0x4468 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 17512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209b18) {
            ctx->pc = 0x209B44u;
            goto label_209b44;
        }
    }
    ctx->pc = 0x209B20u;
    // 0x209b20: 0x26a444f8  addiu       $a0, $s5, 0x44F8
    ctx->pc = 0x209b20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 17656));
    // 0x209b24: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x209b24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x209b28: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x209b28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x209b2c: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209b2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209b30: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209b30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209b34: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x209b34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209b38: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x209b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209b3c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x209B3Cu;
    {
        const bool branch_taken_0x209b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209B3Cu;
        // 0x209b40: 0x80580011  lb          $t8, 0x11($v0) (Delay Slot)
        SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209b3c) {
            ctx->pc = 0x209BC0u;
            goto label_209bc0;
        }
    }
    ctx->pc = 0x209B44u;
label_209b44:
    // 0x209b44: 0x288200fb  slti        $v0, $a0, 0xFB
    ctx->pc = 0x209b44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)251) ? 1 : 0);
    // 0x209b48: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x209B48u;
    {
        const bool branch_taken_0x209b48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209B48u;
        // 0x209b4c: 0x2831821  addu        $v1, $s4, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209b48) {
            ctx->pc = 0x209B70u;
            goto label_209b70;
        }
    }
    ctx->pc = 0x209B50u;
    // 0x209b50: 0x26a444f8  addiu       $a0, $s5, 0x44F8
    ctx->pc = 0x209b50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 17656));
    // 0x209b54: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x209b54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x209b58: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209b58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209b5c: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209b60: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x209b60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209b64: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x209b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209b68: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x209B68u;
    {
        const bool branch_taken_0x209b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209B68u;
        // 0x209b6c: 0x80580012  lb          $t8, 0x12($v0) (Delay Slot)
        SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209b68) {
            ctx->pc = 0x209BC0u;
            goto label_209bc0;
        }
    }
    ctx->pc = 0x209B70u;
label_209b70:
    // 0x209b70: 0x2882015f  slti        $v0, $a0, 0x15F
    ctx->pc = 0x209b70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)351) ? 1 : 0);
    // 0x209b74: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x209B74u;
    {
        const bool branch_taken_0x209b74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209B74u;
        // 0x209b78: 0x26c34468  addiu       $v1, $s6, 0x4468 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 17512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209b74) {
            ctx->pc = 0x209BA0u;
            goto label_209ba0;
        }
    }
    ctx->pc = 0x209B7Cu;
    // 0x209b7c: 0x26a444f8  addiu       $a0, $s5, 0x44F8
    ctx->pc = 0x209b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 17656));
    // 0x209b80: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x209b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x209b84: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x209b84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x209b88: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209b88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209b8c: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209b90: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x209b90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209b94: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x209b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209b98: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x209B98u;
    {
        const bool branch_taken_0x209b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209B98u;
        // 0x209b9c: 0x80580013  lb          $t8, 0x13($v0) (Delay Slot)
        SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209b98) {
            ctx->pc = 0x209BC0u;
            goto label_209bc0;
        }
    }
    ctx->pc = 0x209BA0u;
label_209ba0:
    // 0x209ba0: 0x26a444f8  addiu       $a0, $s5, 0x44F8
    ctx->pc = 0x209ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 17656));
    // 0x209ba4: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x209ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x209ba8: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x209ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x209bac: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209bacu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209bb0: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209bb4: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x209bb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209bb8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x209bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209bbc: 0x80580014  lb          $t8, 0x14($v0)
    ctx->pc = 0x209bbcu;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 20)));
label_209bc0:
    // 0x209bc0: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x209bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x209bc4: 0x2e21818  mult        $v1, $s7, $v0
    ctx->pc = 0x209bc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x209bc8: 0x671021  addu        $v0, $v1, $a3
    ctx->pc = 0x209bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x209bcc: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x209bccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x209bd0: 0x28830006  slti        $v1, $a0, 0x6
    ctx->pc = 0x209bd0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x209bd4: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x209BD4u;
    {
        const bool branch_taken_0x209bd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x209BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209BD4u;
        // 0x209bd8: 0x2589021  addu        $s2, $s2, $t8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209bd4) {
            ctx->pc = 0x209C04u;
            goto label_209c04;
        }
    }
    ctx->pc = 0x209BDCu;
    // 0x209bdc: 0x26c34468  addiu       $v1, $s6, 0x4468
    ctx->pc = 0x209bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 17512));
    // 0x209be0: 0x26a444f8  addiu       $a0, $s5, 0x44F8
    ctx->pc = 0x209be0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 17656));
    // 0x209be4: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x209be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x209be8: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x209be8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x209bec: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209becu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209bf0: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209bf4: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x209bf4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209bf8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x209bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209bfc: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x209BFCu;
    {
        const bool branch_taken_0x209bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209BFCu;
        // 0x209c00: 0x80580015  lb          $t8, 0x15($v0) (Delay Slot)
        SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209bfc) {
            ctx->pc = 0x209CC0u;
            goto label_209cc0;
        }
    }
    ctx->pc = 0x209C04u;
label_209c04:
    // 0x209c04: 0x2882000a  slti        $v0, $a0, 0xA
    ctx->pc = 0x209c04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x209c08: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x209C08u;
    {
        const bool branch_taken_0x209c08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209C08u;
        // 0x209c0c: 0x26c34468  addiu       $v1, $s6, 0x4468 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 17512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209c08) {
            ctx->pc = 0x209C34u;
            goto label_209c34;
        }
    }
    ctx->pc = 0x209C10u;
    // 0x209c10: 0x26a444f8  addiu       $a0, $s5, 0x44F8
    ctx->pc = 0x209c10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 17656));
    // 0x209c14: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x209c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x209c18: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x209c18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x209c1c: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209c1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209c20: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209c20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209c24: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x209c24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209c28: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x209c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209c2c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x209C2Cu;
    {
        const bool branch_taken_0x209c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209C2Cu;
        // 0x209c30: 0x80580016  lb          $t8, 0x16($v0) (Delay Slot)
        SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209c2c) {
            ctx->pc = 0x209CC0u;
            goto label_209cc0;
        }
    }
    ctx->pc = 0x209C34u;
label_209c34:
    // 0x209c34: 0x28820011  slti        $v0, $a0, 0x11
    ctx->pc = 0x209c34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x209c38: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x209C38u;
    {
        const bool branch_taken_0x209c38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209C38u;
        // 0x209c3c: 0x2831821  addu        $v1, $s4, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209c38) {
            ctx->pc = 0x209C60u;
            goto label_209c60;
        }
    }
    ctx->pc = 0x209C40u;
    // 0x209c40: 0x26a444f8  addiu       $a0, $s5, 0x44F8
    ctx->pc = 0x209c40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 17656));
    // 0x209c44: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x209c44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x209c48: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209c48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209c4c: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209c50: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x209c50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209c54: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x209c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209c58: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x209C58u;
    {
        const bool branch_taken_0x209c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209C58u;
        // 0x209c5c: 0x80580017  lb          $t8, 0x17($v0) (Delay Slot)
        SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 23)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209c58) {
            ctx->pc = 0x209CC0u;
            goto label_209cc0;
        }
    }
    ctx->pc = 0x209C60u;
label_209c60:
    // 0x209c60: 0x28820019  slti        $v0, $a0, 0x19
    ctx->pc = 0x209c60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)25) ? 1 : 0);
    // 0x209c64: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x209C64u;
    {
        const bool branch_taken_0x209c64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209C64u;
        // 0x209c68: 0x26c34468  addiu       $v1, $s6, 0x4468 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 17512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209c64) {
            ctx->pc = 0x209C90u;
            goto label_209c90;
        }
    }
    ctx->pc = 0x209C6Cu;
    // 0x209c6c: 0x26a444f8  addiu       $a0, $s5, 0x44F8
    ctx->pc = 0x209c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 17656));
    // 0x209c70: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x209c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x209c74: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x209c74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x209c78: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209c78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209c7c: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209c80: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x209c80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209c84: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x209c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209c88: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x209C88u;
    {
        const bool branch_taken_0x209c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209C88u;
        // 0x209c8c: 0x80580018  lb          $t8, 0x18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209c88) {
            ctx->pc = 0x209CC0u;
            goto label_209cc0;
        }
    }
    ctx->pc = 0x209C90u;
label_209c90:
    // 0x209c90: 0x28820023  slti        $v0, $a0, 0x23
    ctx->pc = 0x209c90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)35) ? 1 : 0);
    // 0x209c94: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x209C94u;
    {
        const bool branch_taken_0x209c94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209C94u;
        // 0x209c98: 0x26c24468  addiu       $v0, $s6, 0x4468 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 17512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209c94) {
            ctx->pc = 0x209CC4u;
            goto label_209cc4;
        }
    }
    ctx->pc = 0x209C9Cu;
    // 0x209c9c: 0x26c34468  addiu       $v1, $s6, 0x4468
    ctx->pc = 0x209c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 17512));
    // 0x209ca0: 0x26a444f8  addiu       $a0, $s5, 0x44F8
    ctx->pc = 0x209ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 17656));
    // 0x209ca4: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x209ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x209ca8: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x209ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x209cac: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209cacu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209cb0: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209cb4: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x209cb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209cb8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x209cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209cbc: 0x80580019  lb          $t8, 0x19($v0)
    ctx->pc = 0x209cbcu;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 25)));
label_209cc0:
    // 0x209cc0: 0x26c24468  addiu       $v0, $s6, 0x4468
    ctx->pc = 0x209cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 17512));
label_209cc4:
    // 0x209cc4: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x209cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x209cc8: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x209cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x209ccc: 0x26a344f8  addiu       $v1, $s5, 0x44F8
    ctx->pc = 0x209cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 17656));
    // 0x209cd0: 0x90440005  lbu         $a0, 0x5($v0)
    ctx->pc = 0x209cd0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x209cd4: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x209cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x209cd8: 0x2e51018  mult        $v0, $s7, $a1
    ctx->pc = 0x209cd8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209cdc: 0x2589021  addu        $s2, $s2, $t8
    ctx->pc = 0x209cdcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 24)));
    // 0x209ce0: 0x2242018  mult        $a0, $s1, $a0
    ctx->pc = 0x209ce0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x209ce4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x209ce4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x209ce8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x209ce8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x209cec: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x209cecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x209cf0: 0x472821  addu        $a1, $v0, $a3
    ctx->pc = 0x209cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x209cf4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x209cf4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x209cf8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x209cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x209cfc: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x209cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x209d00: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x209d00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x209d04: 0x8ca60018  lw          $a2, 0x18($a1)
    ctx->pc = 0x209d04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x209d08: 0x8098001a  lb          $t8, 0x1A($a0)
    ctx->pc = 0x209d08u;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x209d0c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x209d0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x209d10: 0x303c018  mult        $t8, $t8, $v1
    ctx->pc = 0x209d10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 24) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 24, (int32_t)result); }
    // 0x209d14: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x209d14u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x209d18: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x209d18u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x209d1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x209d1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x209d20: 0x2589021  addu        $s2, $s2, $t8
    ctx->pc = 0x209d20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 24)));
    // 0x209d24: 0x8098001b  lb          $t8, 0x1B($a0)
    ctx->pc = 0x209d24u;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 27)));
    // 0x209d28: 0x306c018  mult        $t8, $t8, $a2
    ctx->pc = 0x209d28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 24) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 24, (int32_t)result); }
    // 0x209d2c: 0x2581021  addu        $v0, $s2, $t8
    ctx->pc = 0x209d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 24)));
    // 0x209d30: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x209d30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x209d34: 0x3e00008  jr          $ra
    ctx->pc = 0x209D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x209D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209D34u;
        // 0x209d38: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209D34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x209D3Cu;
}
