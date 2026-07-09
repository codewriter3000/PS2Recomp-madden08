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

// Function: FUN_003ddd90
// Address: 0x3ddd90 - 0x3de140
void FUN_003ddd90_0x3ddd90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ddd90_0x3ddd90");
#endif

    switch (ctx->pc) {
        case 0x3dde00u: goto label_3dde00;
        case 0x3dde14u: goto label_3dde14;
        case 0x3dde1cu: goto label_3dde1c;
        case 0x3dde24u: goto label_3dde24;
        case 0x3dde2cu: goto label_3dde2c;
        case 0x3dde34u: goto label_3dde34;
        case 0x3dde3cu: goto label_3dde3c;
        case 0x3dde80u: goto label_3dde80;
        case 0x3dde98u: goto label_3dde98;
        case 0x3ddec8u: goto label_3ddec8;
        case 0x3ddf88u: goto label_3ddf88;
        case 0x3ddfa8u: goto label_3ddfa8;
        case 0x3de018u: goto label_3de018;
        case 0x3de0e8u: goto label_3de0e8;
        case 0x3de110u: goto label_3de110;
        default: break;
    }

    ctx->pc = 0x3ddd90u;

    // 0x3ddd90: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x3ddd90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x3ddd94: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x3ddd94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x3ddd98: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x3ddd98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x3ddd9c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x3ddd9cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ddda0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x3ddda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x3ddda4: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x3ddda4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ddda8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x3ddda8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x3dddac: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x3dddacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dddb0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x3dddb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x3dddb4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3dddb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dddb8: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x3dddb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x3dddbc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x3dddbcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dddc0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x3dddc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x3dddc4: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x3dddc4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dddc8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x3dddc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x3dddcc: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x3dddccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x3dddd0: 0x5010004  bgez        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DDDD0u;
    {
        const bool branch_taken_0x3dddd0 = (GPR_S32(ctx, 8) >= 0);
        ctx->pc = 0x3DDDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDDD0u;
        // 0x3dddd4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dddd0) {
            ctx->pc = 0x3DDDE4u;
            goto label_3ddde4;
        }
    }
    ctx->pc = 0x3DDDD8u;
    // 0x3dddd8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x3dddd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x3ddddc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3DDDDCu;
    {
        const bool branch_taken_0x3ddddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DDDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDDDCu;
        // 0x3ddde0: 0x202b021  addu        $s6, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddddc) {
            ctx->pc = 0x3DDDE8u;
            goto label_3ddde8;
        }
    }
    ctx->pc = 0x3DDDE4u;
label_3ddde4:
    // 0x3ddde4: 0x208b021  addu        $s6, $s0, $t0
    ctx->pc = 0x3ddde4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
label_3ddde8:
    // 0x3ddde8: 0x2a51021  addu        $v0, $s5, $a1
    ctx->pc = 0x3ddde8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
    // 0x3dddec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3dddecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dddf0: 0x2453fffe  addiu       $s3, $v0, -0x2
    ctx->pc = 0x3dddf0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x3dddf4: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x3dddf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dddf8: 0xc0f7080  jal         func_3DC200
    ctx->pc = 0x3DDDF8u;
    SET_GPR_U32(ctx, 31, 0x3DDE00u);
    ctx->pc = 0x3DDDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DDDF8u;
    // 0x3dddfc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC200u, 0x3DDDF8u, 0x3DDE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DDE00u;
label_3dde00:
    // 0x3dde00: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3dde00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dde04: 0x54a0000f  bnel        $a1, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x3DDE04u;
    {
        const bool branch_taken_0x3dde04 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x3dde04) {
            ctx->pc = 0x3DDE08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DDE04u;
            // 0x3dde08: 0x82220000  lb          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DDE44u;
            goto label_3dde44;
        }
    }
    ctx->pc = 0x3DDE0Cu;
    // 0x3dde0c: 0x100000c0  b           . + 4 + (0xC0 << 2)
    ctx->pc = 0x3DDE0Cu;
    {
        const bool branch_taken_0x3dde0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DDE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDE0Cu;
        // 0x3dde10: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dde0c) {
            ctx->pc = 0x3DE110u;
            goto label_3de110;
        }
    }
    ctx->pc = 0x3DDE14u;
