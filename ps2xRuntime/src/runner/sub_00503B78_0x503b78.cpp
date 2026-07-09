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

// Function: sub_00503B78
// Address: 0x503b78 - 0x503d38
void sub_00503B78_0x503b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00503B78_0x503b78");
#endif

    switch (ctx->pc) {
        case 0x503bd4u: goto label_503bd4;
        case 0x503c38u: goto label_503c38;
        case 0x503c80u: goto label_503c80;
        case 0x503c90u: goto label_503c90;
        case 0x503ca8u: goto label_503ca8;
        case 0x503cb8u: goto label_503cb8;
        case 0x503cc8u: goto label_503cc8;
        case 0x503cdcu: goto label_503cdc;
        case 0x503cfcu: goto label_503cfc;
        default: break;
    }

    ctx->pc = 0x503b78u;

    // 0x503b78: 0x27bdfe00  addiu       $sp, $sp, -0x200
    ctx->pc = 0x503b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966784));
    // 0x503b7c: 0x7fb001f0  sq          $s0, 0x1F0($sp)
    ctx->pc = 0x503b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 16));
    // 0x503b80: 0x7fb101e0  sq          $s1, 0x1E0($sp)
    ctx->pc = 0x503b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 17));
    // 0x503b84: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x503b84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503b88: 0x7fb201d0  sq          $s2, 0x1D0($sp)
    ctx->pc = 0x503b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 18));
    // 0x503b8c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x503b8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503b90: 0x7fb301c0  sq          $s3, 0x1C0($sp)
    ctx->pc = 0x503b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 19));
    // 0x503b94: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x503b94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503b98: 0x7fb401b0  sq          $s4, 0x1B0($sp)
    ctx->pc = 0x503b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 20));
    // 0x503b9c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x503b9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503ba0: 0x7fb501a0  sq          $s5, 0x1A0($sp)
    ctx->pc = 0x503ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 21));
    // 0x503ba4: 0x311400ff  andi        $s4, $t0, 0xFF
    ctx->pc = 0x503ba4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x503ba8: 0xffbf0190  sd          $ra, 0x190($sp)
    ctx->pc = 0x503ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 400), GPR_U64(ctx, 31));
    // 0x503bac: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x503bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x503bb0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x503bb0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x503bb4: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x503bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x503bb8: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x503BB8u;
    {
        const bool branch_taken_0x503bb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x503BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503BB8u;
        // 0x503bbc: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503bb8) {
            ctx->pc = 0x503BCCu;
            goto label_503bcc;
        }
    }
    ctx->pc = 0x503BC0u;
    // 0x503bc0: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x503bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x503bc4: 0x14620052  bne         $v1, $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x503BC4u;
    {
        const bool branch_taken_0x503bc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x503BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503BC4u;
        // 0x503bc8: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503bc4) {
            ctx->pc = 0x503D10u;
            goto label_503d10;
        }
    }
    ctx->pc = 0x503BCCu;
label_503bcc:
    // 0x503bcc: 0xc127a24  jal         func_49E890
    ctx->pc = 0x503BCCu;
    SET_GPR_U32(ctx, 31, 0x503BD4u);
    ctx->pc = 0x503BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503BCCu;
    // 0x503bd0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E890u, 0x503BCCu, 0x503BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503BD4u;
label_503bd4:
    // 0x503bd4: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x503bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x503bd8: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x503bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x503bdc: 0xa7a20140  sh          $v0, 0x140($sp)
    ctx->pc = 0x503bdcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 320), (uint16_t)GPR_U32(ctx, 2));
    // 0x503be0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x503be0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x503be4: 0x16030007  bne         $s0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x503BE4u;
    {
        const bool branch_taken_0x503be4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x503BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503BE4u;
        // 0x503be8: 0xafb20004  sw          $s2, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503be4) {
            ctx->pc = 0x503C04u;
            goto label_503c04;
        }
    }
    ctx->pc = 0x503BECu;
    // 0x503bec: 0x92230b2f  lbu         $v1, 0xB2F($s1)
    ctx->pc = 0x503becu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2863)));
    // 0x503bf0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x503bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x503bf4: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x503BF4u;
    {
        const bool branch_taken_0x503bf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x503bf4) {
            ctx->pc = 0x503BF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x503BF4u;
            // 0x503bf8: 0xa3a30146  sb          $v1, 0x146($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 326), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x503C14u;
            goto label_503c14;
        }
    }
    ctx->pc = 0x503BFCu;
    // 0x503bfc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x503BFCu;
    {
        const bool branch_taken_0x503bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x503C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503BFCu;
        // 0x503c00: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503bfc) {
            ctx->pc = 0x503C18u;
            goto label_503c18;
        }
    }
    ctx->pc = 0x503C04u;
