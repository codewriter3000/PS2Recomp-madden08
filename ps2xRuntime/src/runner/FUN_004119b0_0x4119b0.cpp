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

// Function: FUN_004119b0
// Address: 0x4119b0 - 0x411bb8
void FUN_004119b0_0x4119b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004119b0_0x4119b0");
#endif

    switch (ctx->pc) {
        case 0x4119e0u: goto label_4119e0;
        case 0x4119f8u: goto label_4119f8;
        case 0x411a24u: goto label_411a24;
        case 0x411a94u: goto label_411a94;
        case 0x411ac4u: goto label_411ac4;
        case 0x411ae8u: goto label_411ae8;
        case 0x411b00u: goto label_411b00;
        case 0x411b18u: goto label_411b18;
        case 0x411b40u: goto label_411b40;
        case 0x411b64u: goto label_411b64;
        case 0x411b6cu: goto label_411b6c;
        case 0x411b80u: goto label_411b80;
        case 0x411b90u: goto label_411b90;
        default: break;
    }

    ctx->pc = 0x4119b0u;

    // 0x4119b0: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x4119b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x4119b4: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x4119b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
    // 0x4119b8: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x4119b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
    // 0x4119bc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4119bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4119c0: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x4119c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x4119c4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x4119c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4119c8: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x4119c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x4119cc: 0x7fb50100  sq          $s5, 0x100($sp)
    ctx->pc = 0x4119ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 21));
    // 0x4119d0: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x4119d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x4119d4: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x4119d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x4119d8: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x4119D8u;
    SET_GPR_U32(ctx, 31, 0x4119E0u);
    ctx->pc = 0x4119DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4119D8u;
    // 0x4119dc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x4119D8u, 0x4119E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4119E0u;
label_4119e0:
    // 0x4119e0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4119e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4119e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4119e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4119e8: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x4119e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x4119ec: 0xa3a000e0  sb          $zero, 0xE0($sp)
    ctx->pc = 0x4119ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 224), (uint8_t)GPR_U32(ctx, 0));
    // 0x4119f0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4119F0u;
    SET_GPR_U32(ctx, 31, 0x4119F8u);
    ctx->pc = 0x4119F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4119F0u;
    // 0x4119f4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4119F0u, 0x4119F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4119F8u;
label_4119f8:
    // 0x4119f8: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x4119f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x4119fc: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x4119fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x411a00: 0x24624a70  addiu       $v0, $v1, 0x4A70
    ctx->pc = 0x411a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 19056));
    // 0x411a04: 0xdc654a70  ld          $a1, 0x4A70($v1)
    ctx->pc = 0x411a04u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x104A70u));
    // 0x411a08: 0x94460008  lhu         $a2, 0x8($v0)
    ctx->pc = 0x411a08u;
    SET_GPR_U32(ctx, 6, (uint16_t)FAST_READ16(0x104A78u));
    // 0x411a0c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x411a0cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411a10: 0xffa50000  sd          $a1, 0x0($sp)
    ctx->pc = 0x411a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 5));
    // 0x411a14: 0xa7a60008  sh          $a2, 0x8($sp)
    ctx->pc = 0x411a14u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 6));
    // 0x411a18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x411a18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411a1c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x411A1Cu;
    SET_GPR_U32(ctx, 31, 0x411A24u);
    ctx->pc = 0x411A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411A1Cu;
    // 0x411a20: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x411A1Cu, 0x411A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411A24u;
label_411a24:
    // 0x411a24: 0x8f830930  lw          $v1, 0x930($gp)
    ctx->pc = 0x411a24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2352)));
    // 0x411a28: 0x90620079  lbu         $v0, 0x79($v1)
    ctx->pc = 0x411a28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 121)));
    // 0x411a2c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x411A2Cu;
    {
        const bool branch_taken_0x411a2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x411A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411A2Cu;
        // 0x411a30: 0x27a200e0  addiu       $v0, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411a2c) {
            ctx->pc = 0x411A4Cu;
            goto label_411a4c;
        }
    }
    ctx->pc = 0x411A34u;
    // 0x411a34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x411a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411a38: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x411a38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411a3c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x411a3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411a40: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x411a40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x411a44: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x411A44u;
    {
        const bool branch_taken_0x411a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x411A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411A44u;
        // 0x411a48: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411a44) {
            ctx->pc = 0x411A8Cu;
            goto label_411a8c;
        }
    }
    ctx->pc = 0x411A4Cu;