label_3dde14:
    // 0x3dde14: 0xc0f7124  jal         func_3DC490
    ctx->pc = 0x3DDE14u;
    SET_GPR_U32(ctx, 31, 0x3DDE1Cu);
    ctx->pc = 0x3DDE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DDE14u;
    // 0x3dde18: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC490u, 0x3DDE14u, 0x3DDE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DDE1Cu;
label_3dde1c:
    // 0x3dde1c: 0x100000bd  b           . + 4 + (0xBD << 2)
    ctx->pc = 0x3DDE1Cu;
    {
        const bool branch_taken_0x3dde1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DDE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDE1Cu;
        // 0x3dde20: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dde1c) {
            ctx->pc = 0x3DE114u;
            goto label_3de114;
        }
    }
    ctx->pc = 0x3DDE24u;
label_3dde24:
    // 0x3dde24: 0xc0f7124  jal         func_3DC490
    ctx->pc = 0x3DDE24u;
    SET_GPR_U32(ctx, 31, 0x3DDE2Cu);
    ctx->pc = 0x3DDE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DDE24u;
    // 0x3dde28: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC490u, 0x3DDE24u, 0x3DDE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DDE2Cu;
label_3dde2c:
    // 0x3dde2c: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x3DDE2Cu;
    {
        const bool branch_taken_0x3dde2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DDE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDE2Cu;
        // 0x3dde30: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dde2c) {
            ctx->pc = 0x3DE114u;
            goto label_3de114;
        }
    }
    ctx->pc = 0x3DDE34u;
label_3dde34:
    // 0x3dde34: 0xc0f7124  jal         func_3DC490
    ctx->pc = 0x3DDE34u;
    SET_GPR_U32(ctx, 31, 0x3DDE3Cu);
    ctx->pc = 0x3DDE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DDE34u;
    // 0x3dde38: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC490u, 0x3DDE34u, 0x3DDE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DDE3Cu;
label_3dde3c:
    // 0x3dde3c: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x3DDE3Cu;
    {
        const bool branch_taken_0x3dde3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DDE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDE3Cu;
        // 0x3dde40: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dde3c) {
            ctx->pc = 0x3DE114u;
            goto label_3de114;
        }
    }
    ctx->pc = 0x3DDE44u;
label_3dde44:
    // 0x3dde44: 0x104000a2  beqz        $v0, . + 4 + (0xA2 << 2)
    ctx->pc = 0x3DDE44u;
    {
        const bool branch_taken_0x3dde44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DDE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDE44u;
        // 0x3dde48: 0x296102b  sltu        $v0, $s4, $s6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dde44) {
            ctx->pc = 0x3DE0D0u;
            goto label_3de0d0;
        }
    }
    ctx->pc = 0x3DDE4Cu;
    // 0x3dde4c: 0x504000a1  beql        $v0, $zero, . + 4 + (0xA1 << 2)
    ctx->pc = 0x3DDE4Cu;
    {
        const bool branch_taken_0x3dde4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3dde4c) {
            ctx->pc = 0x3DDE50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DDE4Cu;
            // 0x3dde50: 0x90a3ffff  lbu         $v1, -0x1($a1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4294967295)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DE0D4u;
            goto label_3de0d4;
        }
    }
    ctx->pc = 0x3DDE54u;
    // 0x3dde54: 0x241e0062  addiu       $fp, $zero, 0x62
    ctx->pc = 0x3dde54u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x3dde58: 0x24190077  addiu       $t9, $zero, 0x77
    ctx->pc = 0x3dde58u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    // 0x3dde5c: 0x2418006c  addiu       $t8, $zero, 0x6C
    ctx->pc = 0x3dde5cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x3dde60: 0x240c002c  addiu       $t4, $zero, 0x2C
    ctx->pc = 0x3dde60u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x3dde64: 0x3c14ffff  lui         $s4, 0xFFFF
    ctx->pc = 0x3dde64u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)65535 << 16));
    // 0x3dde68: 0x240f002d  addiu       $t7, $zero, 0x2D
    ctx->pc = 0x3dde68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x3dde6c: 0x3c0b0010  lui         $t3, 0x10
    ctx->pc = 0x3dde6cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)16 << 16));
    // 0x3dde70: 0x240d0073  addiu       $t5, $zero, 0x73
    ctx->pc = 0x3dde70u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x3dde74: 0x3c0e0010  lui         $t6, 0x10
    ctx->pc = 0x3dde74u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16 << 16));
    // 0x3dde78: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x3dde78u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3dde7c: 0x0  nop
    ctx->pc = 0x3dde7cu;
    // NOP
