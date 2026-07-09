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

// Function: FUN_0070b6f0
// Address: 0x70b6f0 - 0x70b8a0
void FUN_0070b6f0_0x70b6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070b6f0_0x70b6f0");
#endif

    switch (ctx->pc) {
        case 0x70b758u: goto label_70b758;
        case 0x70b760u: goto label_70b760;
        case 0x70b76cu: goto label_70b76c;
        case 0x70b784u: goto label_70b784;
        case 0x70b7bcu: goto label_70b7bc;
        case 0x70b7c4u: goto label_70b7c4;
        case 0x70b7fcu: goto label_70b7fc;
        case 0x70b814u: goto label_70b814;
        case 0x70b834u: goto label_70b834;
        case 0x70b858u: goto label_70b858;
        case 0x70b86cu: goto label_70b86c;
        case 0x70b874u: goto label_70b874;
        case 0x70b880u: goto label_70b880;
        default: break;
    }

    ctx->pc = 0x70b6f0u;

    // 0x70b6f0: 0x27bdefb0  addiu       $sp, $sp, -0x1050
    ctx->pc = 0x70b6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294963120));
    // 0x70b6f4: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x70b6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x70b6f8: 0x7fb11030  sq          $s1, 0x1030($sp)
    ctx->pc = 0x70b6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4144), GPR_VEC(ctx, 17));
    // 0x70b6fc: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x70b6fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x70b700: 0x7fb21020  sq          $s2, 0x1020($sp)
    ctx->pc = 0x70b700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4128), GPR_VEC(ctx, 18));
    // 0x70b704: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x70b704u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b708: 0x7fb01040  sq          $s0, 0x1040($sp)
    ctx->pc = 0x70b708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4160), GPR_VEC(ctx, 16));
    // 0x70b70c: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x70b70cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x70b710: 0x7fb31010  sq          $s3, 0x1010($sp)
    ctx->pc = 0x70b710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4112), GPR_VEC(ctx, 19));
    // 0x70b714: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x70b714u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x70b718: 0x7fb41000  sq          $s4, 0x1000($sp)
    ctx->pc = 0x70b718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4096), GPR_VEC(ctx, 20));
    // 0x70b71c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x70b71cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b720: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x70b720u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b724: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x70b724u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b728: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x70b728u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x70b72c: 0xafb20fe8  sw          $s2, 0xFE8($sp)
    ctx->pc = 0x70b72cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4072), GPR_U32(ctx, 18));
    // 0x70b730: 0x27a60fe4  addiu       $a2, $sp, 0xFE4
    ctx->pc = 0x70b730u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4068));
    // 0x70b734: 0xffbf0ff0  sd          $ra, 0xFF0($sp)
    ctx->pc = 0x70b734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 4080), GPR_U64(ctx, 31));
    // 0x70b738: 0xafa20fec  sw          $v0, 0xFEC($sp)
    ctx->pc = 0x70b738u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4076), GPR_U32(ctx, 2));
    // 0x70b73c: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x70b73cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b740: 0xafa00fe4  sw          $zero, 0xFE4($sp)
    ctx->pc = 0x70b740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4068), GPR_U32(ctx, 0));
    // 0x70b744: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x70b744u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b748: 0xa7a00fe0  sh          $zero, 0xFE0($sp)
    ctx->pc = 0x70b748u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4064), (uint16_t)GPR_U32(ctx, 0));
    // 0x70b74c: 0x24a54da8  addiu       $a1, $a1, 0x4DA8
    ctx->pc = 0x70b74cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19880));
    // 0x70b750: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70B750u;
    SET_GPR_U32(ctx, 31, 0x70B758u);
    ctx->pc = 0x70B754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70B750u;
    // 0x70b754: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70B750u, 0x70B758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70B758u;
label_70b758:
    // 0x70b758: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x70B758u;
    SET_GPR_U32(ctx, 31, 0x70B760u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x70B758u, 0x70B760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70B760u;
label_70b760:
    // 0x70b760: 0x27a50fe8  addiu       $a1, $sp, 0xFE8
    ctx->pc = 0x70b760u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 4072));
    // 0x70b764: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x70B764u;
    SET_GPR_U32(ctx, 31, 0x70B76Cu);
    ctx->pc = 0x70B768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70B764u;
    // 0x70b768: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x70B764u, 0x70B76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70B76Cu;
