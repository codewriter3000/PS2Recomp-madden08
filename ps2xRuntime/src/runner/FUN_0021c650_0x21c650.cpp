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

// Function: FUN_0021c650
// Address: 0x21c650 - 0x21ca30
void FUN_0021c650_0x21c650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021c650_0x21c650");
#endif

    switch (ctx->pc) {
        case 0x21c690u: goto label_21c690;
        case 0x21c6ccu: goto label_21c6cc;
        case 0x21c6e4u: goto label_21c6e4;
        case 0x21c714u: goto label_21c714;
        case 0x21c730u: goto label_21c730;
        case 0x21c748u: goto label_21c748;
        case 0x21c764u: goto label_21c764;
        case 0x21c7a0u: goto label_21c7a0;
        case 0x21c7b8u: goto label_21c7b8;
        case 0x21c864u: goto label_21c864;
        case 0x21c8d4u: goto label_21c8d4;
        case 0x21c8ecu: goto label_21c8ec;
        case 0x21c8f4u: goto label_21c8f4;
        case 0x21c8fcu: goto label_21c8fc;
        case 0x21c920u: goto label_21c920;
        case 0x21c940u: goto label_21c940;
        case 0x21c97cu: goto label_21c97c;
        case 0x21c9f8u: goto label_21c9f8;
        default: break;
    }

    ctx->pc = 0x21c650u;

    // 0x21c650: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x21c650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x21c654: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21c654u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21c658: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x21c658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
    // 0x21c65c: 0x24a5fe38  addiu       $a1, $a1, -0x1C8
    ctx->pc = 0x21c65cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966840));
    // 0x21c660: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x21c660u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c664: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x21c664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
    // 0x21c668: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x21c668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x21c66c: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x21c66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x21c670: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x21c670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x21c674: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x21c674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
    // 0x21c678: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x21c678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
    // 0x21c67c: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x21c67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
    // 0x21c680: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x21c680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x21c684: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x21c684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x21c688: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21C688u;
    SET_GPR_U32(ctx, 31, 0x21C690u);
    ctx->pc = 0x21C68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C688u;
    // 0x21c68c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21C688u, 0x21C690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C690u;
label_21c690:
    // 0x21c690: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x21c690u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c694: 0x166000da  bnez        $s3, . + 4 + (0xDA << 2)
    ctx->pc = 0x21C694u;
    {
        const bool branch_taken_0x21c694 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x21C698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C694u;
        // 0x21c698: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c694) {
            ctx->pc = 0x21CA00u;
            goto label_21ca00;
        }
    }
    ctx->pc = 0x21C69Cu;
    // 0x21c69c: 0x96830006  lhu         $v1, 0x6($s4)
    ctx->pc = 0x21c69cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x21c6a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21c6a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c6a4: 0x96820004  lhu         $v0, 0x4($s4)
    ctx->pc = 0x21c6a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x21c6a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21c6a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c6ac: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x21C6ACu;
    {
        const bool branch_taken_0x21c6ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c6ac) {
            ctx->pc = 0x21C6B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C6ACu;
            // 0x21c6b0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C6B4u;
            goto label_21c6b4;
        }
    }
    ctx->pc = 0x21C6B4u;
label_21c6b4:
    // 0x21c6b4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x21c6b4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c6b8: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x21c6b8u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x21c6bc: 0x1012  mflo        $v0
    ctx->pc = 0x21c6bcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x21c6c0: 0x305effff  andi        $fp, $v0, 0xFFFF
    ctx->pc = 0x21c6c0u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21c6c4: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x21C6C4u;
    SET_GPR_U32(ctx, 31, 0x21C6CCu);
    ctx->pc = 0x21C6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C6C4u;
    // 0x21c6c8: 0x1e2080  sll         $a0, $fp, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x21C6C4u, 0x21C6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C6CCu;
label_21c6cc:
    // 0x21c6cc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x21c6ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c6d0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x21c6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x21c6d4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x21c6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x21c6d8: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x21c6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x21c6dc: 0xc19df78  jal         func_677DE0
    ctx->pc = 0x21C6DCu;
    SET_GPR_U32(ctx, 31, 0x21C6E4u);
    ctx->pc = 0x21C6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C6DCu;
    // 0x21c6e0: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DE0u, 0x21C6DCu, 0x21C6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C6E4u;