label_3dde80:
    // 0x3dde80: 0x24030023  addiu       $v1, $zero, 0x23
    ctx->pc = 0x3dde80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x3dde84: 0x5443000a  bnel        $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x3DDE84u;
    {
        const bool branch_taken_0x3dde84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3dde84) {
            ctx->pc = 0x3DDE88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DDE84u;
            // 0x3dde88: 0x92260000  lbu         $a2, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DDEB0u;
            goto label_3ddeb0;
        }
    }
    ctx->pc = 0x3DDE8Cu;
    // 0x3dde8c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3dde8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3dde90: 0x2403003d  addiu       $v1, $zero, 0x3D
    ctx->pc = 0x3dde90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x3dde94: 0x0  nop
    ctx->pc = 0x3dde94u;
    // NOP
label_3dde98:
    // 0x3dde98: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x3dde98u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3dde9c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DDE9Cu;
    {
        const bool branch_taken_0x3dde9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3dde9c) {
            ctx->pc = 0x3DDEA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DDE9Cu;
            // 0x3ddea0: 0x92260000  lbu         $a2, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DDEB0u;
            goto label_3ddeb0;
        }
    }
    ctx->pc = 0x3DDEA4u;
    // 0x3ddea4: 0x1443fffc  bne         $v0, $v1, . + 4 + (-0x4 << 2)
    ctx->pc = 0x3DDEA4u;
    {
        const bool branch_taken_0x3ddea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3DDEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDEA4u;
        // 0x3ddea8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddea4) {
            ctx->pc = 0x3DDE98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dde98;
        }
    }
    ctx->pc = 0x3DDEACu;
    // 0x3ddeac: 0x92260000  lbu         $a2, 0x0($s1)
    ctx->pc = 0x3ddeacu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_3ddeb0:
    // 0x3ddeb0: 0x24c2ffd0  addiu       $v0, $a2, -0x30
    ctx->pc = 0x3ddeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967248));
    // 0x3ddeb4: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3ddeb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3ddeb8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3DDEB8u;
    {
        const bool branch_taken_0x3ddeb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DDEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDEB8u;
        // 0x3ddebc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddeb8) {
            ctx->pc = 0x3DDEE8u;
            goto label_3ddee8;
        }
    }
    ctx->pc = 0x3DDEC0u;
    // 0x3ddec0: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x3ddec0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3ddec4: 0x0  nop
    ctx->pc = 0x3ddec4u;
    // NOP
label_3ddec8:
    // 0x3ddec8: 0x30c4000f  andi        $a0, $a2, 0xF
    ctx->pc = 0x3ddec8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    // 0x3ddecc: 0x1071818  mult        $v1, $t0, $a3
    ctx->pc = 0x3ddeccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3dded0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3dded0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3dded4: 0x92260000  lbu         $a2, 0x0($s1)
    ctx->pc = 0x3dded4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3dded8: 0x24c2ffd0  addiu       $v0, $a2, -0x30
    ctx->pc = 0x3dded8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967248));
    // 0x3ddedc: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3ddedcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3ddee0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3DDEE0u;
    {
        const bool branch_taken_0x3ddee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DDEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDEE0u;
        // 0x3ddee4: 0x644021  addu        $t0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddee0) {
            ctx->pc = 0x3DDEC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ddec8;
        }
    }
    ctx->pc = 0x3DDEE8u;
label_3ddee8:
    // 0x3ddee8: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x3ddee8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3ddeec: 0x24040061  addiu       $a0, $zero, 0x61
    ctx->pc = 0x3ddeecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x3ddef0: 0x14440004  bne         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DDEF0u;
    {
        const bool branch_taken_0x3ddef0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x3DDEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDEF0u;
        // 0x3ddef4: 0x92230000  lbu         $v1, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddef0) {
            ctx->pc = 0x3DDF04u;
            goto label_3ddf04;
        }
    }
    ctx->pc = 0x3DDEF8u;
    // 0x3ddef8: 0x51000002  beql        $t0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x3DDEF8u;
    {
        const bool branch_taken_0x3ddef8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ddef8) {
            ctx->pc = 0x3DDEFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DDEF8u;
            // 0x3ddefc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DDF04u;
            goto label_3ddf04;
        }
    }
    ctx->pc = 0x3DDF00u;
    // 0x3ddf00: 0x2088021  addu        $s0, $s0, $t0
    ctx->pc = 0x3ddf00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
