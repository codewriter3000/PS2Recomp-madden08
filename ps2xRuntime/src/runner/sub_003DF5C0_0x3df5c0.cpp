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

// Function: sub_003DF5C0
// Address: 0x3df5c0 - 0x3df788
void sub_003DF5C0_0x3df5c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DF5C0_0x3df5c0");
#endif

    switch (ctx->pc) {
        case 0x3df638u: goto label_3df638;
        case 0x3df664u: goto label_3df664;
        case 0x3df698u: goto label_3df698;
        default: break;
    }

    ctx->pc = 0x3df5c0u;

    // 0x3df5c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3df5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3df5c4: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x3df5c4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df5c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3df5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3df5cc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3df5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3df5d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3df5d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df5d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3df5d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3df5d8: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x3df5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x3df5dc: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x3df5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x3df5e0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x3df5e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x3df5e4: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x3DF5E4u;
    {
        const bool branch_taken_0x3df5e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3df5e4) {
            ctx->pc = 0x3DF6A0u;
            goto label_3df6a0;
        }
    }
    ctx->pc = 0x3DF5ECu;
    // 0x3df5ec: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x3df5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x3df5f0: 0x1440005f  bnez        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x3DF5F0u;
    {
        const bool branch_taken_0x3df5f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DF5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF5F0u;
        // 0x3df5f4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3df5f0) {
            ctx->pc = 0x3DF770u;
            goto label_3df770;
        }
    }
    ctx->pc = 0x3DF5F8u;
    // 0x3df5f8: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x3df5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x3df5fc: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x3df5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x3df600: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x3df600u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x3df604: 0x1440005a  bnez        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x3DF604u;
    {
        const bool branch_taken_0x3df604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DF608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF604u;
        // 0x3df608: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3df604) {
            ctx->pc = 0x3DF770u;
            goto label_3df770;
        }
    }
    ctx->pc = 0x3DF60Cu;
    // 0x3df60c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3df60cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3df610: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x3df610u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x3df614: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x3df614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x3df618: 0x1860000b  blez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x3DF618u;
    {
        const bool branch_taken_0x3df618 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x3DF61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF618u;
        // 0x3df61c: 0x3c100096  lui         $s0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3df618) {
            ctx->pc = 0x3DF648u;
            goto label_3df648;
        }
    }
    ctx->pc = 0x3DF620u;
    // 0x3df620: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x3df620u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x3df624: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x3df624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x3df628: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3df628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df62c: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x3df62cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x3df630: 0xc208032  jal         func_8200C8
    ctx->pc = 0x3DF630u;
    SET_GPR_U32(ctx, 31, 0x3DF638u);
    ctx->pc = 0x3DF634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DF630u;
    // 0x3df634: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8200C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8200C8u, 0x3DF630u, 0x3DF638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DF638u;
label_3df638:
    // 0x3df638: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x3df638u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x3df63c: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x3df63cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x3df640: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x3df640u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x3df644: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x3df644u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
label_3df648:
    // 0x3df648: 0x3c057365  lui         $a1, 0x7365
    ctx->pc = 0x3df648u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29541 << 16));
    // 0x3df64c: 0x26104a40  addiu       $s0, $s0, 0x4A40
    ctx->pc = 0x3df64cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 19008));
    // 0x3df650: 0x3c067265  lui         $a2, 0x7265
    ctx->pc = 0x3df650u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29285 << 16));
    // 0x3df654: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3df654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df658: 0x34a57373  ori         $a1, $a1, 0x7373
    ctx->pc = 0x3df658u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29555);
    // 0x3df65c: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3DF65Cu;
    SET_GPR_U32(ctx, 31, 0x3DF664u);
    ctx->pc = 0x3DF660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DF65Cu;
    // 0x3df660: 0x34c66376  ori         $a2, $a2, 0x6376 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25462);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3DF65Cu, 0x3DF664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DF664u;
label_3df664:
    // 0x3df664: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x3df664u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x3df668: 0x8e2b001c  lw          $t3, 0x1C($s1)
    ctx->pc = 0x3df668u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x3df66c: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x3df66cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x3df670: 0x2463f5a0  addiu       $v1, $v1, -0xA60
    ctx->pc = 0x3df670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964640));
    // 0x3df674: 0x8e2a0020  lw          $t2, 0x20($s1)
    ctx->pc = 0x3df674u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x3df678: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3df678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df67c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x3df67cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x3df680: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3df680u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df684: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x3df684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x3df688: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3df688u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df68c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3df68cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df690: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3DF690u;
    SET_GPR_U32(ctx, 31, 0x3DF698u);
    ctx->pc = 0x3DF694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DF690u;
    // 0x3df694: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3DF690u, 0x3DF698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DF698u;
label_3df698:
    // 0x3df698: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x3DF698u;
    {
        const bool branch_taken_0x3df698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DF69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF698u;
        // 0x3df69c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3df698) {
            ctx->pc = 0x3DF770u;
            goto label_3df770;
        }
    }
    ctx->pc = 0x3DF6A0u;