label_21c6e4:
    // 0x21c6e4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x21c6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x21c6e8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21c6e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21c6ec: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x21c6ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x21c6f0: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x21c6f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21c6f4: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x21c6f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x21c6f8: 0x24a5fe50  addiu       $a1, $a1, -0x1B0
    ctx->pc = 0x21c6f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966864));
    // 0x21c6fc: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x21c6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x21c700: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21c700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c704: 0xa7a00034  sh          $zero, 0x34($sp)
    ctx->pc = 0x21c704u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x21c708: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x21c708u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21c70c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21C70Cu;
    SET_GPR_U32(ctx, 31, 0x21C714u);
    ctx->pc = 0x21C710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C70Cu;
    // 0x21c710: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21C70Cu, 0x21C714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C714u;
label_21c714:
    // 0x21c714: 0x27a30044  addiu       $v1, $sp, 0x44
    ctx->pc = 0x21c714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x21c718: 0xafa3004c  sw          $v1, 0x4C($sp)
    ctx->pc = 0x21c718u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
    // 0x21c71c: 0x96830006  lhu         $v1, 0x6($s4)
    ctx->pc = 0x21c71cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x21c720: 0x10600066  beqz        $v1, . + 4 + (0x66 << 2)
    ctx->pc = 0x21C720u;
    {
        const bool branch_taken_0x21c720 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C720u;
        // 0x21c724: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c720) {
            ctx->pc = 0x21C8BCu;
            goto label_21c8bc;
        }
    }
    ctx->pc = 0x21C728u;
    // 0x21c728: 0x26e20001  addiu       $v0, $s7, 0x1
    ctx->pc = 0x21c728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x21c72c: 0x0  nop
    ctx->pc = 0x21c72cu;
    // NOP
label_21c730:
    // 0x21c730: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21c730u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c734: 0x13c00011  beqz        $fp, . + 4 + (0x11 << 2)
    ctx->pc = 0x21C734u;
    {
        const bool branch_taken_0x21c734 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C734u;
        // 0x21c738: 0xafa20048  sw          $v0, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c734) {
            ctx->pc = 0x21C77Cu;
            goto label_21c77c;
        }
    }
    ctx->pc = 0x21C73Cu;
    // 0x21c73c: 0x2fe8818  mult        $s1, $s7, $fp
    ctx->pc = 0x21c73cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x21c740: 0x3c120014  lui         $s2, 0x14
    ctx->pc = 0x21c740u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)20 << 16));
    // 0x21c744: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x21c744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_21c748:
    // 0x21c748: 0x103880  sll         $a3, $s0, 2
    ctx->pc = 0x21c748u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x21c74c: 0xa7a20034  sh          $v0, 0x34($sp)
    ctx->pc = 0x21c74cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 52), (uint16_t)GPR_U32(ctx, 2));
    // 0x21c750: 0x2a73821  addu        $a3, $s5, $a3
    ctx->pc = 0x21c750u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 7)));
    // 0x21c754: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21c754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c758: 0x2645fea0  addiu       $a1, $s2, -0x160
    ctx->pc = 0x21c758u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294966944));
    // 0x21c75c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21C75Cu;
    SET_GPR_U32(ctx, 31, 0x21C764u);
    ctx->pc = 0x21C760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C75Cu;
    // 0x21c760: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21C75Cu, 0x21C764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C764u;
label_21c764:
    // 0x21c764: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x21c764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x21c768: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x21c768u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c76c: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x21c76cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x21c770: 0x21e102b  sltu        $v0, $s0, $fp
    ctx->pc = 0x21c770u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x21c774: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x21C774u;
    {
        const bool branch_taken_0x21c774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21C778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C774u;
        // 0x21c778: 0x2111021  addu        $v0, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c774) {
            ctx->pc = 0x21C748u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21c748;
        }
    }
    ctx->pc = 0x21C77Cu;
label_21c77c:
    // 0x21c77c: 0x1660004a  bnez        $s3, . + 4 + (0x4A << 2)
    ctx->pc = 0x21C77Cu;
    {
        const bool branch_taken_0x21c77c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x21C780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C77Cu;
        // 0x21c780: 0x8fa30048  lw          $v1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c77c) {
            ctx->pc = 0x21C8A8u;
            goto label_21c8a8;
        }
    }
    ctx->pc = 0x21C784u;
    // 0x21c784: 0x96820008  lhu         $v0, 0x8($s4)
    ctx->pc = 0x21c784u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x21c788: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x21c788u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c78c: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x21c78cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x21c790: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x21C790u;
    {
        const bool branch_taken_0x21c790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C790u;
        // 0x21c794: 0x8e910000  lw          $s1, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c790) {
            ctx->pc = 0x21C8A8u;
            goto label_21c8a8;
        }
    }
    ctx->pc = 0x21C798u;
    // 0x21c798: 0x9682000a  lhu         $v0, 0xA($s4)
    ctx->pc = 0x21c798u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 10)));
    // 0x21c79c: 0x0  nop
    ctx->pc = 0x21c79cu;
    // NOP