label_3ddf04:
    // 0x3ddf04: 0x31600  sll         $v0, $v1, 24
    ctx->pc = 0x3ddf04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x3ddf08: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x3ddf08u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x3ddf0c: 0x145e0004  bne         $v0, $fp, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DDF0Cu;
    {
        const bool branch_taken_0x3ddf0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        ctx->pc = 0x3DDF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDF0Cu;
        // 0x3ddf10: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddf0c) {
            ctx->pc = 0x3DDF20u;
            goto label_3ddf20;
        }
    }
    ctx->pc = 0x3DDF14u;
    // 0x3ddf14: 0x92120000  lbu         $s2, 0x0($s0)
    ctx->pc = 0x3ddf14u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3ddf18: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x3ddf18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3ddf1c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3ddf1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3ddf20:
    // 0x3ddf20: 0x14590004  bne         $v0, $t9, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DDF20u;
    {
        const bool branch_taken_0x3ddf20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 25));
        if (branch_taken_0x3ddf20) {
            ctx->pc = 0x3DDF34u;
            goto label_3ddf34;
        }
    }
    ctx->pc = 0x3DDF28u;
    // 0x3ddf28: 0x96120000  lhu         $s2, 0x0($s0)
    ctx->pc = 0x3ddf28u;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3ddf2c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3ddf2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3ddf30: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x3ddf30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
label_3ddf34:
    // 0x3ddf34: 0x14580004  bne         $v0, $t8, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DDF34u;
    {
        const bool branch_taken_0x3ddf34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 24));
        if (branch_taken_0x3ddf34) {
            ctx->pc = 0x3DDF48u;
            goto label_3ddf48;
        }
    }
    ctx->pc = 0x3DDF3Cu;
    // 0x3ddf3c: 0x8e120000  lw          $s2, 0x0($s0)
    ctx->pc = 0x3ddf3cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3ddf40: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x3ddf40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x3ddf44: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x3ddf44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_3ddf48:
    // 0x3ddf48: 0x18c00024  blez        $a2, . + 4 + (0x24 << 2)
    ctx->pc = 0x3DDF48u;
    {
        const bool branch_taken_0x3ddf48 = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x3DDF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDF48u;
        // 0x3ddf4c: 0xa61021  addu        $v0, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddf48) {
            ctx->pc = 0x3DDFDCu;
            goto label_3ddfdc;
        }
    }
    ctx->pc = 0x3DDF50u;
    // 0x3ddf50: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x3ddf50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3ddf54: 0x1440ffaf  bnez        $v0, . + 4 + (-0x51 << 2)
    ctx->pc = 0x3DDF54u;
    {
        const bool branch_taken_0x3ddf54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DDF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDF54u;
        // 0x3ddf58: 0x292102b  sltu        $v0, $s4, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddf54) {
            ctx->pc = 0x3DDE14u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dde14;
        }
    }
    ctx->pc = 0x3DDF5Cu;
    // 0x3ddf5c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DDF5Cu;
    {
        const bool branch_taken_0x3ddf5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DDF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDF5Cu;
        // 0x3ddf60: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddf5c) {
            ctx->pc = 0x3DDF70u;
            goto label_3ddf70;
        }
    }
    ctx->pc = 0x3DDF64u;
    // 0x3ddf64: 0xa0af0000  sb          $t7, 0x0($a1)
    ctx->pc = 0x3ddf64u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x3ddf68: 0x129023  negu        $s2, $s2
    ctx->pc = 0x3ddf68u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 18)));
    // 0x3ddf6c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3ddf6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_3ddf70:
    // 0x3ddf70: 0x663821  addu        $a3, $v1, $a2
    ctx->pc = 0x3ddf70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x3ddf74: 0x121702  srl         $v0, $s2, 28
    ctx->pc = 0x3ddf74u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 18), 28));
    // 0x3ddf78: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3DDF78u;
    {
        const bool branch_taken_0x3ddf78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DDF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDF78u;
        // 0x3ddf7c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddf78) {
            ctx->pc = 0x3DDF9Cu;
            goto label_3ddf9c;
        }
    }
    ctx->pc = 0x3DDF80u;
    // 0x3ddf80: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x3ddf80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x3ddf84: 0x0  nop
    ctx->pc = 0x3ddf84u;
    // NOP