label_3df6a0:
    // 0x3df6a0: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x3df6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x3df6a4: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x3df6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x3df6a8: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x3df6a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x3df6ac: 0x644021  addu        $t0, $v1, $a0
    ctx->pc = 0x3df6acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3df6b0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x3df6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x3df6b4: 0x91020008  lbu         $v0, 0x8($t0)
    ctx->pc = 0x3df6b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x3df6b8: 0x91040009  lbu         $a0, 0x9($t0)
    ctx->pc = 0x3df6b8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 9)));
    // 0x3df6bc: 0x246a000c  addiu       $t2, $v1, 0xC
    ctx->pc = 0x3df6bcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x3df6c0: 0x9105000a  lbu         $a1, 0xA($t0)
    ctx->pc = 0x3df6c0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 10)));
    // 0x3df6c4: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x3df6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x3df6c8: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x3df6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x3df6cc: 0x9103000b  lbu         $v1, 0xB($t0)
    ctx->pc = 0x3df6ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 11)));
    // 0x3df6d0: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x3df6d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x3df6d4: 0x52a00  sll         $a1, $a1, 8
    ctx->pc = 0x3df6d4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x3df6d8: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x3df6d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x3df6dc: 0x434825  or          $t1, $v0, $v1
    ctx->pc = 0x3df6dcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x3df6e0: 0x2529fff4  addiu       $t1, $t1, -0xC
    ctx->pc = 0x3df6e0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967284));
    // 0x3df6e4: 0x1d200004  bgtz        $t1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DF6E4u;
    {
        const bool branch_taken_0x3df6e4 = (GPR_S32(ctx, 9) > 0);
        ctx->pc = 0x3DF6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF6E4u;
        // 0x3df6e8: 0x1491021  addu        $v0, $t2, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3df6e4) {
            ctx->pc = 0x3DF6F8u;
            goto label_3df6f8;
        }
    }
    ctx->pc = 0x3DF6ECu;
    // 0x3df6ec: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3df6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3df6f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3DF6F0u;
    {
        const bool branch_taken_0x3df6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DF6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF6F0u;
        // 0x3df6f4: 0x244a0ae8  addiu       $t2, $v0, 0xAE8 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 2792));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3df6f0) {
            ctx->pc = 0x3DF6FCu;
            goto label_3df6fc;
        }
    }
    ctx->pc = 0x3DF6F8u;
label_3df6f8:
    // 0x3df6f8: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x3df6f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_3df6fc:
    // 0x3df6fc: 0x1160000c  beqz        $t3, . + 4 + (0xC << 2)
    ctx->pc = 0x3DF6FCu;
    {
        const bool branch_taken_0x3df6fc = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x3df6fc) {
            ctx->pc = 0x3DF730u;
            goto label_3df730;
        }
    }
    ctx->pc = 0x3DF704u;
    // 0x3df704: 0x91020000  lbu         $v0, 0x0($t0)
    ctx->pc = 0x3df704u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x3df708: 0x91030001  lbu         $v1, 0x1($t0)
    ctx->pc = 0x3df708u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x3df70c: 0x91040002  lbu         $a0, 0x2($t0)
    ctx->pc = 0x3df70cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x3df710: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x3df710u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x3df714: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x3df714u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x3df718: 0x91050003  lbu         $a1, 0x3($t0)
    ctx->pc = 0x3df718u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 3)));
    // 0x3df71c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x3df71cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x3df720: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x3df720u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x3df724: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x3df724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x3df728: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x3df728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x3df72c: 0xad620000  sw          $v0, 0x0($t3)
    ctx->pc = 0x3df72cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 2));
label_3df730:
    // 0x3df730: 0x10c0000c  beqz        $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x3DF730u;
    {
        const bool branch_taken_0x3df730 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3df730) {
            ctx->pc = 0x3DF764u;
            goto label_3df764;
        }
    }
    ctx->pc = 0x3DF738u;
    // 0x3df738: 0x91020004  lbu         $v0, 0x4($t0)
    ctx->pc = 0x3df738u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x3df73c: 0x91030005  lbu         $v1, 0x5($t0)
    ctx->pc = 0x3df73cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 5)));
    // 0x3df740: 0x91040006  lbu         $a0, 0x6($t0)
    ctx->pc = 0x3df740u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 6)));
    // 0x3df744: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x3df744u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x3df748: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x3df748u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x3df74c: 0x91050007  lbu         $a1, 0x7($t0)
    ctx->pc = 0x3df74cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 7)));
    // 0x3df750: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x3df750u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x3df754: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x3df754u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x3df758: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x3df758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x3df75c: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x3df75cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x3df760: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x3df760u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_3df764:
    // 0x3df764: 0x54e00001  bnel        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3DF764u;
    {
        const bool branch_taken_0x3df764 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x3df764) {
            ctx->pc = 0x3DF768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DF764u;
            // 0x3df768: 0xacea0000  sw          $t2, 0x0($a3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DF76Cu;
            goto label_3df76c;
        }
    }
    ctx->pc = 0x3DF76Cu;
label_3df76c:
    // 0x3df76c: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x3df76cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_3df770:
    // 0x3df770: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3df770u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3df774: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3df774u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3df778: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3df778u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3df77c: 0x3e00008  jr          $ra
    ctx->pc = 0x3DF77Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DF780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF77Cu;
        // 0x3df780: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DF77Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DF784u;
    // 0x3df784: 0x0  nop
    ctx->pc = 0x3df784u;
    // NOP
}
