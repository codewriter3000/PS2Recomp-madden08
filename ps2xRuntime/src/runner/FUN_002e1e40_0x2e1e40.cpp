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

// Function: FUN_002e1e40
// Address: 0x2e1e40 - 0x2e1f50
void FUN_002e1e40_0x2e1e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e1e40_0x2e1e40");
#endif

    switch (ctx->pc) {
        case 0x2e1e40u: goto label_2e1e40;
        case 0x2e1e44u: goto label_2e1e44;
        case 0x2e1e48u: goto label_2e1e48;
        case 0x2e1e4cu: goto label_2e1e4c;
        case 0x2e1e50u: goto label_2e1e50;
        case 0x2e1e54u: goto label_2e1e54;
        case 0x2e1e58u: goto label_2e1e58;
        case 0x2e1e5cu: goto label_2e1e5c;
        case 0x2e1e60u: goto label_2e1e60;
        case 0x2e1e64u: goto label_2e1e64;
        case 0x2e1e68u: goto label_2e1e68;
        case 0x2e1e6cu: goto label_2e1e6c;
        case 0x2e1e70u: goto label_2e1e70;
        case 0x2e1e74u: goto label_2e1e74;
        case 0x2e1e78u: goto label_2e1e78;
        case 0x2e1e7cu: goto label_2e1e7c;
        case 0x2e1e80u: goto label_2e1e80;
        case 0x2e1e84u: goto label_2e1e84;
        case 0x2e1e88u: goto label_2e1e88;
        case 0x2e1e8cu: goto label_2e1e8c;
        case 0x2e1e90u: goto label_2e1e90;
        case 0x2e1e94u: goto label_2e1e94;
        case 0x2e1e98u: goto label_2e1e98;
        case 0x2e1e9cu: goto label_2e1e9c;
        case 0x2e1ea0u: goto label_2e1ea0;
        case 0x2e1ea4u: goto label_2e1ea4;
        case 0x2e1ea8u: goto label_2e1ea8;
        case 0x2e1eacu: goto label_2e1eac;
        case 0x2e1eb0u: goto label_2e1eb0;
        case 0x2e1eb4u: goto label_2e1eb4;
        case 0x2e1eb8u: goto label_2e1eb8;
        case 0x2e1ebcu: goto label_2e1ebc;
        case 0x2e1ec0u: goto label_2e1ec0;
        case 0x2e1ec4u: goto label_2e1ec4;
        case 0x2e1ec8u: goto label_2e1ec8;
        case 0x2e1eccu: goto label_2e1ecc;
        case 0x2e1ed0u: goto label_2e1ed0;
        case 0x2e1ed4u: goto label_2e1ed4;
        case 0x2e1ed8u: goto label_2e1ed8;
        case 0x2e1edcu: goto label_2e1edc;
        case 0x2e1ee0u: goto label_2e1ee0;
        case 0x2e1ee4u: goto label_2e1ee4;
        case 0x2e1ee8u: goto label_2e1ee8;
        case 0x2e1eecu: goto label_2e1eec;
        case 0x2e1ef0u: goto label_2e1ef0;
        case 0x2e1ef4u: goto label_2e1ef4;
        case 0x2e1ef8u: goto label_2e1ef8;
        case 0x2e1efcu: goto label_2e1efc;
        case 0x2e1f00u: goto label_2e1f00;
        case 0x2e1f04u: goto label_2e1f04;
        case 0x2e1f08u: goto label_2e1f08;
        case 0x2e1f0cu: goto label_2e1f0c;
        case 0x2e1f10u: goto label_2e1f10;
        case 0x2e1f14u: goto label_2e1f14;
        case 0x2e1f18u: goto label_2e1f18;
        case 0x2e1f1cu: goto label_2e1f1c;
        case 0x2e1f20u: goto label_2e1f20;
        case 0x2e1f24u: goto label_2e1f24;
        case 0x2e1f28u: goto label_2e1f28;
        case 0x2e1f2cu: goto label_2e1f2c;
        case 0x2e1f30u: goto label_2e1f30;
        case 0x2e1f34u: goto label_2e1f34;
        case 0x2e1f38u: goto label_2e1f38;
        case 0x2e1f3cu: goto label_2e1f3c;
        case 0x2e1f40u: goto label_2e1f40;
        case 0x2e1f44u: goto label_2e1f44;
        case 0x2e1f48u: goto label_2e1f48;
        case 0x2e1f4cu: goto label_2e1f4c;
        default: break;
    }

    ctx->pc = 0x2e1e40u;

