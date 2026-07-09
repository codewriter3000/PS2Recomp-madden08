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

// Function: sub_0024F6D0
// Address: 0x24f6d0 - 0x24f848
void sub_0024F6D0_0x24f6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024F6D0_0x24f6d0");
#endif

    switch (ctx->pc) {
        case 0x24f720u: goto label_24f720;
        case 0x24f73cu: goto label_24f73c;
        case 0x24f7acu: goto label_24f7ac;
        case 0x24f7e8u: goto label_24f7e8;
        case 0x24f808u: goto label_24f808;
        case 0x24f824u: goto label_24f824;
        default: break;
    }

    ctx->pc = 0x24f6d0u;

    // 0x24f6d0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x24f6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x24f6d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24f6d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f6d8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x24f6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x24f6dc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x24f6dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x24f6e0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x24f6e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x24f6e4: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x24f6e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24f6e8: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x24f6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x24f6ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24f6ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f6f0: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x24f6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x24f6f4: 0x27b20040  addiu       $s2, $sp, 0x40
    ctx->pc = 0x24f6f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x24f6f8: 0x24130004  addiu       $s3, $zero, 0x4
    ctx->pc = 0x24f6f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24f6fc: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x24f6fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x24f700: 0xafb00054  sw          $s0, 0x54($sp)
    ctx->pc = 0x24f700u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 16));
    // 0x24f704: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24f704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f708: 0xafb30058  sw          $s3, 0x58($sp)
    ctx->pc = 0x24f708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 19));
    // 0x24f70c: 0xafb0005c  sw          $s0, 0x5C($sp)
    ctx->pc = 0x24f70cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 16));
    // 0x24f710: 0xafb00060  sw          $s0, 0x60($sp)
    ctx->pc = 0x24f710u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 16));
    // 0x24f714: 0xafb00064  sw          $s0, 0x64($sp)
    ctx->pc = 0x24f714u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 16));
    // 0x24f718: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x24F718u;
    SET_GPR_U32(ctx, 31, 0x24F720u);
    ctx->pc = 0x24F71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F718u;
    // 0x24f71c: 0xafb00068  sw          $s0, 0x68($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x24F718u, 0x24F720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F720u;
label_24f720:
    // 0x24f720: 0x8f8de5c4  lw          $t5, -0x1A3C($gp)
    ctx->pc = 0x24f720u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960580)));
    // 0x24f724: 0xa3a00050  sb          $zero, 0x50($sp)
    ctx->pc = 0x24f724u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 0));
    // 0x24f728: 0x91a20088  lbu         $v0, 0x88($t5)
    ctx->pc = 0x24f728u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 136)));
    // 0x24f72c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24F72Cu;
    {
        const bool branch_taken_0x24f72c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F72Cu;
        // 0x24f730: 0x27a20068  addiu       $v0, $sp, 0x68 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f72c) {
            ctx->pc = 0x24F744u;
            goto label_24f744;
        }
    }
    ctx->pc = 0x24F734u;
    // 0x24f734: 0xc093e78  jal         func_24F9E0
    ctx->pc = 0x24F734u;
    SET_GPR_U32(ctx, 31, 0x24F73Cu);
    ctx->pc = 0x24F738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F734u;
    // 0x24f738: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F9E0u, 0x24F734u, 0x24F73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F73Cu;
label_24f73c:
    // 0x24f73c: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x24F73Cu;
    {
        const bool branch_taken_0x24f73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F73Cu;
        // 0x24f740: 0xafa20058  sw          $v0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f73c) {
            ctx->pc = 0x24F824u;
            goto label_24f824;
        }
    }
    ctx->pc = 0x24F744u;
label_24f744:
    // 0x24f744: 0x27a30044  addiu       $v1, $sp, 0x44
    ctx->pc = 0x24f744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x24f748: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x24f748u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x24f74c: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x24f74cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x24f750: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x24f750u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x24f754: 0x116080  sll         $t4, $s1, 2
    ctx->pc = 0x24f754u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x24f758: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x24f758u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x24f75c: 0x1ac6021  addu        $t4, $t5, $t4
    ctx->pc = 0x24f75cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x24f760: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x24f760u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x24f764: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24f764u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24f768: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x24f768u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    // 0x24f76c: 0x24a52578  addiu       $a1, $a1, 0x2578
    ctx->pc = 0x24f76cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9592));
    // 0x24f770: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x24f770u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x24f774: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24f774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f778: 0x27a60054  addiu       $a2, $sp, 0x54
    ctx->pc = 0x24f778u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x24f77c: 0x27a70058  addiu       $a3, $sp, 0x58
    ctx->pc = 0x24f77cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x24f780: 0x8da20000  lw          $v0, 0x0($t5)
    ctx->pc = 0x24f780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x24f784: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x24f784u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x24f788: 0x27a9005c  addiu       $t1, $sp, 0x5C
    ctx->pc = 0x24f788u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x24f78c: 0x27aa0060  addiu       $t2, $sp, 0x60
    ctx->pc = 0x24f78cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x24f790: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x24f790u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x24f794: 0x27ab0064  addiu       $t3, $sp, 0x64
    ctx->pc = 0x24f794u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x24f798: 0x8da20004  lw          $v0, 0x4($t5)
    ctx->pc = 0x24f798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x24f79c: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x24f79cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x24f7a0: 0x8d830008  lw          $v1, 0x8($t4)
    ctx->pc = 0x24f7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x24f7a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24F7A4u;
    SET_GPR_U32(ctx, 31, 0x24F7ACu);
    ctx->pc = 0x24F7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F7A4u;
    // 0x24f7a8: 0xafa30038  sw          $v1, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24F7A4u, 0x24F7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F7ACu;
