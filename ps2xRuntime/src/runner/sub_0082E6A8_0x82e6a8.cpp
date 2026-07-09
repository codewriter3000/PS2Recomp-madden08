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

// Function: sub_0082E6A8
// Address: 0x82e6a8 - 0x82e9c0
void sub_0082E6A8_0x82e6a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0082E6A8_0x82e6a8");
#endif

    switch (ctx->pc) {
        case 0x82e788u: goto label_82e788;
        case 0x82e79cu: goto label_82e79c;
        case 0x82e7b4u: goto label_82e7b4;
        case 0x82e7ccu: goto label_82e7cc;
        default: break;
    }

    ctx->pc = 0x82e6a8u;

    // 0x82e6a8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x82e6a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x82e6ac: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x82e6acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x82e6b0: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x82e6b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x82e6b4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x82e6b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82e6b8: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x82e6b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x82e6bc: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x82e6bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x82e6c0: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x82e6c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x82e6c4: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x82e6c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x82e6c8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x82e6c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x82e6cc: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x82e6ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x82e6d0: 0x8e720040  lw          $s2, 0x40($s3)
    ctx->pc = 0x82e6d0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x82e6d4: 0x8e450858  lw          $a1, 0x858($s2)
    ctx->pc = 0x82e6d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2136)));
    // 0x82e6d8: 0x54a0000b  bnel        $a1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x82E6D8u;
    {
        const bool branch_taken_0x82e6d8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x82e6d8) {
            ctx->pc = 0x82E6DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82E6D8u;
            // 0x82e6dc: 0x8e420134  lw          $v0, 0x134($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 308)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82E708u;
            goto label_82e708;
        }
    }
    ctx->pc = 0x82E6E0u;
    // 0x82e6e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x82e6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82e6e4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x82e6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x82e6e8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x82e6e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x82e6ec: 0xae430184  sw          $v1, 0x184($s2)
    ctx->pc = 0x82e6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 388), GPR_U32(ctx, 3));
    // 0x82e6f0: 0xae42018c  sw          $v0, 0x18C($s2)
    ctx->pc = 0x82e6f0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 396), GPR_U32(ctx, 2));
    // 0x82e6f4: 0xae440154  sw          $a0, 0x154($s2)
    ctx->pc = 0x82e6f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 340), GPR_U32(ctx, 4));
    // 0x82e6f8: 0xae42014c  sw          $v0, 0x14C($s2)
    ctx->pc = 0x82e6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 332), GPR_U32(ctx, 2));
    // 0x82e6fc: 0xae420150  sw          $v0, 0x150($s2)
    ctx->pc = 0x82e6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 336), GPR_U32(ctx, 2));
    // 0x82e700: 0xae420198  sw          $v0, 0x198($s2)
    ctx->pc = 0x82e700u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 408), GPR_U32(ctx, 2));
    // 0x82e704: 0x8e420134  lw          $v0, 0x134($s2)
    ctx->pc = 0x82e704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 308)));
label_82e708:
    // 0x82e708: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x82e708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x82e70c: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x82e70cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x82e710: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x82E710u;
    {
        const bool branch_taken_0x82e710 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x82E714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E710u;
        // 0x82e714: 0xae42013c  sw          $v0, 0x13C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 316), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82e710) {
            ctx->pc = 0x82E734u;
            goto label_82e734;
        }
    }
    ctx->pc = 0x82E718u;
    // 0x82e718: 0x8e42014c  lw          $v0, 0x14C($s2)
    ctx->pc = 0x82e718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 332)));
    // 0x82e71c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x82E71Cu;
    {
        const bool branch_taken_0x82e71c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x82E720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E71Cu;
        // 0x82e720: 0x8e420138  lw          $v0, 0x138($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82e71c) {
            ctx->pc = 0x82E738u;
            goto label_82e738;
        }
    }
    ctx->pc = 0x82E724u;
    // 0x82e724: 0x2442001f  addiu       $v0, $v0, 0x1F
    ctx->pc = 0x82e724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31));
    // 0x82e728: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x82e728u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x82e72c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x82E72Cu;
    {
        const bool branch_taken_0x82e72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82E730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E72Cu;
        // 0x82e730: 0x21040  sll         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82e72c) {
            ctx->pc = 0x82E740u;
            goto label_82e740;
        }
    }
    ctx->pc = 0x82E734u;
