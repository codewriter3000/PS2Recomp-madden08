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

// Function: sub_007B29C0
// Address: 0x7b29c0 - 0x7b2ba0
void sub_007B29C0_0x7b29c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B29C0_0x7b29c0");
#endif

    switch (ctx->pc) {
        case 0x7b29f8u: goto label_7b29f8;
        case 0x7b2a08u: goto label_7b2a08;
        case 0x7b2a18u: goto label_7b2a18;
        case 0x7b2a28u: goto label_7b2a28;
        case 0x7b2a38u: goto label_7b2a38;
        case 0x7b2a48u: goto label_7b2a48;
        case 0x7b2a60u: goto label_7b2a60;
        case 0x7b2a78u: goto label_7b2a78;
        case 0x7b2a88u: goto label_7b2a88;
        case 0x7b2a98u: goto label_7b2a98;
        case 0x7b2ab0u: goto label_7b2ab0;
        case 0x7b2ac8u: goto label_7b2ac8;
        case 0x7b2ad8u: goto label_7b2ad8;
        case 0x7b2ae8u: goto label_7b2ae8;
        case 0x7b2b28u: goto label_7b2b28;
        case 0x7b2b38u: goto label_7b2b38;
        case 0x7b2b50u: goto label_7b2b50;
        case 0x7b2b60u: goto label_7b2b60;
        case 0x7b2b68u: goto label_7b2b68;
        case 0x7b2b70u: goto label_7b2b70;
        case 0x7b2b80u: goto label_7b2b80;
        default: break;
    }

    ctx->pc = 0x7b29c0u;

    // 0x7b29c0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x7b29c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x7b29c4: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x7b29c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x7b29c8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x7b29c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x7b29cc: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x7b29ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x7b29d0: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x7b29d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x7b29d4: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x7b29d4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x7b29d8: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x7b29d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x7b29dc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7b29dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b29e0: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x7b29e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x7b29e4: 0x2631f220  addiu       $s1, $s1, -0xDE0
    ctx->pc = 0x7b29e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294963744));
    // 0x7b29e8: 0x2413000b  addiu       $s3, $zero, 0xB
    ctx->pc = 0x7b29e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x7b29ec: 0x96440016  lhu         $a0, 0x16($s2)
    ctx->pc = 0x7b29ecu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 22)));
    // 0x7b29f0: 0xc1eca1a  jal         func_7B2868
    ctx->pc = 0x7B29F0u;
    SET_GPR_U32(ctx, 31, 0x7B29F8u);
    ctx->pc = 0x7B29F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B29F0u;
    // 0x7b29f4: 0xafb00000  sw          $s0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2868u, 0x7B29F0u, 0x7B29F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B29F8u;
label_7b29f8:
    // 0x7b29f8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7b29f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b29fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7b29fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2a00: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x7B2A00u;
    SET_GPR_U32(ctx, 31, 0x7B2A08u);
    ctx->pc = 0x7B2A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B2A00u;
    // 0x7b2a04: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7B2A00u, 0x7B2A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B2A08u;
label_7b2a08:
    // 0x7b2a08: 0x27b00036  addiu       $s0, $sp, 0x36
    ctx->pc = 0x7b2a08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 54));
    // 0x7b2a0c: 0x96440018  lhu         $a0, 0x18($s2)
    ctx->pc = 0x7b2a0cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x7b2a10: 0xc1eca1c  jal         func_7B2870
    ctx->pc = 0x7B2A10u;
    SET_GPR_U32(ctx, 31, 0x7B2A18u);
    ctx->pc = 0x7B2A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B2A10u;
    // 0x7b2a14: 0xafb00004  sw          $s0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2870u, 0x7B2A10u, 0x7B2A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B2A18u;
label_7b2a18:
    // 0x7b2a18: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7b2a18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2a1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7b2a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2a20: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x7B2A20u;
    SET_GPR_U32(ctx, 31, 0x7B2A28u);
    ctx->pc = 0x7B2A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B2A20u;
    // 0x7b2a24: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7B2A20u, 0x7B2A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B2A28u;
label_7b2a28:
    // 0x7b2a28: 0x27b0003c  addiu       $s0, $sp, 0x3C
    ctx->pc = 0x7b2a28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x7b2a2c: 0x96440014  lhu         $a0, 0x14($s2)
    ctx->pc = 0x7b2a2cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x7b2a30: 0xc1eca2e  jal         func_7B28B8
    ctx->pc = 0x7B2A30u;
    SET_GPR_U32(ctx, 31, 0x7B2A38u);
    ctx->pc = 0x7B2A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B2A30u;
    // 0x7b2a34: 0xafb00008  sw          $s0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B28B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B28B8u, 0x7B2A30u, 0x7B2A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B2A38u;
label_7b2a38:
    // 0x7b2a38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7b2a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2a3c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7b2a3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2a40: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x7B2A40u;
    SET_GPR_U32(ctx, 31, 0x7B2A48u);
    ctx->pc = 0x7B2A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B2A40u;
    // 0x7b2a44: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7B2A40u, 0x7B2A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B2A48u;