label_3ddf88:
    // 0x3ddf88: 0x480000f  bltz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x3DDF88u;
    {
        const bool branch_taken_0x3ddf88 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x3DDF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDF88u;
        // 0x3ddf8c: 0x921006  srlv        $v0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 18), GPR_U32(ctx, 4) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddf88) {
            ctx->pc = 0x3DDFC8u;
            goto label_3ddfc8;
        }
    }
    ctx->pc = 0x3DDF90u;
    // 0x3ddf90: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x3ddf90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x3ddf94: 0x5040fffc  beql        $v0, $zero, . + 4 + (-0x4 << 2)
    ctx->pc = 0x3DDF94u;
    {
        const bool branch_taken_0x3ddf94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ddf94) {
            ctx->pc = 0x3DDF98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DDF94u;
            // 0x3ddf98: 0x2484fffc  addiu       $a0, $a0, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DDF88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ddf88;
        }
    }
    ctx->pc = 0x3DDF9Cu;
label_3ddf9c:
    // 0x3ddf9c: 0x480000b  bltz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x3DDF9Cu;
    {
        const bool branch_taken_0x3ddf9c = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x3DDFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDF9Cu;
        // 0x3ddfa0: 0xa7102b  sltu        $v0, $a1, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddf9c) {
            ctx->pc = 0x3DDFCCu;
            goto label_3ddfcc;
        }
    }
    ctx->pc = 0x3DDFA4u;
    // 0x3ddfa4: 0x25660780  addiu       $a2, $t3, 0x780
    ctx->pc = 0x3ddfa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 11), 1920));
label_3ddfa8:
    // 0x3ddfa8: 0x921006  srlv        $v0, $s2, $a0
    ctx->pc = 0x3ddfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 18), GPR_U32(ctx, 4) & 0x1F));
    // 0x3ddfac: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x3ddfacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x3ddfb0: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x3ddfb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x3ddfb4: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x3ddfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x3ddfb8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x3ddfb8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3ddfbc: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x3ddfbcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x3ddfc0: 0x481fff9  bgez        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3DDFC0u;
    {
        const bool branch_taken_0x3ddfc0 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x3DDFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDFC0u;
        // 0x3ddfc4: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddfc0) {
            ctx->pc = 0x3DDFA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ddfa8;
        }
    }
    ctx->pc = 0x3DDFC8u;
label_3ddfc8:
    // 0x3ddfc8: 0xa7102b  sltu        $v0, $a1, $a3
    ctx->pc = 0x3ddfc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