label_82e734:
    // 0x82e734: 0x8e420138  lw          $v0, 0x138($s2)
    ctx->pc = 0x82e734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 312)));
label_82e738:
    // 0x82e738: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x82e738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x82e73c: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x82e73cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_82e740:
    // 0x82e740: 0xae420140  sw          $v0, 0x140($s2)
    ctx->pc = 0x82e740u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 320), GPR_U32(ctx, 2));
    // 0x82e744: 0x2a900  sll         $s5, $v0, 4
    ctx->pc = 0x82e744u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x82e748: 0x8e42013c  lw          $v0, 0x13C($s2)
    ctx->pc = 0x82e748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 316)));
    // 0x82e74c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x82e74cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x82e750: 0x2a100  sll         $s4, $v0, 4
    ctx->pc = 0x82e750u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x82e754: 0x16830004  bne         $s4, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x82E754u;
    {
        const bool branch_taken_0x82e754 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 3));
        ctx->pc = 0x82E758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E754u;
        // 0x82e758: 0x24160180  addiu       $s6, $zero, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82e754) {
            ctx->pc = 0x82E768u;
            goto label_82e768;
        }
    }
    ctx->pc = 0x82E75Cu;
    // 0x82e75c: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x82e75cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x82e760: 0x12a2008d  beq         $s5, $v0, . + 4 + (0x8D << 2)
    ctx->pc = 0x82E760u;
    {
        const bool branch_taken_0x82e760 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x82E764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E760u;
        // 0x82e764: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82e760) {
            ctx->pc = 0x82E998u;
            goto label_82e998;
        }
    }
    ctx->pc = 0x82E768u;
label_82e768:
    // 0x82e768: 0x26510118  addiu       $s1, $s2, 0x118
    ctx->pc = 0x82e768u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 280));
    // 0x82e76c: 0x2b68018  mult        $s0, $s5, $s6
    ctx->pc = 0x82e76cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x82e770: 0xae740000  sw          $s4, 0x0($s3)
    ctx->pc = 0x82e770u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 20));
    // 0x82e774: 0xae750004  sw          $s5, 0x4($s3)
    ctx->pc = 0x82e774u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 21));
    // 0x82e778: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82e778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82e77c: 0x2908018  mult        $s0, $s4, $s0
    ctx->pc = 0x82e77cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x82e780: 0xc20a518  jal         func_829460
    ctx->pc = 0x82E780u;
    SET_GPR_U32(ctx, 31, 0x82E788u);
    ctx->pc = 0x82E784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82E780u;
    // 0x82e784: 0x108202  srl         $s0, $s0, 8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x829460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x829460u, 0x82E780u, 0x82E788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82E788u;
label_82e788:
    // 0x82e788: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x82e788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82e78c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x82e78cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82e790: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x82e790u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82e794: 0xc20a51c  jal         func_829470
    ctx->pc = 0x82E794u;
    SET_GPR_U32(ctx, 31, 0x82E79Cu);
    ctx->pc = 0x82E798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82E794u;
    // 0x82e798: 0x24070040  addiu       $a3, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x829470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x829470u, 0x82E794u, 0x82E79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82E79Cu;