label_2e1e40:
    // 0x2e1e40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2e1e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2e1e44:
    // 0x2e1e44: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e1e44u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e1e48:
    // 0x2e1e48: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2e1e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2e1e4c:
    // 0x2e1e4c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2e1e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2e1e50:
    // 0x2e1e50: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2e1e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2e1e54:
    // 0x2e1e54: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2e1e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2e1e58:
    // 0x2e1e58: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e1e58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e1e5c:
    // 0x2e1e5c: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2e1e5cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2e1e60:
    // 0x2e1e60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e1e60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2e1e64:
    // 0x2e1e64: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2e1e68:
    if (ctx->pc == 0x2E1E68u) {
        ctx->pc = 0x2E1E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1E64u;
        // 0x2e1e68: 0x8c523124  lw          $s2, 0x3124($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12580)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1E6Cu;
        goto label_2e1e6c;
    }
    ctx->pc = 0x2E1E64u;
    {
        const bool branch_taken_0x2e1e64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1E64u;
        // 0x2e1e68: 0x8c523124  lw          $s2, 0x3124($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12580)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1e64) {
            ctx->pc = 0x2E1ED4u;
            goto label_2e1ed4;
        }
    }
    ctx->pc = 0x2E1E6Cu;
label_2e1e6c:
    // 0x2e1e6c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e1e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e1e70:
    // 0x2e1e70: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e1e70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e1e74:
    // 0x2e1e74: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e1e74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e1e78:
    // 0x2e1e78: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e1e78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e1e7c:
    // 0x2e1e7c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e1e7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e1e80:
    // 0x2e1e80: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e1e80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e1e84:
    // 0x2e1e84: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2e1e84u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2e1e88:
    // 0x2e1e88: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e1e88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e1e8c:
    // 0x2e1e8c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e1e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e1e90:
    // 0x2e1e90: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e1e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e1e94:
    // 0x2e1e94: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e1e94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e1e98:
    // 0x2e1e98: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e1e9c:
    if (ctx->pc == 0x2E1E9Cu) {
        ctx->pc = 0x2E1E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1E98u;
        // 0x2e1e9c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1EA0u;
        goto label_2e1ea0;
    }
    ctx->pc = 0x2E1E98u;
    {
        const bool branch_taken_0x2e1e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e1e98) {
            ctx->pc = 0x2E1E9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E1E98u;
            // 0x2e1e9c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E1EB4u;
            goto label_2e1eb4;
        }
    }
    ctx->pc = 0x2E1EA0u;
label_2e1ea0:
    // 0x2e1ea0: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e1ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e1ea4:
    // 0x2e1ea4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e1ea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e1ea8:
    // 0x2e1ea8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e1ea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e1eac:
    // 0x2e1eac: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e1eb0:
    if (ctx->pc == 0x2E1EB0u) {
        ctx->pc = 0x2E1EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1EACu;
        // 0x2e1eb0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1EB4u;
        goto label_2e1eb4;
    }
    ctx->pc = 0x2E1EACu;
    {
        const bool branch_taken_0x2e1eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1EACu;
        // 0x2e1eb0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1eac) {
            ctx->pc = 0x2E1EC8u;
            goto label_2e1ec8;
        }
    }
    ctx->pc = 0x2E1EB4u;
