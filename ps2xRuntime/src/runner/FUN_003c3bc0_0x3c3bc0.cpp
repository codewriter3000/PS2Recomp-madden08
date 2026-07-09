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

// Function: FUN_003c3bc0
// Address: 0x3c3bc0 - 0x3c3ca0
void FUN_003c3bc0_0x3c3bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c3bc0_0x3c3bc0");
#endif

    switch (ctx->pc) {
        case 0x3c3bc0u: goto label_3c3bc0;
        case 0x3c3bc4u: goto label_3c3bc4;
        case 0x3c3bc8u: goto label_3c3bc8;
        case 0x3c3bccu: goto label_3c3bcc;
        case 0x3c3bd0u: goto label_3c3bd0;
        case 0x3c3bd4u: goto label_3c3bd4;
        case 0x3c3bd8u: goto label_3c3bd8;
        case 0x3c3bdcu: goto label_3c3bdc;
        case 0x3c3be0u: goto label_3c3be0;
        case 0x3c3be4u: goto label_3c3be4;
        case 0x3c3be8u: goto label_3c3be8;
        case 0x3c3becu: goto label_3c3bec;
        case 0x3c3bf0u: goto label_3c3bf0;
        case 0x3c3bf4u: goto label_3c3bf4;
        case 0x3c3bf8u: goto label_3c3bf8;
        case 0x3c3bfcu: goto label_3c3bfc;
        case 0x3c3c00u: goto label_3c3c00;
        case 0x3c3c04u: goto label_3c3c04;
        case 0x3c3c08u: goto label_3c3c08;
        case 0x3c3c0cu: goto label_3c3c0c;
        case 0x3c3c10u: goto label_3c3c10;
        case 0x3c3c14u: goto label_3c3c14;
        case 0x3c3c18u: goto label_3c3c18;
        case 0x3c3c1cu: goto label_3c3c1c;
        case 0x3c3c20u: goto label_3c3c20;
        case 0x3c3c24u: goto label_3c3c24;
        case 0x3c3c28u: goto label_3c3c28;
        case 0x3c3c2cu: goto label_3c3c2c;
        case 0x3c3c30u: goto label_3c3c30;
        case 0x3c3c34u: goto label_3c3c34;
        case 0x3c3c38u: goto label_3c3c38;
        case 0x3c3c3cu: goto label_3c3c3c;
        case 0x3c3c40u: goto label_3c3c40;
        case 0x3c3c44u: goto label_3c3c44;
        case 0x3c3c48u: goto label_3c3c48;
        case 0x3c3c4cu: goto label_3c3c4c;
        case 0x3c3c50u: goto label_3c3c50;
        case 0x3c3c54u: goto label_3c3c54;
        case 0x3c3c58u: goto label_3c3c58;
        case 0x3c3c5cu: goto label_3c3c5c;
        case 0x3c3c60u: goto label_3c3c60;
        case 0x3c3c64u: goto label_3c3c64;
        case 0x3c3c68u: goto label_3c3c68;
        case 0x3c3c6cu: goto label_3c3c6c;
        case 0x3c3c70u: goto label_3c3c70;
        case 0x3c3c74u: goto label_3c3c74;
        case 0x3c3c78u: goto label_3c3c78;
        case 0x3c3c7cu: goto label_3c3c7c;
        case 0x3c3c80u: goto label_3c3c80;
        case 0x3c3c84u: goto label_3c3c84;
        case 0x3c3c88u: goto label_3c3c88;
        case 0x3c3c8cu: goto label_3c3c8c;
        case 0x3c3c90u: goto label_3c3c90;
        case 0x3c3c94u: goto label_3c3c94;
        case 0x3c3c98u: goto label_3c3c98;
        case 0x3c3c9cu: goto label_3c3c9c;
        default: break;
    }

    ctx->pc = 0x3c3bc0u;