label_82e79c:
    // 0x82e79c: 0xae42010c  sw          $v0, 0x10C($s2)
    ctx->pc = 0x82e79cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 268), GPR_U32(ctx, 2));
    // 0x82e7a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x82e7a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82e7a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x82e7a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82e7a8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x82e7a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82e7ac: 0xc20a51c  jal         func_829470
    ctx->pc = 0x82E7ACu;
    SET_GPR_U32(ctx, 31, 0x82E7B4u);
    ctx->pc = 0x82E7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82E7ACu;
    // 0x82e7b0: 0x24070040  addiu       $a3, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x829470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x829470u, 0x82E7ACu, 0x82E7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82E7B4u;
label_82e7b4:
    // 0x82e7b4: 0xae420110  sw          $v0, 0x110($s2)
    ctx->pc = 0x82e7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 272), GPR_U32(ctx, 2));
    // 0x82e7b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x82e7b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82e7bc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x82e7bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82e7c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x82e7c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82e7c4: 0xc20a51c  jal         func_829470
    ctx->pc = 0x82E7C4u;
    SET_GPR_U32(ctx, 31, 0x82E7CCu);
    ctx->pc = 0x82E7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82E7C4u;
    // 0x82e7c8: 0x24070040  addiu       $a3, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x829470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x829470u, 0x82E7C4u, 0x82E7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82E7CCu;
label_82e7cc:
    // 0x82e7cc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x82e7ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82e7d0: 0x8e43087c  lw          $v1, 0x87C($s2)
    ctx->pc = 0x82e7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2172)));
    // 0x82e7d4: 0x14600022  bnez        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x82E7D4u;
    {
        const bool branch_taken_0x82e7d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x82E7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E7D4u;
        // 0x82e7d8: 0xae480114  sw          $t0, 0x114($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 276), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82e7d4) {
            ctx->pc = 0x82E860u;
            goto label_82e860;
        }
    }
    ctx->pc = 0x82E7DCu;
    // 0x82e7dc: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x82e7dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x82e7e0: 0x3c020fff  lui         $v0, 0xFFF
    ctx->pc = 0x82e7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4095 << 16));
    // 0x82e7e4: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x82e7e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x82e7e8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x82e7e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x82e7ec: 0x8e45010c  lw          $a1, 0x10C($s2)
    ctx->pc = 0x82e7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 268)));
    // 0x82e7f0: 0x1024024  and         $t0, $t0, $v0
    ctx->pc = 0x82e7f0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 2));
    // 0x82e7f4: 0xc43018  mult        $a2, $a2, $a0
    ctx->pc = 0x82e7f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x82e7f8: 0x8e430110  lw          $v1, 0x110($s2)
    ctx->pc = 0x82e7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 272)));
    // 0x82e7fc: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x82e7fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x82e800: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x82e800u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x82e804: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x82e804u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x82e808: 0x3c042000  lui         $a0, 0x2000
    ctx->pc = 0x82e808u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8192 << 16));
    // 0x82e80c: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x82e80cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x82e810: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x82e810u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x82e814: 0xe6382a  slt         $a3, $a3, $a2
    ctx->pc = 0x82e814u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x82e818: 0x24c201ff  addiu       $v0, $a2, 0x1FF
    ctx->pc = 0x82e818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 511));
    // 0x82e81c: 0xc7100b  movn        $v0, $a2, $a3
    ctx->pc = 0x82e81cu;
    if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x82e820: 0x1044025  or          $t0, $t0, $a0
    ctx->pc = 0x82e820u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 4));
    // 0x82e824: 0x21243  sra         $v0, $v0, 9
    ctx->pc = 0x82e824u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 9));
    // 0x82e828: 0xae4501f8  sw          $a1, 0x1F8($s2)
    ctx->pc = 0x82e828u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 504), GPR_U32(ctx, 5));
    // 0x82e82c: 0x561018  mult        $v0, $v0, $s6
    ctx->pc = 0x82e82cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x82e830: 0xae430260  sw          $v1, 0x260($s2)
    ctx->pc = 0x82e830u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 608), GPR_U32(ctx, 3));
    // 0x82e834: 0xae450330  sw          $a1, 0x330($s2)
    ctx->pc = 0x82e834u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 816), GPR_U32(ctx, 5));
    // 0x82e838: 0xae430398  sw          $v1, 0x398($s2)
    ctx->pc = 0x82e838u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 920), GPR_U32(ctx, 3));
    // 0x82e83c: 0xae4802c8  sw          $t0, 0x2C8($s2)
    ctx->pc = 0x82e83cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 712), GPR_U32(ctx, 8));
    // 0x82e840: 0x1022021  addu        $a0, $t0, $v0
    ctx->pc = 0x82e840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x82e844: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x82e844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x82e848: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x82e848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x82e84c: 0xae450468  sw          $a1, 0x468($s2)
    ctx->pc = 0x82e84cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1128), GPR_U32(ctx, 5));
    // 0x82e850: 0xae4304d0  sw          $v1, 0x4D0($s2)
    ctx->pc = 0x82e850u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1232), GPR_U32(ctx, 3));
    // 0x82e854: 0xae440538  sw          $a0, 0x538($s2)
    ctx->pc = 0x82e854u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1336), GPR_U32(ctx, 4));
    // 0x82e858: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x82E858u;
    {
        const bool branch_taken_0x82e858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82E85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E858u;
        // 0x82e85c: 0xae480400  sw          $t0, 0x400($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 1024), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82e858) {
            ctx->pc = 0x82E8C8u;
            goto label_82e8c8;
        }
    }
    ctx->pc = 0x82E860u;