label_411a4c:
    // 0x411a4c: 0x90620078  lbu         $v0, 0x78($v1)
    ctx->pc = 0x411a4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 120)));
    // 0x411a50: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x411A50u;
    {
        const bool branch_taken_0x411a50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x411A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411A50u;
        // 0x411a54: 0x27a200e0  addiu       $v0, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411a50) {
            ctx->pc = 0x411A70u;
            goto label_411a70;
        }
    }
    ctx->pc = 0x411A58u;
    // 0x411a58: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x411a58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x411a5c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x411a5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411a60: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x411a60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411a64: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x411a64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x411a68: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x411A68u;
    {
        const bool branch_taken_0x411a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x411A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411A68u;
        // 0x411a6c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411a68) {
            ctx->pc = 0x411A8Cu;
            goto label_411a8c;
        }
    }
    ctx->pc = 0x411A70u;
label_411a70:
    // 0x411a70: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x411a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x411a74: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x411A74u;
    {
        const bool branch_taken_0x411a74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x411A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411A74u;
        // 0x411a78: 0x27b100e0  addiu       $s1, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411a74) {
            ctx->pc = 0x411A98u;
            goto label_411a98;
        }
    }
    ctx->pc = 0x411A7Cu;
    // 0x411a7c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x411a7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411a80: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x411a80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x411a84: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x411a84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411a88: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x411a88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_411a8c:
    // 0x411a8c: 0xc1045f8  jal         func_4117E0
    ctx->pc = 0x411A8Cu;
    SET_GPR_U32(ctx, 31, 0x411A94u);
    ctx->pc = 0x4117E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4117E0u, 0x411A8Cu, 0x411A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411A94u;
label_411a94:
    // 0x411a94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x411a94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_411a98:
    // 0x411a98: 0x8f830930  lw          $v1, 0x930($gp)
    ctx->pc = 0x411a98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2352)));
    // 0x411a9c: 0x94620078  lhu         $v0, 0x78($v1)
    ctx->pc = 0x411a9cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
    // 0x411aa0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x411AA0u;
    {
        const bool branch_taken_0x411aa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x411AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411AA0u;
        // 0x411aa4: 0x8c62001c  lw          $v0, 0x1C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411aa0) {
            ctx->pc = 0x411AD0u;
            goto label_411ad0;
        }
    }
    ctx->pc = 0x411AA8u;
    // 0x411aa8: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x411AA8u;
    {
        const bool branch_taken_0x411aa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x411aa8) {
            ctx->pc = 0x411AACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x411AA8u;
            // 0x411aac: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x411AD8u;
            goto label_411ad8;
        }
    }
    ctx->pc = 0x411AB0u;
    // 0x411ab0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x411ab0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411ab4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x411ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x411ab8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x411ab8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411abc: 0xc1045f8  jal         func_4117E0
    ctx->pc = 0x411ABCu;
    SET_GPR_U32(ctx, 31, 0x411AC4u);
    ctx->pc = 0x411AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411ABCu;
    // 0x411ac0: 0x24070064  addiu       $a3, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4117E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4117E0u, 0x411ABCu, 0x411AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411AC4u;
label_411ac4:
    // 0x411ac4: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x411ac4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x411ac8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x411AC8u;
    {
        const bool branch_taken_0x411ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x411ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411AC8u;
        // 0x411acc: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411ac8) {
            ctx->pc = 0x411AD8u;
            goto label_411ad8;
        }
    }
    ctx->pc = 0x411AD0u;
label_411ad0:
    // 0x411ad0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x411AD0u;
    {
        const bool branch_taken_0x411ad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x411AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411AD0u;
        // 0x411ad4: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411ad0) {
            ctx->pc = 0x411AECu;
            goto label_411aec;
        }
    }
    ctx->pc = 0x411AD8u;
label_411ad8:
    // 0x411ad8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x411ad8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411adc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x411adcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411ae0: 0xc1045f8  jal         func_4117E0
    ctx->pc = 0x411AE0u;
    SET_GPR_U32(ctx, 31, 0x411AE8u);
    ctx->pc = 0x411AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411AE0u;
    // 0x411ae4: 0x24070064  addiu       $a3, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4117E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4117E0u, 0x411AE0u, 0x411AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411AE8u;