label_70b76c:
    // 0x70b76c: 0x3c05534c  lui         $a1, 0x534C
    ctx->pc = 0x70b76cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21324 << 16));
    // 0x70b770: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x70b770u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b774: 0x27a70fec  addiu       $a3, $sp, 0xFEC
    ctx->pc = 0x70b774u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4076));
    // 0x70b778: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70b778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b77c: 0xc1fe7be  jal         func_7F9EF8
    ctx->pc = 0x70B77Cu;
    SET_GPR_U32(ctx, 31, 0x70B784u);
    ctx->pc = 0x70B780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70B77Cu;
    // 0x70b780: 0x34a55054  ori         $a1, $a1, 0x5054 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20564);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9EF8u, 0x70B77Cu, 0x70B784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70B784u;
label_70b784:
    // 0x70b784: 0x8fa30fec  lw          $v1, 0xFEC($sp)
    ctx->pc = 0x70b784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4076)));
    // 0x70b788: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x70b788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x70b78c: 0x3c05534c  lui         $a1, 0x534C
    ctx->pc = 0x70b78cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21324 << 16));
    // 0x70b790: 0x27a60fe0  addiu       $a2, $sp, 0xFE0
    ctx->pc = 0x70b790u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4064));
    // 0x70b794: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x70b794u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x70b798: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70b798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b79c: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x70b79cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x70b7a0: 0x34a55054  ori         $a1, $a1, 0x5054
    ctx->pc = 0x70b7a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20564);
    // 0x70b7a4: 0xac720004  sw          $s2, 0x4($v1)
    ctx->pc = 0x70b7a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 18));
    // 0x70b7a8: 0xac720008  sw          $s2, 0x8($v1)
    ctx->pc = 0x70b7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 18));
    // 0x70b7ac: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x70b7acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x70b7b0: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x70b7b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b7b4: 0xc1fe84a  jal         func_7FA128
    ctx->pc = 0x70B7B4u;
    SET_GPR_U32(ctx, 31, 0x70B7BCu);
    ctx->pc = 0x70B7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70B7B4u;
    // 0x70b7b8: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA128u, 0x70B7B4u, 0x70B7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70B7BCu;
label_70b7bc:
    // 0x70b7bc: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x70B7BCu;
    SET_GPR_U32(ctx, 31, 0x70B7C4u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x70B7BCu, 0x70B7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70B7C4u;
label_70b7c4:
    // 0x70b7c4: 0x97a30fe0  lhu         $v1, 0xFE0($sp)
    ctx->pc = 0x70b7c4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4064)));
    // 0x70b7c8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x70B7C8u;
    {
        const bool branch_taken_0x70b7c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x70b7c8) {
            ctx->pc = 0x70B7CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70B7C8u;
            // 0x70b7cc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x70B7D0u;
            goto label_70b7d0;
        }
    }
    ctx->pc = 0x70B7D0u;
label_70b7d0:
    // 0x70b7d0: 0x8fa50fe8  lw          $a1, 0xFE8($sp)
    ctx->pc = 0x70b7d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4072)));
    // 0x70b7d4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x70b7d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b7d8: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x70b7d8u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x70b7dc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x70b7dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b7e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70b7e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b7e4: 0x1812  mflo        $v1
    ctx->pc = 0x70b7e4u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x70b7e8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x70b7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x70b7ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x70b7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x70b7f0: 0xa7a20fe0  sh          $v0, 0xFE0($sp)
    ctx->pc = 0x70b7f0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4064), (uint16_t)GPR_U32(ctx, 2));
    // 0x70b7f4: 0xc1fe546  jal         func_7F9518
    ctx->pc = 0x70B7F4u;
    SET_GPR_U32(ctx, 31, 0x70B7FCu);
    ctx->pc = 0x70B7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70B7F4u;
    // 0x70b7f8: 0x3047ffff  andi        $a3, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9518u, 0x70B7F4u, 0x70B7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70B7FCu;
label_70b7fc:
    // 0x70b7fc: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x70b7fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x70b800: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70b800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b804: 0x24a54e08  addiu       $a1, $a1, 0x4E08
    ctx->pc = 0x70b804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19976));
    // 0x70b808: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x70b808u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x70b80c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70B80Cu;
    SET_GPR_U32(ctx, 31, 0x70B814u);
    ctx->pc = 0x70B810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70B80Cu;
    // 0x70b810: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70B80Cu, 0x70B814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70B814u;