label_82e860:
    // 0x82e860: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x82e860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82e864: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x82E864u;
    {
        const bool branch_taken_0x82e864 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x82E868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E864u;
        // 0x82e868: 0x143103  sra         $a2, $s4, 4 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82e864) {
            ctx->pc = 0x82E8CCu;
            goto label_82e8cc;
        }
    }
    ctx->pc = 0x82E86Cu;
    // 0x82e86c: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x82e86cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x82e870: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x82e870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x82e874: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x82e874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x82e878: 0x8e46010c  lw          $a2, 0x10C($s2)
    ctx->pc = 0x82e878u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 268)));
    // 0x82e87c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x82e87cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x82e880: 0x8e450110  lw          $a1, 0x110($s2)
    ctx->pc = 0x82e880u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 272)));
    // 0x82e884: 0xae4601f8  sw          $a2, 0x1F8($s2)
    ctx->pc = 0x82e884u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 504), GPR_U32(ctx, 6));
    // 0x82e888: 0xae450260  sw          $a1, 0x260($s2)
    ctx->pc = 0x82e888u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 608), GPR_U32(ctx, 5));
    // 0x82e88c: 0xae460330  sw          $a2, 0x330($s2)
    ctx->pc = 0x82e88cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 816), GPR_U32(ctx, 6));
    // 0x82e890: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x82e890u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x82e894: 0x246201ff  addiu       $v0, $v1, 0x1FF
    ctx->pc = 0x82e894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 511));
    // 0x82e898: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x82e898u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x82e89c: 0xae450398  sw          $a1, 0x398($s2)
    ctx->pc = 0x82e89cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 920), GPR_U32(ctx, 5));
    // 0x82e8a0: 0x21243  sra         $v0, $v0, 9
    ctx->pc = 0x82e8a0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 9));
    // 0x82e8a4: 0xae4802c8  sw          $t0, 0x2C8($s2)
    ctx->pc = 0x82e8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 712), GPR_U32(ctx, 8));
    // 0x82e8a8: 0x561018  mult        $v0, $v0, $s6
    ctx->pc = 0x82e8a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x82e8ac: 0xae480400  sw          $t0, 0x400($s2)
    ctx->pc = 0x82e8acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1024), GPR_U32(ctx, 8));
    // 0x82e8b0: 0x1021821  addu        $v1, $t0, $v0
    ctx->pc = 0x82e8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x82e8b4: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x82e8b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x82e8b8: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x82e8b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x82e8bc: 0xae460468  sw          $a2, 0x468($s2)
    ctx->pc = 0x82e8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1128), GPR_U32(ctx, 6));
    // 0x82e8c0: 0xae4504d0  sw          $a1, 0x4D0($s2)
    ctx->pc = 0x82e8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1232), GPR_U32(ctx, 5));
    // 0x82e8c4: 0xae430538  sw          $v1, 0x538($s2)
    ctx->pc = 0x82e8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1336), GPR_U32(ctx, 3));
