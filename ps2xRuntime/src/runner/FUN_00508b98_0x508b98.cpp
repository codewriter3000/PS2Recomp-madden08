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

// Function: FUN_00508b98
// Address: 0x508b98 - 0x508ddc
void FUN_00508b98_0x508b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00508b98_0x508b98");
#endif

    switch (ctx->pc) {
        case 0x508bc4u: goto label_508bc4;
        case 0x508bd8u: goto label_508bd8;
        case 0x508be4u: goto label_508be4;
        case 0x508bf4u: goto label_508bf4;
        case 0x508c18u: goto label_508c18;
        case 0x508c20u: goto label_508c20;
        case 0x508c34u: goto label_508c34;
        case 0x508c48u: goto label_508c48;
        case 0x508c50u: goto label_508c50;
        case 0x508c68u: goto label_508c68;
        case 0x508c84u: goto label_508c84;
        case 0x508c94u: goto label_508c94;
        case 0x508ca4u: goto label_508ca4;
        case 0x508cc8u: goto label_508cc8;
        case 0x508cdcu: goto label_508cdc;
        case 0x508cecu: goto label_508cec;
        case 0x508cf8u: goto label_508cf8;
        case 0x508d34u: goto label_508d34;
        case 0x508d54u: goto label_508d54;
        case 0x508db4u: goto label_508db4;
        default: break;
    }

    ctx->pc = 0x508b98u;

    // 0x508b98: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x508b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x508b9c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x508b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x508ba0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x508ba0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508ba4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x508ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x508ba8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x508ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x508bac: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x508bacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x508bb0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x508bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x508bb4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x508bb4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508bb8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x508bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x508bbc: 0xc147480  jal         func_51D200
    ctx->pc = 0x508BBCu;
    SET_GPR_U32(ctx, 31, 0x508BC4u);
    ctx->pc = 0x508BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508BBCu;
    // 0x508bc0: 0xe7b40060  swc1        $f20, 0x60($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x508BBCu, 0x508BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508BC4u;
label_508bc4:
    // 0x508bc4: 0x16020017  bne         $s0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x508BC4u;
    {
        const bool branch_taken_0x508bc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x508BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508BC4u;
        // 0x508bc8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508bc4) {
            ctx->pc = 0x508C24u;
            goto label_508c24;
        }
    }
    ctx->pc = 0x508BCCu;
    // 0x508bcc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x508bccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508bd0: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x508BD0u;
    SET_GPR_U32(ctx, 31, 0x508BD8u);
    ctx->pc = 0x508BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508BD0u;
    // 0x508bd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x508BD0u, 0x508BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508BD8u;
label_508bd8:
    // 0x508bd8: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x508bd8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x508bdc: 0xc18165c  jal         func_605970
    ctx->pc = 0x508BDCu;
    SET_GPR_U32(ctx, 31, 0x508BE4u);
    ctx->pc = 0x508BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508BDCu;
    // 0x508be0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x508BDCu, 0x508BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508BE4u;
label_508be4:
    // 0x508be4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x508be4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508be8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x508be8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508bec: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x508BECu;
    SET_GPR_U32(ctx, 31, 0x508BF4u);
    ctx->pc = 0x508BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508BECu;
    // 0x508bf0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x508BECu, 0x508BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508BF4u;
label_508bf4:
    // 0x508bf4: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x508bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x508bf8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x508bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x508bfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x508bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508c00: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x508c00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508c04: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x508c04u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x508c08: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x508c08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508c0c: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x508c0cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x508c10: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x508C10u;
    SET_GPR_U32(ctx, 31, 0x508C18u);
    ctx->pc = 0x508C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508C10u;
    // 0x508c14: 0xa3a00002  sb          $zero, 0x2($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x508C10u, 0x508C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508C18u;
label_508c18:
    // 0x508c18: 0xc1207c6  jal         func_481F18
    ctx->pc = 0x508C18u;
    SET_GPR_U32(ctx, 31, 0x508C20u);
    ctx->pc = 0x508C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508C18u;
    // 0x508c1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481F18u, 0x508C18u, 0x508C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508C20u;