label_2e1eb4:
    // 0x2e1eb4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e1eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e1eb8:
    // 0x2e1eb8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e1eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e1ebc:
    // 0x2e1ebc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e1ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e1ec0:
    // 0x2e1ec0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e1ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e1ec4:
    // 0x2e1ec4: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e1ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e1ec8:
    // 0x2e1ec8: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x2e1ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_2e1ecc:
    // 0x2e1ecc: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e1ed0:
    if (ctx->pc == 0x2E1ED0u) {
        ctx->pc = 0x2E1ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1ECCu;
        // 0x2e1ed0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1ED4u;
        goto label_2e1ed4;
    }
    ctx->pc = 0x2E1ECCu;
    {
        const bool branch_taken_0x2e1ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1ECCu;
        // 0x2e1ed0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1ecc) {
            ctx->pc = 0x2E1F08u;
            goto label_2e1f08;
        }
    }
    ctx->pc = 0x2E1ED4u;
label_2e1ed4:
    // 0x2e1ed4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e1ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e1ed8:
    // 0x2e1ed8: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e1ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e1edc:
    // 0x2e1edc: 0x40f809  jalr        $v0
label_2e1ee0:
    if (ctx->pc == 0x2E1EE0u) {
        ctx->pc = 0x2E1EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1EDCu;
        // 0x2e1ee0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1EE4u;
        goto label_2e1ee4;
    }
    ctx->pc = 0x2E1EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E1EE4u);
        ctx->pc = 0x2E1EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1EDCu;
        // 0x2e1ee0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1EDCu, 0x2E1EE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E1EE4u;
label_2e1ee4:
    // 0x2e1ee4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e1ee4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e1ee8:
    // 0x2e1ee8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2e1ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e1eec:
    // 0x2e1eec: 0xc0ca318  jal         func_328C60
label_2e1ef0:
    if (ctx->pc == 0x2E1EF0u) {
        ctx->pc = 0x2E1EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1EECu;
        // 0x2e1ef0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1EF4u;
        goto label_2e1ef4;
    }
    ctx->pc = 0x2E1EECu;
    SET_GPR_U32(ctx, 31, 0x2E1EF4u);
    ctx->pc = 0x2E1EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1EECu;
    // 0x2e1ef0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E1EECu, 0x2E1EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1EF4u;
label_2e1ef4:
    // 0x2e1ef4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e1ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e1ef8:
    // 0x2e1ef8: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x2e1ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_2e1efc:
    // 0x2e1efc: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2e1efcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2e1f00:
    // 0x2e1f00: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2e1f00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e1f04:
    // 0x2e1f04: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2e1f04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2e1f08:
    // 0x2e1f08: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e1f08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e1f0c:
    // 0x2e1f0c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e1f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e1f10:
    // 0x2e1f10: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e1f10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e1f14:
    // 0x2e1f14: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e1f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e1f18:
    // 0x2e1f18: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e1f18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e1f1c:
    // 0x2e1f1c: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2e1f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2e1f20:
    // 0x2e1f20: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2e1f20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2e1f24:
    // 0x2e1f24: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2e1f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2e1f28:
    // 0x2e1f28: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e1f28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e1f2c:
    // 0x2e1f2c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e1f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e1f30:
    // 0x2e1f30: 0x60f809  jalr        $v1
label_2e1f34:
    if (ctx->pc == 0x2E1F34u) {
        ctx->pc = 0x2E1F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1F30u;
        // 0x2e1f34: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1F38u;
        goto label_2e1f38;
    }
    ctx->pc = 0x2E1F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E1F38u);
        ctx->pc = 0x2E1F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1F30u;
        // 0x2e1f34: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1F30u, 0x2E1F38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E1F38u;
label_2e1f38:
    // 0x2e1f38: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2e1f38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e1f3c:
    // 0x2e1f3c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2e1f3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e1f40:
    // 0x2e1f40: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2e1f40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e1f44:
    // 0x2e1f44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e1f44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2e1f48:
    // 0x2e1f48: 0x3e00008  jr          $ra
label_2e1f4c:
    if (ctx->pc == 0x2E1F4Cu) {
        ctx->pc = 0x2E1F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1F48u;
        // 0x2e1f4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1F50u;
        goto label_fallthrough_0x2e1f48;
    }
    ctx->pc = 0x2E1F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E1F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1F48u;
        // 0x2e1f4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e1f48:
    ctx->pc = 0x2E1F50u;
}