label_3ddfcc:
    // 0x3ddfcc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DDFCCu;
    {
        const bool branch_taken_0x3ddfcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ddfcc) {
            ctx->pc = 0x3DDFD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DDFCCu;
            // 0x3ddfd0: 0x82220000  lb          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DDFE0u;
            goto label_3ddfe0;
        }
    }
    ctx->pc = 0x3DDFD4u;
    // 0x3ddfd4: 0xa0ac0000  sb          $t4, 0x0($a1)
    ctx->pc = 0x3ddfd4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 12));
    // 0x3ddfd8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3ddfd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_3ddfdc:
    // 0x3ddfdc: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x3ddfdcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_3ddfe0:
    // 0x3ddfe0: 0x544d0033  bnel        $v0, $t5, . + 4 + (0x33 << 2)
    ctx->pc = 0x3DDFE0u;
    {
        const bool branch_taken_0x3ddfe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 13));
        if (branch_taken_0x3ddfe0) {
            ctx->pc = 0x3DDFE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DDFE0u;
            // 0x3ddfe4: 0x82220001  lb          $v0, 0x1($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DE0B0u;
            goto label_3de0b0;
        }
    }
    ctx->pc = 0x3DDFE8u;
    // 0x3ddfe8: 0x59000031  blezl       $t0, . + 4 + (0x31 << 2)
    ctx->pc = 0x3DDFE8u;
    {
        const bool branch_taken_0x3ddfe8 = (GPR_S32(ctx, 8) <= 0);
        if (branch_taken_0x3ddfe8) {
            ctx->pc = 0x3DDFECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DDFE8u;
            // 0x3ddfec: 0x82220001  lb          $v0, 0x1($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DE0B0u;
            goto label_3de0b0;
        }
    }
    ctx->pc = 0x3DDFF0u;
    // 0x3ddff0: 0x19000027  blez        $t0, . + 4 + (0x27 << 2)
    ctx->pc = 0x3DDFF0u;
    {
        const bool branch_taken_0x3ddff0 = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x3DDFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDFF0u;
        // 0x3ddff4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddff0) {
            ctx->pc = 0x3DE090u;
            goto label_3de090;
        }
    }
    ctx->pc = 0x3DDFF8u;
    // 0x3ddff8: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x3ddff8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3ddffc: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x3DDFFCu;
    {
        const bool branch_taken_0x3ddffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDFFCu;
        // 0x3de000: 0x1061823  subu        $v1, $t0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddffc) {
            ctx->pc = 0x3DE094u;
            goto label_3de094;
        }
    }
    ctx->pc = 0x3DE004u;
    // 0x3de004: 0x25ca0680  addiu       $t2, $t6, 0x680
    ctx->pc = 0x3de004u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 14), 1664));
    // 0x3de008: 0x24090025  addiu       $t1, $zero, 0x25
    ctx->pc = 0x3de008u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x3de00c: 0x25670780  addiu       $a3, $t3, 0x780
    ctx->pc = 0x3de00cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 11), 1920));
    // 0x3de010: 0x24a20003  addiu       $v0, $a1, 0x3
    ctx->pc = 0x3de010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 3));
    // 0x3de014: 0x0  nop
    ctx->pc = 0x3de014u;
    // NOP
label_3de018:
    // 0x3de018: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x3de018u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3de01c: 0x1440ff81  bnez        $v0, . + 4 + (-0x7F << 2)
    ctx->pc = 0x3DE01Cu;
    {
        const bool branch_taken_0x3de01c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3de01c) {
            ctx->pc = 0x3DDE24u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dde24;
        }
    }
    ctx->pc = 0x3DE024u;
    // 0x3de024: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x3de024u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3de028: 0x8a1821  addu        $v1, $a0, $t2
    ctx->pc = 0x3de028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x3de02c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x3de02cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3de030: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x3de030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x3de034: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x3DE034u;
    {
        const bool branch_taken_0x3de034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3de034) {
            ctx->pc = 0x3DE038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DE034u;
            // 0x3de038: 0xa0a40000  sb          $a0, 0x0($a1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DE070u;
            goto label_3de070;
        }
    }
    ctx->pc = 0x3DE03Cu;
    // 0x3de03c: 0xa0a90000  sb          $t1, 0x0($a1)
    ctx->pc = 0x3de03cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x3de040: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3de040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x3de044: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x3de044u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3de048: 0x21102  srl         $v0, $v0, 4
    ctx->pc = 0x3de048u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3de04c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x3de04cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x3de050: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x3de050u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3de054: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x3de054u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x3de058: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3de058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x3de05c: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x3de05cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3de060: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x3de060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x3de064: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x3de064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x3de068: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x3de068u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3de06c: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x3de06cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
label_3de070:
    // 0x3de070: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3de070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x3de074: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x3de074u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x3de078: 0xc8102a  slt         $v0, $a2, $t0
    ctx->pc = 0x3de078u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x3de07c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DE07Cu;
    {
        const bool branch_taken_0x3de07c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE07Cu;
        // 0x3de080: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de07c) {
            ctx->pc = 0x3DE090u;
            goto label_3de090;
        }
    }
    ctx->pc = 0x3DE084u;
    // 0x3de084: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x3de084u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3de088: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x3DE088u;
    {
        const bool branch_taken_0x3de088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DE08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE088u;
        // 0x3de08c: 0x24a20003  addiu       $v0, $a1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de088) {
            ctx->pc = 0x3DE018u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3de018;
        }
    }
    ctx->pc = 0x3DE090u;
label_3de090:
    // 0x3de090: 0x1061823  subu        $v1, $t0, $a2
    ctx->pc = 0x3de090u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
