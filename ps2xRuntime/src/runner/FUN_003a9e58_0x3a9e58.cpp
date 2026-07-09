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

// Function: FUN_003a9e58
// Address: 0x3a9e58 - 0x3a9f30
void FUN_003a9e58_0x3a9e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a9e58_0x3a9e58");
#endif

    switch (ctx->pc) {
        case 0x3a9e58u: goto label_3a9e58;
        case 0x3a9e5cu: goto label_3a9e5c;
        case 0x3a9e60u: goto label_3a9e60;
        case 0x3a9e64u: goto label_3a9e64;
        case 0x3a9e68u: goto label_3a9e68;
        case 0x3a9e6cu: goto label_3a9e6c;
        case 0x3a9e70u: goto label_3a9e70;
        case 0x3a9e74u: goto label_3a9e74;
        case 0x3a9e78u: goto label_3a9e78;
        case 0x3a9e7cu: goto label_3a9e7c;
        case 0x3a9e80u: goto label_3a9e80;
        case 0x3a9e84u: goto label_3a9e84;
        case 0x3a9e88u: goto label_3a9e88;
        case 0x3a9e8cu: goto label_3a9e8c;
        case 0x3a9e90u: goto label_3a9e90;
        case 0x3a9e94u: goto label_3a9e94;
        case 0x3a9e98u: goto label_3a9e98;
        case 0x3a9e9cu: goto label_3a9e9c;
        case 0x3a9ea0u: goto label_3a9ea0;
        case 0x3a9ea4u: goto label_3a9ea4;
        case 0x3a9ea8u: goto label_3a9ea8;
        case 0x3a9eacu: goto label_3a9eac;
        case 0x3a9eb0u: goto label_3a9eb0;
        case 0x3a9eb4u: goto label_3a9eb4;
        case 0x3a9eb8u: goto label_3a9eb8;
        case 0x3a9ebcu: goto label_3a9ebc;
        case 0x3a9ec0u: goto label_3a9ec0;
        case 0x3a9ec4u: goto label_3a9ec4;
        case 0x3a9ec8u: goto label_3a9ec8;
        case 0x3a9eccu: goto label_3a9ecc;
        case 0x3a9ed0u: goto label_3a9ed0;
        case 0x3a9ed4u: goto label_3a9ed4;
        case 0x3a9ed8u: goto label_3a9ed8;
        case 0x3a9edcu: goto label_3a9edc;
        case 0x3a9ee0u: goto label_3a9ee0;
        case 0x3a9ee4u: goto label_3a9ee4;
        case 0x3a9ee8u: goto label_3a9ee8;
        case 0x3a9eecu: goto label_3a9eec;
        case 0x3a9ef0u: goto label_3a9ef0;
        case 0x3a9ef4u: goto label_3a9ef4;
        case 0x3a9ef8u: goto label_3a9ef8;
        case 0x3a9efcu: goto label_3a9efc;
        case 0x3a9f00u: goto label_3a9f00;
        case 0x3a9f04u: goto label_3a9f04;
        case 0x3a9f08u: goto label_3a9f08;
        case 0x3a9f0cu: goto label_3a9f0c;
        case 0x3a9f10u: goto label_3a9f10;
        case 0x3a9f14u: goto label_3a9f14;
        case 0x3a9f18u: goto label_3a9f18;
        case 0x3a9f1cu: goto label_3a9f1c;
        case 0x3a9f20u: goto label_3a9f20;
        case 0x3a9f24u: goto label_3a9f24;
        case 0x3a9f28u: goto label_3a9f28;
        case 0x3a9f2cu: goto label_3a9f2c;
        default: break;
    }

    ctx->pc = 0x3a9e58u;

label_3a9e58:
    // 0x3a9e58: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3a9e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3a9e5c:
    // 0x3a9e5c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a9e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3a9e60:
    // 0x3a9e60: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3a9e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3a9e64:
    // 0x3a9e64: 0x244209b0  addiu       $v0, $v0, 0x9B0
    ctx->pc = 0x3a9e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2480));