label_7b2a48:
    // 0x7b2a48: 0x27a30042  addiu       $v1, $sp, 0x42
    ctx->pc = 0x7b2a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 66));
    // 0x7b2a4c: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x7b2a4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7b2a50: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x7b2a50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x7b2a54: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x7b2a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2a58: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x7B2A58u;
    SET_GPR_U32(ctx, 31, 0x7B2A60u);
    ctx->pc = 0x7B2A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B2A58u;
    // 0x7b2a5c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7B2A58u, 0x7B2A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B2A60u;
label_7b2a60:
    // 0x7b2a60: 0x27a30048  addiu       $v1, $sp, 0x48
    ctx->pc = 0x7b2a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x7b2a64: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x7b2a64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7b2a68: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x7b2a68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x7b2a6c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x7b2a6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2a70: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x7B2A70u;
    SET_GPR_U32(ctx, 31, 0x7B2A78u);
    ctx->pc = 0x7B2A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B2A70u;
    // 0x7b2a74: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7B2A70u, 0x7B2A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B2A78u;
label_7b2a78:
    // 0x7b2a78: 0x27b0004e  addiu       $s0, $sp, 0x4E
    ctx->pc = 0x7b2a78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 78));
    // 0x7b2a7c: 0x9644001a  lhu         $a0, 0x1A($s2)
    ctx->pc = 0x7b2a7cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 26)));
    // 0x7b2a80: 0xc1eca32  jal         func_7B28C8
    ctx->pc = 0x7B2A80u;
    SET_GPR_U32(ctx, 31, 0x7B2A88u);
    ctx->pc = 0x7B2A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B2A80u;
    // 0x7b2a84: 0xafb00014  sw          $s0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B28C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B28C8u, 0x7B2A80u, 0x7B2A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B2A88u;
label_7b2a88:
    // 0x7b2a88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7b2a88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2a8c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7b2a8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2a90: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x7B2A90u;
    SET_GPR_U32(ctx, 31, 0x7B2A98u);
    ctx->pc = 0x7B2A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B2A90u;
    // 0x7b2a94: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7B2A90u, 0x7B2A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B2A98u;
label_7b2a98:
    // 0x7b2a98: 0x27a30054  addiu       $v1, $sp, 0x54
    ctx->pc = 0x7b2a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x7b2a9c: 0x9646001c  lhu         $a2, 0x1C($s2)
    ctx->pc = 0x7b2a9cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x7b2aa0: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x7b2aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x7b2aa4: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x7b2aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2aa8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x7B2AA8u;
    SET_GPR_U32(ctx, 31, 0x7B2AB0u);
    ctx->pc = 0x7B2AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B2AA8u;
    // 0x7b2aac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7B2AA8u, 0x7B2AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B2AB0u;
label_7b2ab0:
    // 0x7b2ab0: 0x27a3005a  addiu       $v1, $sp, 0x5A
    ctx->pc = 0x7b2ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 90));
    // 0x7b2ab4: 0x9646001e  lhu         $a2, 0x1E($s2)
    ctx->pc = 0x7b2ab4u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 30)));
    // 0x7b2ab8: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x7b2ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2abc: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x7b2abcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x7b2ac0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x7B2AC0u;
    SET_GPR_U32(ctx, 31, 0x7B2AC8u);
    ctx->pc = 0x7B2AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B2AC0u;
    // 0x7b2ac4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7B2AC0u, 0x7B2AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B2AC8u;
label_7b2ac8:
    // 0x7b2ac8: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x7b2ac8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x7b2acc: 0x92440021  lbu         $a0, 0x21($s2)
    ctx->pc = 0x7b2accu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 33)));
    // 0x7b2ad0: 0xc1eca34  jal         func_7B28D0
    ctx->pc = 0x7B2AD0u;
    SET_GPR_U32(ctx, 31, 0x7B2AD8u);
    ctx->pc = 0x7B2AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B2AD0u;
    // 0x7b2ad4: 0xafb00020  sw          $s0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B28D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B28D0u, 0x7B2AD0u, 0x7B2AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B2AD8u;
label_7b2ad8:
    // 0x7b2ad8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7b2ad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2adc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7b2adcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2ae0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x7B2AE0u;
    SET_GPR_U32(ctx, 31, 0x7B2AE8u);
    ctx->pc = 0x7B2AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B2AE0u;
    // 0x7b2ae4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7B2AE0u, 0x7B2AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B2AE8u;