label_508c20:
    // 0x508c20: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x508c20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_508c24:
    // 0x508c24: 0x12720065  beq         $s3, $s2, . + 4 + (0x65 << 2)
    ctx->pc = 0x508C24u;
    {
        const bool branch_taken_0x508c24 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 18));
        ctx->pc = 0x508C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508C24u;
        // 0x508c28: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508c24) {
            ctx->pc = 0x508DBCu;
            goto label_508dbc;
        }
    }
    ctx->pc = 0x508C2Cu;
    // 0x508c2c: 0xc1818f6  jal         func_6063D8
    ctx->pc = 0x508C2Cu;
    SET_GPR_U32(ctx, 31, 0x508C34u);
    ctx->pc = 0x508C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508C2Cu;
    // 0x508c30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6063D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6063D8u, 0x508C2Cu, 0x508C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508C34u;
label_508c34:
    // 0x508c34: 0x14400061  bnez        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x508C34u;
    {
        const bool branch_taken_0x508c34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x508C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508C34u;
        // 0x508c38: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508c34) {
            ctx->pc = 0x508DBCu;
            goto label_508dbc;
        }
    }
    ctx->pc = 0x508C3Cu;
    // 0x508c3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x508c3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508c40: 0xc12fe9a  jal         func_4BFA68
    ctx->pc = 0x508C40u;
    SET_GPR_U32(ctx, 31, 0x508C48u);
    ctx->pc = 0x508C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508C40u;
    // 0x508c44: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA68u, 0x508C40u, 0x508C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508C48u;
label_508c48:
    // 0x508c48: 0xc1421e4  jal         func_508790
    ctx->pc = 0x508C48u;
    SET_GPR_U32(ctx, 31, 0x508C50u);
    ctx->pc = 0x508C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508C48u;
    // 0x508c4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x508790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x508790u, 0x508C48u, 0x508C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508C50u;
label_508c50:
    // 0x508c50: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x508c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x508c54: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x508c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x508c58: 0x14400054  bnez        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x508C58u;
    {
        const bool branch_taken_0x508c58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x508C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508C58u;
        // 0x508c5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508c58) {
            ctx->pc = 0x508DACu;
            goto label_508dac;
        }
    }
    ctx->pc = 0x508C60u;
    // 0x508c60: 0xc141d68  jal         func_5075A0
    ctx->pc = 0x508C60u;
    SET_GPR_U32(ctx, 31, 0x508C68u);
    ctx->pc = 0x508C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508C60u;
    // 0x508c64: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5075A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5075A0u, 0x508C60u, 0x508C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508C68u;
label_508c68:
    // 0x508c68: 0x14400050  bnez        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x508C68u;
    {
        const bool branch_taken_0x508c68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x508C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508C68u;
        // 0x508c6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508c68) {
            ctx->pc = 0x508DACu;
            goto label_508dac;
        }
    }
    ctx->pc = 0x508C70u;
    // 0x508c70: 0x92220018  lbu         $v0, 0x18($s1)
    ctx->pc = 0x508c70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x508c74: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x508C74u;
    {
        const bool branch_taken_0x508c74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x508c74) {
            ctx->pc = 0x508CC0u;
            goto label_508cc0;
        }
    }
    ctx->pc = 0x508C7Cu;
    // 0x508c7c: 0xc141c7e  jal         func_5071F8
    ctx->pc = 0x508C7Cu;
    SET_GPR_U32(ctx, 31, 0x508C84u);
    ctx->pc = 0x508C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508C7Cu;
    // 0x508c80: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5071F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5071F8u, 0x508C7Cu, 0x508C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508C84u;
label_508c84:
    // 0x508c84: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x508C84u;
    {
        const bool branch_taken_0x508c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x508c84) {
            ctx->pc = 0x508C88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x508C84u;
            // 0x508c88: 0x92220019  lbu         $v0, 0x19($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 25)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x508CCCu;
            goto label_508ccc;
        }
    }
    ctx->pc = 0x508C8Cu;
    // 0x508c8c: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x508C8Cu;
    SET_GPR_U32(ctx, 31, 0x508C94u);
    ctx->pc = 0x508C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508C8Cu;
    // 0x508c90: 0xa2320018  sb          $s2, 0x18($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x508C8Cu, 0x508C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508C94u;