label_3a9e68:
    // 0x3a9e68: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3a9e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3a9e6c:
    // 0x3a9e6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a9e6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a9e70:
    // 0x3a9e70: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3a9e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3a9e74:
    // 0x3a9e74: 0x26300010  addiu       $s0, $s1, 0x10
    ctx->pc = 0x3a9e74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_3a9e78:
    // 0x3a9e78: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3a9e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3a9e7c:
    // 0x3a9e7c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3a9e7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a9e80:
    // 0x3a9e80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a9e80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a9e84:
    // 0x3a9e84: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3a9e84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3a9e88:
    // 0x3a9e88: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x3a9e88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_3a9e8c:
    // 0x3a9e8c: 0x0  nop
    ctx->pc = 0x3a9e8cu;
    // NOP
label_3a9e90:
    // 0x3a9e90: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x3a9e90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3a9e94:
    // 0x3a9e94: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3a9e98:
    if (ctx->pc == 0x3A9E98u) {
        ctx->pc = 0x3A9E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9E94u;
        // 0x3a9e98: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9E9Cu;
        goto label_3a9e9c;
    }
    ctx->pc = 0x3A9E94u;
    {
        const bool branch_taken_0x3a9e94 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A9E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9E94u;
        // 0x3a9e98: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a9e94) {
            ctx->pc = 0x3A9EB0u;
            goto label_3a9eb0;
        }
    }
    ctx->pc = 0x3A9E9Cu;
label_3a9e9c:
    // 0x3a9e9c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3a9e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a9ea0:
    // 0x3a9ea0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3a9ea0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3a9ea4:
    // 0x3a9ea4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3a9ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3a9ea8:
    // 0x3a9ea8: 0x60f809  jalr        $v1
label_3a9eac:
    if (ctx->pc == 0x3A9EACu) {
        ctx->pc = 0x3A9EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9EA8u;
        // 0x3a9eac: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9EB0u;
        goto label_3a9eb0;
    }
    ctx->pc = 0x3A9EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A9EB0u);
        ctx->pc = 0x3A9EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9EA8u;
        // 0x3a9eac: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9EA8u, 0x3A9EB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A9EB0u;
label_3a9eb0:
    // 0x3a9eb0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x3a9eb0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_3a9eb4:
    // 0x3a9eb4: 0x2e42000a  sltiu       $v0, $s2, 0xA
    ctx->pc = 0x3a9eb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_3a9eb8:
    // 0x3a9eb8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_3a9ebc:
    if (ctx->pc == 0x3A9EBCu) {
        ctx->pc = 0x3A9EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9EB8u;
        // 0x3a9ebc: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9EC0u;
        goto label_3a9ec0;
    }
    ctx->pc = 0x3A9EB8u;
    {
        const bool branch_taken_0x3a9eb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A9EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9EB8u;
        // 0x3a9ebc: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a9eb8) {
            ctx->pc = 0x3A9E90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a9e90;
        }
    }
    ctx->pc = 0x3A9EC0u;
label_3a9ec0:
    // 0x3a9ec0: 0x26230004  addiu       $v1, $s1, 0x4
    ctx->pc = 0x3a9ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_3a9ec4:
    // 0x3a9ec4: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
label_3a9ec8:
    if (ctx->pc == 0x3A9EC8u) {
        ctx->pc = 0x3A9EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9EC4u;
        // 0x3a9ec8: 0x32650001  andi        $a1, $s3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9ECCu;
        goto label_3a9ecc;
    }
    ctx->pc = 0x3A9EC4u;
    {
        const bool branch_taken_0x3a9ec4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A9EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9EC4u;
        // 0x3a9ec8: 0x32650001  andi        $a1, $s3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a9ec4) {
            ctx->pc = 0x3A9EFCu;
            goto label_3a9efc;
        }
    }
    ctx->pc = 0x3A9ECCu;
label_3a9ecc:
    // 0x3a9ecc: 0x262200a4  addiu       $v0, $s1, 0xA4
    ctx->pc = 0x3a9eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 164));
label_3a9ed0:
    // 0x3a9ed0: 0x5062000b  beql        $v1, $v0, . + 4 + (0xB << 2)