label_3c3bc0:
    // 0x3c3bc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3c3bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3c3bc4:
    // 0x3c3bc4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3c3bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3c3bc8:
    // 0x3c3bc8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c3bc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c3bcc:
    // 0x3c3bcc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3c3bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3c3bd0:
    // 0x3c3bd0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3c3bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3c3bd4:
    // 0x3c3bd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c3bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c3bd8:
    // 0x3c3bd8: 0xc115cd0  jal         func_457340
label_3c3bdc:
    if (ctx->pc == 0x3C3BDCu) {
        ctx->pc = 0x3C3BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3BD8u;
        // 0x3c3bdc: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3BE0u;
        goto label_3c3be0;
    }
    ctx->pc = 0x3C3BD8u;
    SET_GPR_U32(ctx, 31, 0x3C3BE0u);
    ctx->pc = 0x3C3BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3BD8u;
    // 0x3c3bdc: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3C3BD8u, 0x3C3BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3BE0u;
label_3c3be0:
    // 0x3c3be0: 0xc117170  jal         func_45C5C0
label_3c3be4:
    if (ctx->pc == 0x3C3BE4u) {
        ctx->pc = 0x3C3BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3BE0u;
        // 0x3c3be4: 0x26120050  addiu       $s2, $s0, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3BE8u;
        goto label_3c3be8;
    }
    ctx->pc = 0x3C3BE0u;
    SET_GPR_U32(ctx, 31, 0x3C3BE8u);
    ctx->pc = 0x3C3BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3BE0u;
    // 0x3c3be4: 0x26120050  addiu       $s2, $s0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C3BE0u, 0x3C3BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3BE8u;
label_3c3be8:
    // 0x3c3be8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c3be8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c3bec:
    // 0x3c3bec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c3becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c3bf0:
    // 0x3c3bf0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3c3bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3c3bf4:
    // 0x3c3bf4: 0xc116fd0  jal         func_45BF40
label_3c3bf8:
    if (ctx->pc == 0x3C3BF8u) {
        ctx->pc = 0x3C3BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3BF4u;
        // 0x3c3bf8: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3BFCu;
        goto label_3c3bfc;
    }
    ctx->pc = 0x3C3BF4u;
    SET_GPR_U32(ctx, 31, 0x3C3BFCu);
    ctx->pc = 0x3C3BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3BF4u;
    // 0x3c3bf8: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BF40u, 0x3C3BF4u, 0x3C3BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3BFCu;
label_3c3bfc:
    // 0x3c3bfc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c3bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c3c00:
    // 0x3c3c00: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c3c00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c3c04:
    // 0x3c3c04: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3c3c04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3c3c08:
    // 0x3c3c08: 0x24632fb0  addiu       $v1, $v1, 0x2FB0
    ctx->pc = 0x3c3c08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12208));
label_3c3c0c:
    // 0x3c3c0c: 0x24843090  addiu       $a0, $a0, 0x3090
    ctx->pc = 0x3c3c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12432));
label_3c3c10:
    // 0x3c3c10: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3c3c10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3c3c14:
    // 0x3c3c14: 0x24423060  addiu       $v0, $v0, 0x3060
    ctx->pc = 0x3c3c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12384));
label_3c3c18:
    // 0x3c3c18: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x3c3c18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_3c3c1c:
    // 0x3c3c1c: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x3c3c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
label_3c3c20:
    // 0x3c3c20: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x3c3c20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
label_3c3c24:
    // 0x3c3c24: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x3c3c24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_3c3c28:
    // 0x3c3c28: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x3c3c28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_3c3c2c:
    // 0x3c3c2c: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x3c3c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_3c3c30:
    // 0x3c3c30: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x3c3c30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
label_3c3c34:
    // 0x3c3c34: 0xae030024  sw          $v1, 0x24($s0)
    ctx->pc = 0x3c3c34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
label_3c3c38:
    // 0x3c3c38: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x3c3c38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