label_411ae8:
    // 0x411ae8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x411ae8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_411aec:
    // 0x411aec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x411aecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411af0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x411af0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x411af4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x411af4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411af8: 0xc1045f8  jal         func_4117E0
    ctx->pc = 0x411AF8u;
    SET_GPR_U32(ctx, 31, 0x411B00u);
    ctx->pc = 0x411AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411AF8u;
    // 0x411afc: 0x24070064  addiu       $a3, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4117E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4117E0u, 0x411AF8u, 0x411B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411B00u;
label_411b00:
    // 0x411b00: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x411b00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x411b04: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x411b04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411b08: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x411b08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x411b0c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x411b0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411b10: 0xc1045f8  jal         func_4117E0
    ctx->pc = 0x411B10u;
    SET_GPR_U32(ctx, 31, 0x411B18u);
    ctx->pc = 0x411B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411B10u;
    // 0x411b14: 0x24070064  addiu       $a3, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4117E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4117E0u, 0x411B10u, 0x411B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411B18u;
label_411b18:
    // 0x411b18: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x411b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x411b1c: 0x30630200  andi        $v1, $v1, 0x200
    ctx->pc = 0x411b1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x411b20: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x411B20u;
    {
        const bool branch_taken_0x411b20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x411B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411B20u;
        // 0x411b24: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411b20) {
            ctx->pc = 0x411B48u;
            goto label_411b48;
        }
    }
    ctx->pc = 0x411B28u;
    // 0x411b28: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x411b28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x411b2c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x411b2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411b30: 0x24a5e100  addiu       $a1, $a1, -0x1F00
    ctx->pc = 0x411b30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959360));
    // 0x411b34: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x411b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411b38: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x411B38u;
    SET_GPR_U32(ctx, 31, 0x411B40u);
    ctx->pc = 0x411B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411B38u;
    // 0x411b3c: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x411B38u, 0x411B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411B40u;
label_411b40:
    // 0x411b40: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x411B40u;
    {
        const bool branch_taken_0x411b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x411b40) {
            ctx->pc = 0x411B64u;
            goto label_411b64;
        }
    }
    ctx->pc = 0x411B48u;
label_411b48:
    // 0x411b48: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x411B48u;
    {
        const bool branch_taken_0x411b48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x411B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411B48u;
        // 0x411b4c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411b48) {
            ctx->pc = 0x411B64u;
            goto label_411b64;
        }
    }
    ctx->pc = 0x411B50u;
    // 0x411b50: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x411b50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x411b54: 0x24c6e108  addiu       $a2, $a2, -0x1EF8
    ctx->pc = 0x411b54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959368));
    // 0x411b58: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x411b58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x411b5c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x411B5Cu;
    SET_GPR_U32(ctx, 31, 0x411B64u);
    ctx->pc = 0x411B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411B5Cu;
    // 0x411b60: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x411B5Cu, 0x411B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411B64u;
label_411b64:
    // 0x411b64: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x411B64u;
    SET_GPR_U32(ctx, 31, 0x411B6Cu);
    ctx->pc = 0x411B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411B64u;
    // 0x411b68: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x411B64u, 0x411B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411B6Cu;
label_411b6c:
    // 0x411b6c: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x411b6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x411b70: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x411b70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411b74: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x411b74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411b78: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x411B78u;
    SET_GPR_U32(ctx, 31, 0x411B80u);
    ctx->pc = 0x411B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411B78u;
    // 0x411b7c: 0xc23023  subu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x411B78u, 0x411B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411B80u;
label_411b80:
    // 0x411b80: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x411b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411b84: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x411b84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411b88: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x411B88u;
    SET_GPR_U32(ctx, 31, 0x411B90u);
    ctx->pc = 0x411B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411B88u;
    // 0x411b8c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x411B88u, 0x411B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411B90u;
label_411b90:
    // 0x411b90: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x411b90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411b94: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x411b94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x411b98: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x411b98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x411b9c: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x411b9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x411ba0: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x411ba0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x411ba4: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x411ba4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x411ba8: 0x7bb50100  lq          $s5, 0x100($sp)
    ctx->pc = 0x411ba8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x411bac: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x411bacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x411bb0: 0x3e00008  jr          $ra
    ctx->pc = 0x411BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x411BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411BB0u;
        // 0x411bb4: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x411BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x411BB8u;
}