label_3a9ed4:
    if (ctx->pc == 0x3A9ED4u) {
        ctx->pc = 0x3A9ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9ED0u;
        // 0x3a9ed4: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9ED8u;
        goto label_3a9ed8;
    }
    ctx->pc = 0x3A9ED0u;
    {
        const bool branch_taken_0x3a9ed0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3a9ed0) {
            ctx->pc = 0x3A9ED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A9ED0u;
            // 0x3a9ed4: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A9F00u;
            goto label_3a9f00;
        }
    }
    ctx->pc = 0x3A9ED8u;
label_3a9ed8:
    // 0x3a9ed8: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x3a9ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
label_3a9edc:
    // 0x3a9edc: 0x0  nop
    ctx->pc = 0x3a9edcu;
    // NOP
label_3a9ee0:
    // 0x3a9ee0: 0x0  nop
    ctx->pc = 0x3a9ee0u;
    // NOP
label_3a9ee4:
    // 0x3a9ee4: 0x0  nop
    ctx->pc = 0x3a9ee4u;
    // NOP
label_3a9ee8:
    // 0x3a9ee8: 0x0  nop
    ctx->pc = 0x3a9ee8u;
    // NOP
label_3a9eec:
    // 0x3a9eec: 0x0  nop
    ctx->pc = 0x3a9eecu;
    // NOP
label_3a9ef0:
    // 0x3a9ef0: 0x0  nop
    ctx->pc = 0x3a9ef0u;
    // NOP
label_3a9ef4:
    // 0x3a9ef4: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
label_3a9ef8:
    if (ctx->pc == 0x3A9EF8u) {
        ctx->pc = 0x3A9EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9EF4u;
        // 0x3a9ef8: 0x2442fff0  addiu       $v0, $v0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9EFCu;
        goto label_3a9efc;
    }
    ctx->pc = 0x3A9EF4u;
    {
        const bool branch_taken_0x3a9ef4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3A9EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9EF4u;
        // 0x3a9ef8: 0x2442fff0  addiu       $v0, $v0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a9ef4) {
            ctx->pc = 0x3A9EE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a9ee0;
        }
    }
    ctx->pc = 0x3A9EFCu;
label_3a9efc:
    // 0x3a9efc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a9efcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3a9f00:
    // 0x3a9f00: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3a9f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
label_3a9f04:
    // 0x3a9f04: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3a9f08:
    if (ctx->pc == 0x3A9F08u) {
        ctx->pc = 0x3A9F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9F04u;
        // 0x3a9f08: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9F0Cu;
        goto label_3a9f0c;
    }
    ctx->pc = 0x3A9F04u;
    {
        const bool branch_taken_0x3a9f04 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A9F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9F04u;
        // 0x3a9f08: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a9f04) {
            ctx->pc = 0x3A9F14u;
            goto label_3a9f14;
        }
    }
    ctx->pc = 0x3A9F0Cu;
label_3a9f0c:
    // 0x3a9f0c: 0xc1f203e  jal         func_7C80F8
label_3a9f10:
    if (ctx->pc == 0x3A9F10u) {
        ctx->pc = 0x3A9F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9F0Cu;
        // 0x3a9f10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9F14u;
        goto label_3a9f14;
    }
    ctx->pc = 0x3A9F0Cu;
    SET_GPR_U32(ctx, 31, 0x3A9F14u);
    ctx->pc = 0x3A9F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9F0Cu;
    // 0x3a9f10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3A9F0Cu, 0x3A9F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9F14u;
label_3a9f14:
    // 0x3a9f14: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3a9f14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3a9f18:
    // 0x3a9f18: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3a9f18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3a9f1c:
    // 0x3a9f1c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3a9f1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a9f20:
    // 0x3a9f20: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3a9f20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a9f24:
    // 0x3a9f24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a9f24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a9f28:
    // 0x3a9f28: 0x3e00008  jr          $ra
label_3a9f2c:
    if (ctx->pc == 0x3A9F2Cu) {
        ctx->pc = 0x3A9F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9F28u;
        // 0x3a9f2c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9F30u;
        goto label_fallthrough_0x3a9f28;
    }
    ctx->pc = 0x3A9F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A9F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9F28u;
        // 0x3a9f2c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9F28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a9f28:
    ctx->pc = 0x3A9F30u;
}