label_508c94:
    // 0x508c94: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x508C94u;
    {
        const bool branch_taken_0x508c94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x508c94) {
            ctx->pc = 0x508C98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x508C94u;
            // 0x508c98: 0x92220019  lbu         $v0, 0x19($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 25)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x508CCCu;
            goto label_508ccc;
        }
    }
    ctx->pc = 0x508C9Cu;
    // 0x508c9c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x508C9Cu;
    SET_GPR_U32(ctx, 31, 0x508CA4u);
    ctx->pc = 0x508CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508C9Cu;
    // 0x508ca0: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x508C9Cu, 0x508CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508CA4u;
label_508ca4:
    // 0x508ca4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x508CA4u;
    {
        const bool branch_taken_0x508ca4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x508ca4) {
            ctx->pc = 0x508CA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x508CA4u;
            // 0x508ca8: 0x92220019  lbu         $v0, 0x19($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 25)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x508CCCu;
            goto label_508ccc;
        }
    }
    ctx->pc = 0x508CACu;
    // 0x508cac: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x508cacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x508cb0: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x508cb0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x508cb4: 0x3842002f  xori        $v0, $v0, 0x2F
    ctx->pc = 0x508cb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)47);
    // 0x508cb8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x508CB8u;
    {
        const bool branch_taken_0x508cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x508CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508CB8u;
        // 0x508cbc: 0x242980a  movz        $s3, $s2, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508cb8) {
            ctx->pc = 0x508CC8u;
            goto label_508cc8;
        }
    }
    ctx->pc = 0x508CC0u;
label_508cc0:
    // 0x508cc0: 0xc141c9a  jal         func_507268
    ctx->pc = 0x508CC0u;
    SET_GPR_U32(ctx, 31, 0x508CC8u);
    ctx->pc = 0x508CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508CC0u;
    // 0x508cc4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x507268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x507268u, 0x508CC0u, 0x508CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508CC8u;
label_508cc8:
    // 0x508cc8: 0x92220019  lbu         $v0, 0x19($s1)
    ctx->pc = 0x508cc8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 25)));
label_508ccc:
    // 0x508ccc: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x508CCCu;
    {
        const bool branch_taken_0x508ccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x508CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508CCCu;
        // 0x508cd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508ccc) {
            ctx->pc = 0x508DACu;
            goto label_508dac;
        }
    }
    ctx->pc = 0x508CD4u;
    // 0x508cd4: 0xc1420a6  jal         func_508298
    ctx->pc = 0x508CD4u;
    SET_GPR_U32(ctx, 31, 0x508CDCu);
    ctx->pc = 0x508CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508CD4u;
    // 0x508cd8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x508298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x508298u, 0x508CD4u, 0x508CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508CDCu;
label_508cdc:
    // 0x508cdc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x508cdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508ce0: 0x8e0501c8  lw          $a1, 0x1C8($s0)
    ctx->pc = 0x508ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x508ce4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x508CE4u;
    SET_GPR_U32(ctx, 31, 0x508CECu);
    ctx->pc = 0x508CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508CE4u;
    // 0x508ce8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x508CE4u, 0x508CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508CECu;
label_508cec:
    // 0x508cec: 0xc62c000c  lwc1        $f12, 0xC($s1)
    ctx->pc = 0x508cecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x508cf0: 0xc142092  jal         func_508248
    ctx->pc = 0x508CF0u;
    SET_GPR_U32(ctx, 31, 0x508CF8u);
    ctx->pc = 0x508CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508CF0u;
    // 0x508cf4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x508248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x508248u, 0x508CF0u, 0x508CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508CF8u;
label_508cf8:
    // 0x508cf8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x508cf8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x508cfc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x508cfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x508d00: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x508d00u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x508d04: 0x3c013c11  lui         $at, 0x3C11
    ctx->pc = 0x508d04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15377 << 16));
    // 0x508d08: 0x34213109  ori         $at, $at, 0x3109
    ctx->pc = 0x508d08u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12553);
    // 0x508d0c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x508d0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x508d10: 0xc60201cc  lwc1        $f2, 0x1CC($s0)
    ctx->pc = 0x508d10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x508d14: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x508d14u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x508d18: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x508d18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x508d1c: 0x0  nop
    ctx->pc = 0x508d1cu;
    // NOP
    // 0x508d20: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x508D20u;
    {
        const bool branch_taken_0x508d20 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x508d20) {
            ctx->pc = 0x508D70u;
            goto label_508d70;
        }
    }
    ctx->pc = 0x508D28u;
    // 0x508d28: 0x8e0401d0  lw          $a0, 0x1D0($s0)
    ctx->pc = 0x508d28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x508d2c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x508D2Cu;
    SET_GPR_U32(ctx, 31, 0x508D34u);
    ctx->pc = 0x508D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508D2Cu;
    // 0x508d30: 0x8e0501c8  lw          $a1, 0x1C8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x508D2Cu, 0x508D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508D34u;