label_21c7a0:
    // 0x21c7a0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x21c7a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c7a4: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x21C7A4u;
    {
        const bool branch_taken_0x21c7a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C7A4u;
        // 0x21c7a8: 0x26cc0001  addiu       $t4, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c7a4) {
            ctx->pc = 0x21C890u;
            goto label_21c890;
        }
    }
    ctx->pc = 0x21C7ACu;
    // 0x21c7ac: 0x3c0f0014  lui         $t7, 0x14
    ctx->pc = 0x21c7acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)20 << 16));
    // 0x21c7b0: 0x240e030c  addiu       $t6, $zero, 0x30C
    ctx->pc = 0x21c7b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 780));
    // 0x21c7b4: 0x240d0003  addiu       $t5, $zero, 0x3
    ctx->pc = 0x21c7b4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_21c7b8:
    // 0x21c7b8: 0x96230000  lhu         $v1, 0x0($s1)
    ctx->pc = 0x21c7b8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x21c7bc: 0x96220002  lhu         $v0, 0x2($s1)
    ctx->pc = 0x21c7bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x21c7c0: 0x1062002d  beq         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x21C7C0u;
    {
        const bool branch_taken_0x21c7c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x21C7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C7C0u;
        // 0x21c7c4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c7c0) {
            ctx->pc = 0x21C878u;
            goto label_21c878;
        }
    }
    ctx->pc = 0x21C7C8u;
    // 0x21c7c8: 0x96840006  lhu         $a0, 0x6($s4)
    ctx->pc = 0x21c7c8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x21c7cc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x21c7ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c7d0: 0x8e85000c  lw          $a1, 0xC($s4)
    ctx->pc = 0x21c7d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x21c7d4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21c7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21c7d8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21c7d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c7dc: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x21c7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x21c7e0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x21c7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21c7e4: 0x971018  mult        $v0, $a0, $s7
    ctx->pc = 0x21c7e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x21c7e8: 0x96240002  lhu         $a0, 0x2($s1)
    ctx->pc = 0x21c7e8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x21c7ec: 0x10650006  beq         $v1, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x21C7ECu;
    {
        const bool branch_taken_0x21c7ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x21C7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C7ECu;
        // 0x21c7f0: 0x528021  addu        $s0, $v0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c7ec) {
            ctx->pc = 0x21C808u;
            goto label_21c808;
        }
    }
    ctx->pc = 0x21C7F4u;
    // 0x21c7f4: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x21c7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x21c7f8: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x21c7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x21c7fc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x21c7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21c800: 0x54650003  bnel        $v1, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21C800u;
    {
        const bool branch_taken_0x21c800 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x21c800) {
            ctx->pc = 0x21C804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C800u;
            // 0x21c804: 0xafa70020  sw          $a3, 0x20($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C810u;
            goto label_21c810;
        }
    }
    ctx->pc = 0x21C808u;
label_21c808:
    // 0x21c808: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x21c808u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c80c: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x21c80cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
label_21c810:
    // 0x21c810: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x21c810u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x21c814: 0xafae0010  sw          $t6, 0x10($sp)
    ctx->pc = 0x21c814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    // 0x21c818: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x21c818u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x21c81c: 0xafad0018  sw          $t5, 0x18($sp)
    ctx->pc = 0x21c81cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 13));
    // 0x21c820: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x21c820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x21c824: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x21c824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x21c828: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x21c828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x21c82c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x21c82cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x21c830: 0x25e5fec0  addiu       $a1, $t7, -0x140
    ctx->pc = 0x21c830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 4294966976));
    // 0x21c834: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x21c834u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c838: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21c838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c83c: 0x8c4a0000  lw          $t2, 0x0($v0)
    ctx->pc = 0x21c83cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21c840: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x21c840u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c844: 0x8c6b0000  lw          $t3, 0x0($v1)
    ctx->pc = 0x21c844u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21c848: 0x24070019  addiu       $a3, $zero, 0x19
    ctx->pc = 0x21c848u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x21c84c: 0x7fac0050  sq          $t4, 0x50($sp)
    ctx->pc = 0x21c84cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 12));
    // 0x21c850: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x21c850u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c854: 0x7fad0060  sq          $t5, 0x60($sp)
    ctx->pc = 0x21c854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 13));
    // 0x21c858: 0x7fae0070  sq          $t6, 0x70($sp)
    ctx->pc = 0x21c858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 14));
    // 0x21c85c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21C85Cu;
    SET_GPR_U32(ctx, 31, 0x21C864u);
    ctx->pc = 0x21C860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C85Cu;
    // 0x21c860: 0x7faf0080  sq          $t7, 0x80($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21C85Cu, 0x21C864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C864u;