label_503c04:
    // 0x503c04: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x503C04u;
    {
        const bool branch_taken_0x503c04 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x503C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503C04u;
        // 0x503c08: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503c04) {
            ctx->pc = 0x503C18u;
            goto label_503c18;
        }
    }
    ctx->pc = 0x503C0Cu;
    // 0x503c0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x503c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x503c10: 0xa3a20146  sb          $v0, 0x146($sp)
    ctx->pc = 0x503c10u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 326), (uint8_t)GPR_U32(ctx, 2));
label_503c14:
    // 0x503c14: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x503c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_503c18:
    // 0x503c18: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x503C18u;
    {
        const bool branch_taken_0x503c18 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x503C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503C18u;
        // 0x503c1c: 0x27a40150  addiu       $a0, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503c18) {
            ctx->pc = 0x503C30u;
            goto label_503c30;
        }
    }
    ctx->pc = 0x503C20u;
    // 0x503c20: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x503c20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x503c24: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x503c24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x503c28: 0x0  nop
    ctx->pc = 0x503c28u;
    // NOP
    // 0x503c2c: 0xe7a0013c  swc1        $f0, 0x13C($sp)
    ctx->pc = 0x503c2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 316), bits); }
label_503c30:
    // 0x503c30: 0xc127a4a  jal         func_49E928
    ctx->pc = 0x503C30u;
    SET_GPR_U32(ctx, 31, 0x503C38u);
    ctx->pc = 0x503C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503C30u;
    // 0x503c34: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E928u, 0x503C30u, 0x503C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503C38u;
label_503c38:
    // 0x503c38: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x503c38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x503c3c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x503c3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x503c40: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x503c40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
    // 0x503c44: 0xafa20150  sw          $v0, 0x150($sp)
    ctx->pc = 0x503c44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
    // 0x503c48: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x503c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x503c4c: 0x16030005  bne         $s0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x503C4Cu;
    {
        const bool branch_taken_0x503c4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x503C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503C4Cu;
        // 0x503c50: 0xe7a00154  swc1        $f0, 0x154($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 340), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x503c4c) {
            ctx->pc = 0x503C64u;
            goto label_503c64;
        }
    }
    ctx->pc = 0x503C54u;
    // 0x503c54: 0x3c013f90  lui         $at, 0x3F90
    ctx->pc = 0x503c54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16272 << 16));
    // 0x503c58: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x503c58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x503c5c: 0x0  nop
    ctx->pc = 0x503c5cu;
    // NOP
    // 0x503c60: 0xe7a00154  swc1        $f0, 0x154($sp)
    ctx->pc = 0x503c60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 340), bits); }
label_503c64:
    // 0x503c64: 0x12800002  beqz        $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x503C64u;
    {
        const bool branch_taken_0x503c64 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x503C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503C64u;
        // 0x503c68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503c64) {
            ctx->pc = 0x503C70u;
            goto label_503c70;
        }
    }
    ctx->pc = 0x503C6Cu;
    // 0x503c6c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x503c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_503c70:
    // 0x503c70: 0xafa20158  sw          $v0, 0x158($sp)
    ctx->pc = 0x503c70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 2));
    // 0x503c74: 0x93a50146  lbu         $a1, 0x146($sp)
    ctx->pc = 0x503c74u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 326)));
    // 0x503c78: 0xc140eba  jal         func_503AE8
    ctx->pc = 0x503C78u;
    SET_GPR_U32(ctx, 31, 0x503C80u);
    ctx->pc = 0x503C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503C78u;
    // 0x503c7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x503AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x503AE8u, 0x503C78u, 0x503C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503C80u;
label_503c80:
    // 0x503c80: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x503c80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503c84: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x503c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503c88: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x503C88u;
    SET_GPR_U32(ctx, 31, 0x503C90u);
    ctx->pc = 0x503C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503C88u;
    // 0x503c8c: 0xafa20160  sw          $v0, 0x160($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x503C88u, 0x503C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503C90u;