label_70b814:
    // 0x70b814: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x70b814u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x70b818: 0x8fa60fe8  lw          $a2, 0xFE8($sp)
    ctx->pc = 0x70b818u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4072)));
    // 0x70b81c: 0x24a54e40  addiu       $a1, $a1, 0x4E40
    ctx->pc = 0x70b81cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20032));
    // 0x70b820: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70b820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b824: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x70b824u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b828: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x70b828u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x70b82c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70B82Cu;
    SET_GPR_U32(ctx, 31, 0x70B834u);
    ctx->pc = 0x70B830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70B82Cu;
    // 0x70b830: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70B82Cu, 0x70B834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70B834u;
label_70b834:
    // 0x70b834: 0x3a630002  xori        $v1, $s3, 0x2
    ctx->pc = 0x70b834u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)2);
    // 0x70b838: 0x8fa20fe4  lw          $v0, 0xFE4($sp)
    ctx->pc = 0x70b838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4068)));
    // 0x70b83c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x70B83Cu;
    {
        const bool branch_taken_0x70b83c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70B840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B83Cu;
        // 0x70b840: 0x223900b  movn        $s2, $s1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b83c) {
            ctx->pc = 0x70B858u;
            goto label_70b858;
        }
    }
    ctx->pc = 0x70B844u;
    // 0x70b844: 0x8fa40fe8  lw          $a0, 0xFE8($sp)
    ctx->pc = 0x70b844u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4072)));
    // 0x70b848: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x70b848u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b84c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x70b84cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b850: 0xc1c2882  jal         func_70A208
    ctx->pc = 0x70B850u;
    SET_GPR_U32(ctx, 31, 0x70B858u);
    ctx->pc = 0x70B854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70B850u;
    // 0x70b854: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70A208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70A208u, 0x70B850u, 0x70B858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70B858u;
label_70b858:
    // 0x70b858: 0x8fa40fe8  lw          $a0, 0xFE8($sp)
    ctx->pc = 0x70b858u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4072)));
    // 0x70b85c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x70b85cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b860: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x70b860u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b864: 0xc1c2824  jal         func_70A090
    ctx->pc = 0x70B864u;
    SET_GPR_U32(ctx, 31, 0x70B86Cu);
    ctx->pc = 0x70B868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70B864u;
    // 0x70b868: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70A090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70A090u, 0x70B864u, 0x70B86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70B86Cu;
label_70b86c:
    // 0x70b86c: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x70B86Cu;
    SET_GPR_U32(ctx, 31, 0x70B874u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x70B86Cu, 0x70B874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70B874u;
label_70b874:
    // 0x70b874: 0x8fa50fe8  lw          $a1, 0xFE8($sp)
    ctx->pc = 0x70b874u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4072)));
    // 0x70b878: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x70B878u;
    SET_GPR_U32(ctx, 31, 0x70B880u);
    ctx->pc = 0x70B87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70B878u;
    // 0x70b87c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x70B878u, 0x70B880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70B880u;
label_70b880:
    // 0x70b880: 0x7bb01040  lq          $s0, 0x1040($sp)
    ctx->pc = 0x70b880u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 4160)));
    // 0x70b884: 0x7bb11030  lq          $s1, 0x1030($sp)
    ctx->pc = 0x70b884u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 4144)));
    // 0x70b888: 0x7bb21020  lq          $s2, 0x1020($sp)
    ctx->pc = 0x70b888u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 4128)));
    // 0x70b88c: 0x7bb31010  lq          $s3, 0x1010($sp)
    ctx->pc = 0x70b88cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 4112)));
    // 0x70b890: 0x7bb41000  lq          $s4, 0x1000($sp)
    ctx->pc = 0x70b890u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 4096)));
    // 0x70b894: 0xdfbf0ff0  ld          $ra, 0xFF0($sp)
    ctx->pc = 0x70b894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 4080)));
    // 0x70b898: 0x3e00008  jr          $ra
    ctx->pc = 0x70B898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70B89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B898u;
        // 0x70b89c: 0x27bd1050  addiu       $sp, $sp, 0x1050 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70B898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70B8A0u;
}