label_3c3c3c:
    // 0x3c3c3c: 0xae050048  sw          $a1, 0x48($s0)
    ctx->pc = 0x3c3c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 5));
label_3c3c40:
    // 0x3c3c40: 0xc117194  jal         func_45C650
label_3c3c44:
    if (ctx->pc == 0x3C3C44u) {
        ctx->pc = 0x3C3C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3C40u;
        // 0x3c3c44: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3C48u;
        goto label_3c3c48;
    }
    ctx->pc = 0x3C3C40u;
    SET_GPR_U32(ctx, 31, 0x3C3C48u);
    ctx->pc = 0x3C3C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3C40u;
    // 0x3c3c44: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x3C3C40u, 0x3C3C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3C48u;
label_3c3c48:
    // 0x3c3c48: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3c3c48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c3c4c:
    // 0x3c3c4c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3c3c4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c3c50:
    // 0x3c3c50: 0xc117aa0  jal         func_45EA80
label_3c3c54:
    if (ctx->pc == 0x3C3C54u) {
        ctx->pc = 0x3C3C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3C50u;
        // 0x3c3c54: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3C58u;
        goto label_3c3c58;
    }
    ctx->pc = 0x3C3C50u;
    SET_GPR_U32(ctx, 31, 0x3C3C58u);
    ctx->pc = 0x3C3C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3C50u;
    // 0x3c3c54: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EA80u, 0x3C3C50u, 0x3C3C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3C58u;
label_3c3c58:
    // 0x3c3c58: 0xae000064  sw          $zero, 0x64($s0)
    ctx->pc = 0x3c3c58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 0));
label_3c3c5c:
    // 0x3c3c5c: 0xae000084  sw          $zero, 0x84($s0)
    ctx->pc = 0x3c3c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 0));
label_3c3c60:
    // 0x3c3c60: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3c3c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3c3c64:
    // 0x3c3c64: 0xae020088  sw          $v0, 0x88($s0)
    ctx->pc = 0x3c3c64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 2));
label_3c3c68:
    // 0x3c3c68: 0x8f854a7c  lw          $a1, 0x4A7C($gp)
    ctx->pc = 0x3c3c68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19068)));
label_3c3c6c:
    // 0x3c3c6c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3c3c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c3c70:
    // 0x3c3c70: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3c3c70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3c3c74:
    // 0x3c3c74: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3c3c74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3c3c78:
    // 0x3c3c78: 0x40f809  jalr        $v0
label_3c3c7c:
    if (ctx->pc == 0x3C3C7Cu) {
        ctx->pc = 0x3C3C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3C78u;
        // 0x3c3c7c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3C80u;
        goto label_3c3c80;
    }
    ctx->pc = 0x3C3C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C3C80u);
        ctx->pc = 0x3C3C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3C78u;
        // 0x3c3c7c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3C78u, 0x3C3C80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C3C80u;
label_3c3c80:
    // 0x3c3c80: 0xae02008c  sw          $v0, 0x8C($s0)
    ctx->pc = 0x3c3c80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 140), GPR_U32(ctx, 2));
label_3c3c84:
    // 0x3c3c84: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3c3c84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c3c88:
    // 0x3c3c88: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3c3c88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c3c8c:
    // 0x3c3c8c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3c3c8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c3c90:
    // 0x3c3c90: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3c3c90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c3c94:
    // 0x3c3c94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c3c94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c3c98:
    // 0x3c3c98: 0x3e00008  jr          $ra
label_3c3c9c:
    if (ctx->pc == 0x3C3C9Cu) {
        ctx->pc = 0x3C3C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3C98u;
        // 0x3c3c9c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3CA0u;
        goto label_fallthrough_0x3c3c98;
    }
    ctx->pc = 0x3C3C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C3C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3C98u;
        // 0x3c3c9c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3C98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c3c98:
    ctx->pc = 0x3C3CA0u;
}