label_503c90:
    // 0x503c90: 0x27b30170  addiu       $s3, $sp, 0x170
    ctx->pc = 0x503c90u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x503c94: 0x27b40180  addiu       $s4, $sp, 0x180
    ctx->pc = 0x503c94u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x503c98: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x503c98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503c9c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x503c9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503ca0: 0xc1279ae  jal         func_49E6B8
    ctx->pc = 0x503CA0u;
    SET_GPR_U32(ctx, 31, 0x503CA8u);
    ctx->pc = 0x503CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503CA0u;
    // 0x503ca4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E6B8u, 0x503CA0u, 0x503CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503CA8u;
label_503ca8:
    // 0x503ca8: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x503CA8u;
    {
        const bool branch_taken_0x503ca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x503CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503CA8u;
        // 0x503cac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503ca8) {
            ctx->pc = 0x503D0Cu;
            goto label_503d0c;
        }
    }
    ctx->pc = 0x503CB0u;
    // 0x503cb0: 0xc1544f6  jal         func_5513D8
    ctx->pc = 0x503CB0u;
    SET_GPR_U32(ctx, 31, 0x503CB8u);
    ctx->pc = 0x503CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503CB0u;
    // 0x503cb4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5513D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5513D8u, 0x503CB0u, 0x503CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503CB8u;
label_503cb8:
    // 0x503cb8: 0x2410fffb  addiu       $s0, $zero, -0x5
    ctx->pc = 0x503cb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x503cbc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x503cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503cc0: 0xc1544f6  jal         func_5513D8
    ctx->pc = 0x503CC0u;
    SET_GPR_U32(ctx, 31, 0x503CC8u);
    ctx->pc = 0x503CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503CC0u;
    // 0x503cc4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5513D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5513D8u, 0x503CC0u, 0x503CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503CC8u;
label_503cc8:
    // 0x503cc8: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x503cc8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x503ccc: 0x93a60146  lbu         $a2, 0x146($sp)
    ctx->pc = 0x503cccu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 326)));
    // 0x503cd0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x503cd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503cd4: 0xc1279d2  jal         func_49E748
    ctx->pc = 0x503CD4u;
    SET_GPR_U32(ctx, 31, 0x503CDCu);
    ctx->pc = 0x503CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503CD4u;
    // 0x503cd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E748u, 0x503CD4u, 0x503CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503CDCu;
label_503cdc:
    // 0x503cdc: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x503cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x503ce0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x503ce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503ce4: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x503ce4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x503ce8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x503ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503cec: 0x501024  and         $v0, $v0, $s0
    ctx->pc = 0x503cecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x503cf0: 0x93a60146  lbu         $a2, 0x146($sp)
    ctx->pc = 0x503cf0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 326)));
    // 0x503cf4: 0xc1279d2  jal         func_49E748
    ctx->pc = 0x503CF4u;
    SET_GPR_U32(ctx, 31, 0x503CFCu);
    ctx->pc = 0x503CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503CF4u;
    // 0x503cf8: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E748u, 0x503CF4u, 0x503CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503CFCu;
label_503cfc:
    // 0x503cfc: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x503cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x503d00: 0xa2400214  sb          $zero, 0x214($s2)
    ctx->pc = 0x503d00u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x503d04: 0x501024  and         $v0, $v0, $s0
    ctx->pc = 0x503d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x503d08: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x503d08u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
label_503d0c:
    // 0x503d0c: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x503d0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_503d10:
    // 0x503d10: 0x7bb001f0  lq          $s0, 0x1F0($sp)
    ctx->pc = 0x503d10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x503d14: 0x7bb101e0  lq          $s1, 0x1E0($sp)
    ctx->pc = 0x503d14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x503d18: 0x7bb201d0  lq          $s2, 0x1D0($sp)
    ctx->pc = 0x503d18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x503d1c: 0x7bb301c0  lq          $s3, 0x1C0($sp)
    ctx->pc = 0x503d1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x503d20: 0x7bb401b0  lq          $s4, 0x1B0($sp)
    ctx->pc = 0x503d20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x503d24: 0x7bb501a0  lq          $s5, 0x1A0($sp)
    ctx->pc = 0x503d24u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x503d28: 0xdfbf0190  ld          $ra, 0x190($sp)
    ctx->pc = 0x503d28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x503d2c: 0x3e00008  jr          $ra
    ctx->pc = 0x503D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x503D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503D2Cu;
        // 0x503d30: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x503D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x503D34u;
    // 0x503d34: 0x0  nop
    ctx->pc = 0x503d34u;
    // NOP
}
