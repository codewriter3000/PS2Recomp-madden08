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

// Function: sub_0078A468
// Address: 0x78a468 - 0x78a568
void sub_0078A468_0x78a468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078A468_0x78a468");
#endif

    switch (ctx->pc) {
        case 0x78a4e4u: goto label_78a4e4;
        case 0x78a4f8u: goto label_78a4f8;
        case 0x78a538u: goto label_78a538;
        default: break;
    }

    ctx->pc = 0x78a468u;

    // 0x78a468: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x78a468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x78a46c: 0x24030070  addiu       $v1, $zero, 0x70
    ctx->pc = 0x78a46cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x78a470: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x78a470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x78a474: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x78a474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x78a478: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x78a478u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78a47c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x78a47cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x78a480: 0x2631818  mult        $v1, $s3, $v1
    ctx->pc = 0x78a480u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x78a484: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x78a484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x78a488: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x78a488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x78a48c: 0x24424ca0  addiu       $v0, $v0, 0x4CA0
    ctx->pc = 0x78a48cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19616));
    // 0x78a490: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78a490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78a494: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x78a494u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x78a498: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x78a498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x78a49c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x78a49cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x78a4a0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x78a4a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x78a4a4: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x78A4A4u;
    {
        const bool branch_taken_0x78a4a4 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x78A4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A4A4u;
        // 0x78a4a8: 0xae040014  sw          $a0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78a4a4) {
            ctx->pc = 0x78A4B8u;
            goto label_78a4b8;
        }
    }
    ctx->pc = 0x78A4ACu;
    // 0x78a4ac: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x78a4acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x78a4b0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x78A4B0u;
    {
        const bool branch_taken_0x78a4b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78A4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A4B0u;
        // 0x78a4b4: 0x64102a  slt         $v0, $v1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x78a4b0) {
            ctx->pc = 0x78A4C0u;
            goto label_78a4c0;
        }
    }
    ctx->pc = 0x78A4B8u;
label_78a4b8:
    // 0x78a4b8: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x78a4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x78a4bc: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x78a4bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_78a4c0:
    // 0x78a4c0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x78A4C0u;
    {
        const bool branch_taken_0x78a4c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78a4c0) {
            ctx->pc = 0x78A4C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78A4C0u;
            // 0x78a4c4: 0x8e020014  lw          $v0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78A4D4u;
            goto label_78a4d4;
        }
    }
    ctx->pc = 0x78A4C8u;
    // 0x78a4c8: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x78a4c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
    // 0x78a4cc: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x78a4ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x78a4d0: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x78a4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_78a4d4:
    // 0x78a4d4: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x78A4D4u;
    {
        const bool branch_taken_0x78a4d4 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x78A4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A4D4u;
        // 0x78a4d8: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78a4d4) {
            ctx->pc = 0x78A4ECu;
            goto label_78a4ec;
        }
    }
    ctx->pc = 0x78A4DCu;
    // 0x78a4dc: 0xc1e2bf4  jal         func_78AFD0
    ctx->pc = 0x78A4DCu;
    SET_GPR_U32(ctx, 31, 0x78A4E4u);
    ctx->pc = 0x78A4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78A4DCu;
    // 0x78a4e0: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78AFD0u, 0x78A4DCu, 0x78A4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78A4E4u;
label_78a4e4:
    // 0x78a4e4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x78A4E4u;
    {
        const bool branch_taken_0x78a4e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78A4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A4E4u;
        // 0x78a4e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78a4e4) {
            ctx->pc = 0x78A548u;
            goto label_78a548;
        }
    }
    ctx->pc = 0x78A4ECu;
label_78a4ec:
    // 0x78a4ec: 0x24120017  addiu       $s2, $zero, 0x17
    ctx->pc = 0x78a4ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x78a4f0: 0x245153a0  addiu       $s1, $v0, 0x53A0
    ctx->pc = 0x78a4f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 21408));
    // 0x78a4f4: 0x0  nop
    ctx->pc = 0x78a4f4u;
    // NOP
label_78a4f8:
    // 0x78a4f8: 0x82220004  lb          $v0, 0x4($s1)
    ctx->pc = 0x78a4f8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x78a4fc: 0x5453000f  bnel        $v0, $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x78A4FCu;
    {
        const bool branch_taken_0x78a4fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x78a4fc) {
            ctx->pc = 0x78A500u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78A4FCu;
            // 0x78a500: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78A53Cu;
            goto label_78a53c;
        }
    }
    ctx->pc = 0x78A504u;
    // 0x78a504: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x78a504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x78a508: 0x482000c  bltzl       $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x78A508u;
    {
        const bool branch_taken_0x78a508 = (GPR_S32(ctx, 4) < 0);
        if (branch_taken_0x78a508) {
            ctx->pc = 0x78A50Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78A508u;
            // 0x78a50c: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78A53Cu;
            goto label_78a53c;
        }
    }
    ctx->pc = 0x78A510u;
    // 0x78a510: 0x82220005  lb          $v0, 0x5($s1)
    ctx->pc = 0x78a510u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x78a514: 0x86030016  lh          $v1, 0x16($s0)
    ctx->pc = 0x78a514u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x78a518: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x78a518u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x78a51c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x78a51cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x78a520: 0x8c450030  lw          $a1, 0x30($v0)
    ctx->pc = 0x78a520u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x78a524: 0x52a82  srl         $a1, $a1, 10
    ctx->pc = 0x78a524u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 10));
    // 0x78a528: 0x30a5007f  andi        $a1, $a1, 0x7F
    ctx->pc = 0x78a528u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)127);
    // 0x78a52c: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x78a52cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x78a530: 0xc1e37c2  jal         func_78DF08
    ctx->pc = 0x78A530u;
    SET_GPR_U32(ctx, 31, 0x78A538u);
    ctx->pc = 0x78A534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78A530u;
    // 0x78a534: 0x529c2  srl         $a1, $a1, 7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78DF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78DF08u, 0x78A530u, 0x78A538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78A538u;
label_78a538:
    // 0x78a538: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x78a538u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_78a53c:
    // 0x78a53c: 0x641ffee  bgez        $s2, . + 4 + (-0x12 << 2)
    ctx->pc = 0x78A53Cu;
    {
        const bool branch_taken_0x78a53c = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x78A540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A53Cu;
        // 0x78a540: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78a53c) {
            ctx->pc = 0x78A4F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78a4f8;
        }
    }
    ctx->pc = 0x78A544u;
    // 0x78a544: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x78a544u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_78a548:
    // 0x78a548: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x78a548u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x78a54c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x78a54cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x78a550: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x78a550u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78a554: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x78a554u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78a558: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78a558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78a55c: 0x3e00008  jr          $ra
    ctx->pc = 0x78A55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78A560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A55Cu;
        // 0x78a560: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78A55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78A564u;
    // 0x78a564: 0x0  nop
    ctx->pc = 0x78a564u;
    // NOP
}