label_21c864:
    // 0x21c864: 0x7baf0080  lq          $t7, 0x80($sp)
    ctx->pc = 0x21c864u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x21c868: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x21c868u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c86c: 0x7bae0070  lq          $t6, 0x70($sp)
    ctx->pc = 0x21c86cu;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x21c870: 0x7bad0060  lq          $t5, 0x60($sp)
    ctx->pc = 0x21c870u;
    SET_GPR_VEC(ctx, 13, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21c874: 0x7bac0050  lq          $t4, 0x50($sp)
    ctx->pc = 0x21c874u;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_21c878:
    // 0x21c878: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x21c878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x21c87c: 0x9682000a  lhu         $v0, 0xA($s4)
    ctx->pc = 0x21c87cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 10)));
    // 0x21c880: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x21c880u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x21c884: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x21c884u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x21c888: 0x1440ffcb  bnez        $v0, . + 4 + (-0x35 << 2)
    ctx->pc = 0x21C888u;
    {
        const bool branch_taken_0x21c888 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21C88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C888u;
        // 0x21c88c: 0x26310006  addiu       $s1, $s1, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c888) {
            ctx->pc = 0x21C7B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21c7b8;
        }
    }
    ctx->pc = 0x21C890u;
label_21c890:
    // 0x21c890: 0x96820008  lhu         $v0, 0x8($s4)
    ctx->pc = 0x21c890u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x21c894: 0x3196ffff  andi        $s6, $t4, 0xFFFF
    ctx->pc = 0x21c894u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)65535);
    // 0x21c898: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x21c898u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x21c89c: 0x5440ffc0  bnel        $v0, $zero, . + 4 + (-0x40 << 2)
    ctx->pc = 0x21C89Cu;
    {
        const bool branch_taken_0x21c89c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c89c) {
            ctx->pc = 0x21C8A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C89Cu;
            // 0x21c8a0: 0x9682000a  lhu         $v0, 0xA($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C7A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21c7a0;
        }
    }
    ctx->pc = 0x21C8A4u;
    // 0x21c8a4: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x21c8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_21c8a8:
    // 0x21c8a8: 0x96820006  lhu         $v0, 0x6($s4)
    ctx->pc = 0x21c8a8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x21c8ac: 0x3077ffff  andi        $s7, $v1, 0xFFFF
    ctx->pc = 0x21c8acu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x21c8b0: 0x2e2102b  sltu        $v0, $s7, $v0
    ctx->pc = 0x21c8b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x21c8b4: 0x1440ff9e  bnez        $v0, . + 4 + (-0x62 << 2)
    ctx->pc = 0x21C8B4u;
    {
        const bool branch_taken_0x21c8b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21C8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C8B4u;
        // 0x21c8b8: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c8b4) {
            ctx->pc = 0x21C730u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21c730;
        }
    }
    ctx->pc = 0x21C8BCu;
label_21c8bc:
    // 0x21c8bc: 0x16600007  bnez        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x21C8BCu;
    {
        const bool branch_taken_0x21c8bc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x21C8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C8BCu;
        // 0x21c8c0: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c8bc) {
            ctx->pc = 0x21C8DCu;
            goto label_21c8dc;
        }
    }
    ctx->pc = 0x21C8C4u;
    // 0x21c8c4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x21C8C4u;
    {
        const bool branch_taken_0x21c8c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c8c4) {
            ctx->pc = 0x21C8ECu;
            goto label_21c8ec;
        }
    }
    ctx->pc = 0x21C8CCu;
    // 0x21c8cc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x21C8CCu;
    SET_GPR_U32(ctx, 31, 0x21C8D4u);
    ctx->pc = 0x21C8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C8CCu;
    // 0x21c8d0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x21C8CCu, 0x21C8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C8D4u;