label_7b2ae8:
    // 0x7b2ae8: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x7b2ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x7b2aec: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x7b2aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x7b2af0: 0x2644002c  addiu       $a0, $s2, 0x2C
    ctx->pc = 0x7b2af0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
    // 0x7b2af4: 0x2463ffa8  addiu       $v1, $v1, -0x58
    ctx->pc = 0x7b2af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967208));
    // 0x7b2af8: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x7b2af8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x7b2afc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B2AFCu;
    {
        const bool branch_taken_0x7b2afc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2AFCu;
        // 0x7b2b00: 0xafa40028  sw          $a0, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2afc) {
            ctx->pc = 0x7B2B14u;
            goto label_7b2b14;
        }
    }
    ctx->pc = 0x7B2B04u;
    // 0x7b2b04: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x7b2b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x7b2b08: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x7b2b08u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7b2b0c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7B2B0Cu;
    {
        const bool branch_taken_0x7b2b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2B0Cu;
        // 0x7b2b10: 0xafa2002c  sw          $v0, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2b0c) {
            ctx->pc = 0x7B2B18u;
            goto label_7b2b18;
        }
    }
    ctx->pc = 0x7B2B14u;
label_7b2b14:
    // 0x7b2b14: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x7b2b14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
label_7b2b18:
    // 0x7b2b18: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x7b2b18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x7b2b1c: 0x2651006c  addiu       $s1, $s2, 0x6C
    ctx->pc = 0x7b2b1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 108));
    // 0x7b2b20: 0xc209166  jal         func_824598
    ctx->pc = 0x7B2B20u;
    SET_GPR_U32(ctx, 31, 0x7B2B28u);
    ctx->pc = 0x7B2B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B2B20u;
    // 0x7b2b24: 0x2484f210  addiu       $a0, $a0, -0xDF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824598u, 0x7B2B20u, 0x7B2B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B2B28u;
label_7b2b28:
    // 0x7b2b28: 0x440000b  bltz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7B2B28u;
    {
        const bool branch_taken_0x7b2b28 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7B2B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2B28u;
        // 0x7b2b2c: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2b28) {
            ctx->pc = 0x7B2B58u;
            goto label_7b2b58;
        }
    }
    ctx->pc = 0x7B2B30u;
    // 0x7b2b30: 0x2604f218  addiu       $a0, $s0, -0xDE8
    ctx->pc = 0x7b2b30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963736));
    // 0x7b2b34: 0x0  nop
    ctx->pc = 0x7b2b34u;
    // NOP
label_7b2b38:
    // 0x7b2b38: 0x24054402  addiu       $a1, $zero, 0x4402
    ctx->pc = 0x7b2b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17410));
    // 0x7b2b3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7b2b3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2b40: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7b2b40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2b44: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7b2b44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2b48: 0xc208ec8  jal         func_823B20
    ctx->pc = 0x7B2B48u;
    SET_GPR_U32(ctx, 31, 0x7B2B50u);
    ctx->pc = 0x7B2B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B2B48u;
    // 0x7b2b4c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x823B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x823B20u, 0x7B2B48u, 0x7B2B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B2B50u;
label_7b2b50:
    // 0x7b2b50: 0x440fff9  bltz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7B2B50u;
    {
        const bool branch_taken_0x7b2b50 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7B2B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2B50u;
        // 0x7b2b54: 0x2604f218  addiu       $a0, $s0, -0xDE8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963736));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2b50) {
            ctx->pc = 0x7B2B38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b2b38;
        }
    }
    ctx->pc = 0x7B2B58u;
label_7b2b58:
    // 0x7b2b58: 0xc206fe4  jal         func_81BF90
    ctx->pc = 0x7B2B58u;
    SET_GPR_U32(ctx, 31, 0x7B2B60u);
    ctx->pc = 0x7B2B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B2B58u;
    // 0x7b2b5c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81BF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81BF90u, 0x7B2B58u, 0x7B2B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B2B60u;
label_7b2b60:
    // 0x7b2b60: 0xc208458  jal         func_821160
    ctx->pc = 0x7B2B60u;
    SET_GPR_U32(ctx, 31, 0x7B2B68u);
    ctx->pc = 0x821160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821160u, 0x7B2B60u, 0x7B2B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B2B68u;
label_7b2b68:
    // 0x7b2b68: 0xc1ec9ec  jal         func_7B27B0
    ctx->pc = 0x7B2B68u;
    SET_GPR_U32(ctx, 31, 0x7B2B70u);
    ctx->pc = 0x7B2B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B2B68u;
    // 0x7b2b6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B27B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B27B0u, 0x7B2B68u, 0x7B2B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B2B70u;
label_7b2b70:
    // 0x7b2b70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b2b70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2b74: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7b2b74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2b78: 0xc209450  jal         func_825140
    ctx->pc = 0x7B2B78u;
    SET_GPR_U32(ctx, 31, 0x7B2B80u);
    ctx->pc = 0x7B2B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B2B78u;
    // 0x7b2b7c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825140u, 0x7B2B78u, 0x7B2B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B2B80u;
label_7b2b80:
    // 0x7b2b80: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x7b2b80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7b2b84: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x7b2b84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7b2b88: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x7b2b88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7b2b8c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x7b2b8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7b2b90: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x7b2b90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7b2b94: 0x3e00008  jr          $ra
    ctx->pc = 0x7B2B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B2B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2B94u;
        // 0x7b2b98: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B2B94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B2B9Cu;
    // 0x7b2b9c: 0x0  nop
    ctx->pc = 0x7b2b9cu;
    // NOP
}