label_508d34:
    // 0x508d34: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x508d34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x508d38: 0x34635555  ori         $v1, $v1, 0x5555
    ctx->pc = 0x508d38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21845);
    // 0x508d3c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x508d3cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x508d40: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x508D40u;
    {
        const bool branch_taken_0x508d40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x508d40) {
            ctx->pc = 0x508D70u;
            goto label_508d70;
        }
    }
    ctx->pc = 0x508D48u;
    // 0x508d48: 0x8e0401d0  lw          $a0, 0x1D0($s0)
    ctx->pc = 0x508d48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x508d4c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x508D4Cu;
    SET_GPR_U32(ctx, 31, 0x508D54u);
    ctx->pc = 0x508D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508D4Cu;
    // 0x508d50: 0x8e250014  lw          $a1, 0x14($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x508D4Cu, 0x508D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508D54u;
label_508d54:
    // 0x508d54: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x508d54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x508d58: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x508d58u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x508d5c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x508D5Cu;
    {
        const bool branch_taken_0x508d5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x508d5c) {
            ctx->pc = 0x508D70u;
            goto label_508d70;
        }
    }
    ctx->pc = 0x508D64u;
    // 0x508d64: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x508d64u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x508d68: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x508D68u;
    {
        const bool branch_taken_0x508d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x508D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508D68u;
        // 0x508d6c: 0x8e320014  lw          $s2, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508d68) {
            ctx->pc = 0x508D94u;
            goto label_508d94;
        }
    }
    ctx->pc = 0x508D70u;
label_508d70:
    // 0x508d70: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x508d70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x508d74: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x508d74u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x508d78: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x508d78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x508d7c: 0x0  nop
    ctx->pc = 0x508d7cu;
    // NOP
    // 0x508d80: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x508d80u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x508d84: 0x0  nop
    ctx->pc = 0x508d84u;
    // NOP
    // 0x508d88: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x508D88u;
    {
        const bool branch_taken_0x508d88 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x508D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508D88u;
        // 0x508d8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508d88) {
            ctx->pc = 0x508D94u;
            goto label_508d94;
        }
    }
    ctx->pc = 0x508D90u;
    // 0x508d90: 0xa2020215  sb          $v0, 0x215($s0)
    ctx->pc = 0x508d90u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 2));
label_508d94:
    // 0x508d94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x508d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x508d98: 0xe6140208  swc1        $f20, 0x208($s0)
    ctx->pc = 0x508d98u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x508d9c: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x508d9cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x508da0: 0xae12020c  sw          $s2, 0x20C($s0)
    ctx->pc = 0x508da0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 18));
    // 0x508da4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x508DA4u;
    {
        const bool branch_taken_0x508da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x508DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508DA4u;
        // 0x508da8: 0xae120210  sw          $s2, 0x210($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508da4) {
            ctx->pc = 0x508DB8u;
            goto label_508db8;
        }
    }
    ctx->pc = 0x508DACu;
label_508dac:
    // 0x508dac: 0xc142210  jal         func_508840
    ctx->pc = 0x508DACu;
    SET_GPR_U32(ctx, 31, 0x508DB4u);
    ctx->pc = 0x508DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508DACu;
    // 0x508db0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x508840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x508840u, 0x508DACu, 0x508DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508DB4u;
label_508db4:
    // 0x508db4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x508db4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_508db8:
    // 0x508db8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x508db8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_508dbc:
    // 0x508dbc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x508dbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x508dc0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x508dc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x508dc4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x508dc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x508dc8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x508dc8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x508dcc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x508dccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x508dd0: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x508dd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x508dd4: 0x3e00008  jr          $ra
    ctx->pc = 0x508DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x508DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508DD4u;
        // 0x508dd8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x508DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x508DDCu;
}