label_21c8d4:
    // 0x21c8d4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21C8D4u;
    {
        const bool branch_taken_0x21c8d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C8D4u;
        // 0x21c8d8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c8d4) {
            ctx->pc = 0x21C8ECu;
            goto label_21c8ec;
        }
    }
    ctx->pc = 0x21C8DCu;
label_21c8dc:
    // 0x21c8dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21C8DCu;
    {
        const bool branch_taken_0x21c8dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c8dc) {
            ctx->pc = 0x21C8ECu;
            goto label_21c8ec;
        }
    }
    ctx->pc = 0x21C8E4u;
    // 0x21c8e4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x21C8E4u;
    SET_GPR_U32(ctx, 31, 0x21C8ECu);
    ctx->pc = 0x21C8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C8E4u;
    // 0x21c8e8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x21C8E4u, 0x21C8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C8ECu;
label_21c8ec:
    // 0x21c8ec: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x21C8ECu;
    SET_GPR_U32(ctx, 31, 0x21C8F4u);
    ctx->pc = 0x21C8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C8ECu;
    // 0x21c8f0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x21C8ECu, 0x21C8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C8F4u;
label_21c8f4:
    // 0x21c8f4: 0xc19dfde  jal         func_677F78
    ctx->pc = 0x21C8F4u;
    SET_GPR_U32(ctx, 31, 0x21C8FCu);
    ctx->pc = 0x21C8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C8F4u;
    // 0x21c8f8: 0x8fa4004c  lw          $a0, 0x4C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677F78u, 0x21C8F4u, 0x21C8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C8FCu;
label_21c8fc:
    // 0x21c8fc: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x21c8fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x21c900: 0x1080003f  beqz        $a0, . + 4 + (0x3F << 2)
    ctx->pc = 0x21C900u;
    {
        const bool branch_taken_0x21c900 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C900u;
        // 0x21c904: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c900) {
            ctx->pc = 0x21CA00u;
            goto label_21ca00;
        }
    }
    ctx->pc = 0x21C908u;
    // 0x21c908: 0x1660003e  bnez        $s3, . + 4 + (0x3E << 2)
    ctx->pc = 0x21C908u;
    {
        const bool branch_taken_0x21c908 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x21C90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C908u;
        // 0x21c90c: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c908) {
            ctx->pc = 0x21CA04u;
            goto label_21ca04;
        }
    }
    ctx->pc = 0x21C910u;
    // 0x21c910: 0x2c820003  sltiu       $v0, $a0, 0x3
    ctx->pc = 0x21c910u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x21c914: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x21C914u;
    {
        const bool branch_taken_0x21c914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21C918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C914u;
        // 0x21c918: 0x96910008  lhu         $s1, 0x8($s4) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c914) {
            ctx->pc = 0x21C9ACu;
            goto label_21c9ac;
        }
    }
    ctx->pc = 0x21C91Cu;
    // 0x21c91c: 0x0  nop
    ctx->pc = 0x21c91cu;
    // NOP
label_21c920:
    // 0x21c920: 0x41042  srl         $v0, $a0, 1
    ctx->pc = 0x21c920u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x21c924: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21c924u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c928: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x21C928u;
    {
        const bool branch_taken_0x21c928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C928u;
        // 0x21c92c: 0x26320001  addiu       $s2, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c928) {
            ctx->pc = 0x21C990u;
            goto label_21c990;
        }
    }
    ctx->pc = 0x21C930u;
    // 0x21c930: 0x3c160014  lui         $s6, 0x14
    ctx->pc = 0x21c930u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)20 << 16));
    // 0x21c934: 0x2415030c  addiu       $s5, $zero, 0x30C
    ctx->pc = 0x21c934u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 780));
    // 0x21c938: 0x24140003  addiu       $s4, $zero, 0x3
    ctx->pc = 0x21c938u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21c93c: 0x0  nop
    ctx->pc = 0x21c93cu;
    // NOP