label_3de094:
    // 0x3de094: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x3de094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x3de098: 0x264102b  sltu        $v0, $s3, $a0
    ctx->pc = 0x3de098u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x3de09c: 0x1440ff65  bnez        $v0, . + 4 + (-0x9B << 2)
    ctx->pc = 0x3DE09Cu;
    {
        const bool branch_taken_0x3de09c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DE0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE09Cu;
        // 0x3de0a0: 0x2038021  addu        $s0, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de09c) {
            ctx->pc = 0x3DDE34u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dde34;
        }
    }
    ctx->pc = 0x3DE0A4u;
    // 0x3de0a4: 0xa0ac0000  sb          $t4, 0x0($a1)
    ctx->pc = 0x3de0a4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 12));
    // 0x3de0a8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x3de0a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de0ac: 0x82220001  lb          $v0, 0x1($s1)
    ctx->pc = 0x3de0acu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_3de0b0:
    // 0x3de0b0: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x3de0b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3de0b4: 0x3842002a  xori        $v0, $v0, 0x2A
    ctx->pc = 0x3de0b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)42);
    // 0x3de0b8: 0x82880b  movn        $s1, $a0, $v0
    ctx->pc = 0x3de0b8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
    // 0x3de0bc: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x3de0bcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3de0c0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DE0C0u;
    {
        const bool branch_taken_0x3de0c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE0C0u;
        // 0x3de0c4: 0x216102b  sltu        $v0, $s0, $s6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de0c0) {
            ctx->pc = 0x3DE0D0u;
            goto label_3de0d0;
        }
    }
    ctx->pc = 0x3DE0C8u;
    // 0x3de0c8: 0x5440ff6d  bnel        $v0, $zero, . + 4 + (-0x93 << 2)
    ctx->pc = 0x3DE0C8u;
    {
        const bool branch_taken_0x3de0c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3de0c8) {
            ctx->pc = 0x3DE0CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DE0C8u;
            // 0x3de0cc: 0x82220000  lb          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DDE80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dde80;
        }
    }
    ctx->pc = 0x3DE0D0u;
label_3de0d0:
    // 0x3de0d0: 0x90a3ffff  lbu         $v1, -0x1($a1)
    ctx->pc = 0x3de0d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4294967295)));
label_3de0d4:
    // 0x3de0d4: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x3de0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x3de0d8: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3DE0D8u;
    {
        const bool branch_taken_0x3de0d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3DE0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE0D8u;
        // 0x3de0dc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de0d8) {
            ctx->pc = 0x3DE108u;
            goto label_3de108;
        }
    }
    ctx->pc = 0x3DE0E0u;
    // 0x3de0e0: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x3de0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x3de0e4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x3de0e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_3de0e8:
    // 0x3de0e8: 0x90a2ffff  lbu         $v0, -0x1($a1)
    ctx->pc = 0x3de0e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4294967295)));
    // 0x3de0ec: 0x0  nop
    ctx->pc = 0x3de0ecu;
    // NOP
    // 0x3de0f0: 0x0  nop
    ctx->pc = 0x3de0f0u;
    // NOP
    // 0x3de0f4: 0x0  nop
    ctx->pc = 0x3de0f4u;
    // NOP
    // 0x3de0f8: 0x0  nop
    ctx->pc = 0x3de0f8u;
    // NOP
    // 0x3de0fc: 0x5043fffa  beql        $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3DE0FCu;
    {
        const bool branch_taken_0x3de0fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x3de0fc) {
            ctx->pc = 0x3DE100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DE0FCu;
            // 0x3de100: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DE0E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3de0e8;
        }
    }
    ctx->pc = 0x3DE104u;
    // 0x3de104: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3de104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3de108:
    // 0x3de108: 0xc0f7130  jal         func_3DC4C0
    ctx->pc = 0x3DE108u;
    SET_GPR_U32(ctx, 31, 0x3DE110u);
    ctx->pc = 0x3DE10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DE108u;
    // 0x3de10c: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC4C0u, 0x3DE108u, 0x3DE110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DE110u;
label_3de110:
    // 0x3de110: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x3de110u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3de114:
    // 0x3de114: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x3de114u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3de118: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x3de118u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3de11c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x3de11cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3de120: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x3de120u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3de124: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x3de124u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3de128: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x3de128u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3de12c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x3de12cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3de130: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x3de130u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3de134: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3de134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3de138: 0x3e00008  jr          $ra
    ctx->pc = 0x3DE138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DE13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE138u;
        // 0x3de13c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DE138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DE140u;
}