label_82e8c8:
    // 0x82e8c8: 0x143103  sra         $a2, $s4, 4
    ctx->pc = 0x82e8c8u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 20), 4));
label_82e8cc:
    // 0x82e8cc: 0x264201f8  addiu       $v0, $s2, 0x1F8
    ctx->pc = 0x82e8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 504));
    // 0x82e8d0: 0x153903  sra         $a3, $s5, 4
    ctx->pc = 0x82e8d0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 21), 4));
    // 0x82e8d4: 0x1527c2  srl         $a0, $s5, 31
    ctx->pc = 0x82e8d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 21), 31));
    // 0x82e8d8: 0xac470010  sw          $a3, 0x10($v0)
    ctx->pc = 0x82e8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 7));
    // 0x82e8dc: 0x26430260  addiu       $v1, $s2, 0x260
    ctx->pc = 0x82e8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 608));
    // 0x82e8e0: 0xac540004  sw          $s4, 0x4($v0)
    ctx->pc = 0x82e8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 20));
    // 0x82e8e4: 0x2a42021  addu        $a0, $s5, $a0
    ctx->pc = 0x82e8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x82e8e8: 0xac550008  sw          $s5, 0x8($v0)
    ctx->pc = 0x82e8e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 21));
    // 0x82e8ec: 0x45143  sra         $t2, $a0, 5
    ctx->pc = 0x82e8ecu;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 4), 5));
    // 0x82e8f0: 0xac46000c  sw          $a2, 0xC($v0)
    ctx->pc = 0x82e8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 6));
    // 0x82e8f4: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x82e8f4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    // 0x82e8f8: 0xac670010  sw          $a3, 0x10($v1)
    ctx->pc = 0x82e8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 7));
    // 0x82e8fc: 0x264202c8  addiu       $v0, $s2, 0x2C8
    ctx->pc = 0x82e8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 712));
    // 0x82e900: 0xac740004  sw          $s4, 0x4($v1)
    ctx->pc = 0x82e900u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 20));
    // 0x82e904: 0x26450330  addiu       $a1, $s2, 0x330
    ctx->pc = 0x82e904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 816));
    // 0x82e908: 0xac750008  sw          $s5, 0x8($v1)
    ctx->pc = 0x82e908u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 21));
    // 0x82e90c: 0x26480468  addiu       $t0, $s2, 0x468
    ctx->pc = 0x82e90cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 1128));
    // 0x82e910: 0xac66000c  sw          $a2, 0xC($v1)
    ctx->pc = 0x82e910u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 6));
    // 0x82e914: 0x264904d0  addiu       $t1, $s2, 0x4D0
    ctx->pc = 0x82e914u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), 1232));
    // 0x82e918: 0xac470010  sw          $a3, 0x10($v0)
    ctx->pc = 0x82e918u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 7));
    // 0x82e91c: 0x26430398  addiu       $v1, $s2, 0x398
    ctx->pc = 0x82e91cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 920));
    // 0x82e920: 0xac540004  sw          $s4, 0x4($v0)
    ctx->pc = 0x82e920u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 20));
    // 0x82e924: 0x26470400  addiu       $a3, $s2, 0x400
    ctx->pc = 0x82e924u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 1024));
    // 0x82e928: 0xac550008  sw          $s5, 0x8($v0)
    ctx->pc = 0x82e928u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 21));
    // 0x82e92c: 0xac46000c  sw          $a2, 0xC($v0)
    ctx->pc = 0x82e92cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 6));
    // 0x82e930: 0xacaa0010  sw          $t2, 0x10($a1)
    ctx->pc = 0x82e930u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 10));
    // 0x82e934: 0x26420538  addiu       $v0, $s2, 0x538
    ctx->pc = 0x82e934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1336));
    // 0x82e938: 0xacb40004  sw          $s4, 0x4($a1)
    ctx->pc = 0x82e938u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 20));
    // 0x82e93c: 0xaca40008  sw          $a0, 0x8($a1)
    ctx->pc = 0x82e93cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
    // 0x82e940: 0xaca6000c  sw          $a2, 0xC($a1)
    ctx->pc = 0x82e940u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 6));
    // 0x82e944: 0xac6a0010  sw          $t2, 0x10($v1)
    ctx->pc = 0x82e944u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 10));
    // 0x82e948: 0xac740004  sw          $s4, 0x4($v1)
    ctx->pc = 0x82e948u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 20));
    // 0x82e94c: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x82e94cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x82e950: 0xac66000c  sw          $a2, 0xC($v1)
    ctx->pc = 0x82e950u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 6));
    // 0x82e954: 0xacea0010  sw          $t2, 0x10($a3)
    ctx->pc = 0x82e954u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 10));
    // 0x82e958: 0xacf40004  sw          $s4, 0x4($a3)
    ctx->pc = 0x82e958u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 20));
    // 0x82e95c: 0xace40008  sw          $a0, 0x8($a3)
    ctx->pc = 0x82e95cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 4));
    // 0x82e960: 0xace6000c  sw          $a2, 0xC($a3)
    ctx->pc = 0x82e960u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 6));
    // 0x82e964: 0xad0a0010  sw          $t2, 0x10($t0)
    ctx->pc = 0x82e964u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 10));
    // 0x82e968: 0xad140004  sw          $s4, 0x4($t0)
    ctx->pc = 0x82e968u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 20));
    // 0x82e96c: 0xad040008  sw          $a0, 0x8($t0)
    ctx->pc = 0x82e96cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 4));
    // 0x82e970: 0xad06000c  sw          $a2, 0xC($t0)
    ctx->pc = 0x82e970u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 6));
    // 0x82e974: 0xad2a0010  sw          $t2, 0x10($t1)
    ctx->pc = 0x82e974u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 10));
    // 0x82e978: 0xad340004  sw          $s4, 0x4($t1)
    ctx->pc = 0x82e978u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 20));
    // 0x82e97c: 0xad240008  sw          $a0, 0x8($t1)
    ctx->pc = 0x82e97cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 4));
    // 0x82e980: 0xad26000c  sw          $a2, 0xC($t1)
    ctx->pc = 0x82e980u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 6));
    // 0x82e984: 0xac540004  sw          $s4, 0x4($v0)
    ctx->pc = 0x82e984u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 20));
    // 0x82e988: 0xac440008  sw          $a0, 0x8($v0)
    ctx->pc = 0x82e988u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 4));
    // 0x82e98c: 0xac4a0010  sw          $t2, 0x10($v0)
    ctx->pc = 0x82e98cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 10));
    // 0x82e990: 0xac46000c  sw          $a2, 0xC($v0)
    ctx->pc = 0x82e990u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 6));
    // 0x82e994: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x82e994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_82e998:
    // 0x82e998: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x82e998u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x82e99c: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x82e99cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x82e9a0: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x82e9a0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x82e9a4: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x82e9a4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x82e9a8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x82e9a8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82e9ac: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x82e9acu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82e9b0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82e9b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82e9b4: 0x3e00008  jr          $ra
    ctx->pc = 0x82E9B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82E9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E9B4u;
        // 0x82e9b8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82E9B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82E9BCu;
    // 0x82e9bc: 0x0  nop
    ctx->pc = 0x82e9bcu;
    // NOP
}