label_21c940:
    // 0x21c940: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x21c940u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c944: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x21c944u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x21c948: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x21c948u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x21c94c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21c94cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c950: 0xafb50010  sw          $s5, 0x10($sp)
    ctx->pc = 0x21c950u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 21));
    // 0x21c954: 0x26c5fec0  addiu       $a1, $s6, -0x140
    ctx->pc = 0x21c954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294966976));
    // 0x21c958: 0xafb40018  sw          $s4, 0x18($sp)
    ctx->pc = 0x21c958u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 20));
    // 0x21c95c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x21c95cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c960: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x21c960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x21c964: 0x2407004b  addiu       $a3, $zero, 0x4B
    ctx->pc = 0x21c964u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x21c968: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x21c968u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c96c: 0x240a03ff  addiu       $t2, $zero, 0x3FF
    ctx->pc = 0x21c96cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x21c970: 0x240b03ff  addiu       $t3, $zero, 0x3FF
    ctx->pc = 0x21c970u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x21c974: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21C974u;
    SET_GPR_U32(ctx, 31, 0x21C97Cu);
    ctx->pc = 0x21C978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C974u;
    // 0x21c978: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21C974u, 0x21C97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C97Cu;
label_21c97c:
    // 0x21c97c: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x21c97cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x21c980: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x21c980u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x21c984: 0x203182b  sltu        $v1, $s0, $v1
    ctx->pc = 0x21c984u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x21c988: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x21C988u;
    {
        const bool branch_taken_0x21c988 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21C98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C988u;
        // 0x21c98c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c988) {
            ctx->pc = 0x21C940u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21c940;
        }
    }
    ctx->pc = 0x21C990u;
label_21c990:
    // 0x21c990: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x21c990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x21c994: 0x3251ffff  andi        $s1, $s2, 0xFFFF
    ctx->pc = 0x21c994u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x21c998: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x21c998u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x21c99c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x21c99cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c9a0: 0x2c820003  sltiu       $v0, $a0, 0x3
    ctx->pc = 0x21c9a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x21c9a4: 0x1040ffde  beqz        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x21C9A4u;
    {
        const bool branch_taken_0x21c9a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C9A4u;
        // 0x21c9a8: 0xafa30044  sw          $v1, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c9a4) {
            ctx->pc = 0x21C920u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21c920;
        }
    }
    ctx->pc = 0x21C9ACu;
label_21c9ac:
    // 0x21c9ac: 0x16600014  bnez        $s3, . + 4 + (0x14 << 2)
    ctx->pc = 0x21C9ACu;
    {
        const bool branch_taken_0x21c9ac = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x21C9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C9ACu;
        // 0x21c9b0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c9ac) {
            ctx->pc = 0x21CA00u;
            goto label_21ca00;
        }
    }
    ctx->pc = 0x21C9B4u;
    // 0x21c9b4: 0x24020438  addiu       $v0, $zero, 0x438
    ctx->pc = 0x21c9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1080));
    // 0x21c9b8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x21c9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21c9bc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21c9bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21c9c0: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x21c9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x21c9c4: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x21c9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x21c9c8: 0x24a5fec0  addiu       $a1, $a1, -0x140
    ctx->pc = 0x21c9c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966976));
    // 0x21c9cc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x21c9ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c9d0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x21c9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x21c9d4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x21c9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x21c9d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21c9d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c9dc: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x21c9dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x21c9e0: 0x2407007d  addiu       $a3, $zero, 0x7D
    ctx->pc = 0x21c9e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x21c9e4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x21c9e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c9e8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x21c9e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c9ec: 0x240a03ff  addiu       $t2, $zero, 0x3FF
    ctx->pc = 0x21c9ecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x21c9f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21C9F0u;
    SET_GPR_U32(ctx, 31, 0x21C9F8u);
    ctx->pc = 0x21C9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C9F0u;
    // 0x21c9f4: 0x240b03ff  addiu       $t3, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21C9F0u, 0x21C9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C9F8u;
label_21c9f8:
    // 0x21c9f8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x21c9f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c9fc: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x21c9fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_21ca00:
    // 0x21ca00: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x21ca00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_21ca04:
    // 0x21ca04: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x21ca04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x21ca08: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x21ca08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x21ca0c: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x21ca0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21ca10: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x21ca10u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x21ca14: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x21ca14u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x21ca18: 0x7bb600c0  lq          $s6, 0xC0($sp)
    ctx->pc = 0x21ca18u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x21ca1c: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x21ca1cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x21ca20: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x21ca20u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21ca24: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x21ca24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x21ca28: 0x3e00008  jr          $ra
    ctx->pc = 0x21CA28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21CA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CA28u;
        // 0x21ca2c: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21CA28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21CA30u;
}