label_24f7ac:
    // 0x24f7ac: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x24F7ACu;
    {
        const bool branch_taken_0x24f7ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24F7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F7ACu;
        // 0x24f7b0: 0x8fa20058  lw          $v0, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f7ac) {
            ctx->pc = 0x24F828u;
            goto label_24f828;
        }
    }
    ctx->pc = 0x24F7B4u;
    // 0x24f7b4: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x24f7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x24f7b8: 0x10700002  beq         $v1, $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x24F7B8u;
    {
        const bool branch_taken_0x24f7b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x24F7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F7B8u;
        // 0x24f7bc: 0x8f82e5c4  lw          $v0, -0x1A3C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960580)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f7b8) {
            ctx->pc = 0x24F7C4u;
            goto label_24f7c4;
        }
    }
    ctx->pc = 0x24F7C0u;
    // 0x24f7c0: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x24f7c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_24f7c4:
    // 0x24f7c4: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x24f7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x24f7c8: 0x50530001  beql        $v0, $s3, . + 4 + (0x1 << 2)
    ctx->pc = 0x24F7C8u;
    {
        const bool branch_taken_0x24f7c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x24f7c8) {
            ctx->pc = 0x24F7CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24F7C8u;
            // 0x24f7cc: 0xafb00058  sw          $s0, 0x58($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24F7D0u;
            goto label_24f7d0;
        }
    }
    ctx->pc = 0x24F7D0u;
label_24f7d0:
    // 0x24f7d0: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x24f7d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24f7d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24f7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24f7d8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24F7D8u;
    {
        const bool branch_taken_0x24f7d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x24F7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F7D8u;
        // 0x24f7dc: 0x8fa40060  lw          $a0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f7d8) {
            ctx->pc = 0x24F7F0u;
            goto label_24f7f0;
        }
    }
    ctx->pc = 0x24F7E0u;
    // 0x24f7e0: 0xc093e78  jal         func_24F9E0
    ctx->pc = 0x24F7E0u;
    SET_GPR_U32(ctx, 31, 0x24F7E8u);
    ctx->pc = 0x24F7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F7E0u;
    // 0x24f7e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F9E0u, 0x24F7E0u, 0x24F7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F7E8u;
label_24f7e8:
    // 0x24f7e8: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x24f7e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x24f7ec: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x24f7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_24f7f0:
    // 0x24f7f0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x24f7f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f7f4: 0x8fa50068  lw          $a1, 0x68($sp)
    ctx->pc = 0x24f7f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x24f7f8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x24f7f8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f7fc: 0x8fa60064  lw          $a2, 0x64($sp)
    ctx->pc = 0x24f7fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x24f800: 0xc19e6ec  jal         func_679BB0
    ctx->pc = 0x24F800u;
    SET_GPR_U32(ctx, 31, 0x24F808u);
    ctx->pc = 0x24F804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F800u;
    // 0x24f804: 0x8fa7005c  lw          $a3, 0x5C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679BB0u, 0x24F800u, 0x24F808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F808u;
label_24f808:
    // 0x24f808: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x24F808u;
    {
        const bool branch_taken_0x24f808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24F80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F808u;
        // 0x24f80c: 0x8fa20058  lw          $v0, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f808) {
            ctx->pc = 0x24F828u;
            goto label_24f828;
        }
    }
    ctx->pc = 0x24F810u;
    // 0x24f810: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x24f810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24f814: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x24f814u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x24f818: 0x8fa60048  lw          $a2, 0x48($sp)
    ctx->pc = 0x24f818u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x24f81c: 0xc19e7fe  jal         func_679FF8
    ctx->pc = 0x24F81Cu;
    SET_GPR_U32(ctx, 31, 0x24F824u);
    ctx->pc = 0x24F820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F81Cu;
    // 0x24f820: 0x8fa7004c  lw          $a3, 0x4C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679FF8u, 0x24F81Cu, 0x24F824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F824u;
label_24f824:
    // 0x24f824: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x24f824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_24f828:
    // 0x24f828: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x24f828u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24f82c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x24f82cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24f830: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x24f830u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24f834: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x24f834u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24f838: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x24f838u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24f83c: 0x3e00008  jr          $ra
    ctx->pc = 0x24F83Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F83Cu;
        // 0x24f840: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F83Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F844u;
    // 0x24f844: 0x0  nop
    ctx->pc = 0x24f844u;
    // NOP
}
