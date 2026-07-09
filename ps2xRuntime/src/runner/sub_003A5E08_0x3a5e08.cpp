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

// Function: sub_003A5E08
// Address: 0x3a5e08 - 0x3a5f80
void sub_003A5E08_0x3a5e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A5E08_0x3a5e08");
#endif

    switch (ctx->pc) {
        case 0x3a5e08u: goto label_3a5e08;
        case 0x3a5e0cu: goto label_3a5e0c;
        case 0x3a5e10u: goto label_3a5e10;
        case 0x3a5e14u: goto label_3a5e14;
        case 0x3a5e18u: goto label_3a5e18;
        case 0x3a5e1cu: goto label_3a5e1c;
        case 0x3a5e20u: goto label_3a5e20;
        case 0x3a5e24u: goto label_3a5e24;
        case 0x3a5e28u: goto label_3a5e28;
        case 0x3a5e2cu: goto label_3a5e2c;
        case 0x3a5e30u: goto label_3a5e30;
        case 0x3a5e34u: goto label_3a5e34;
        case 0x3a5e38u: goto label_3a5e38;
        case 0x3a5e3cu: goto label_3a5e3c;
        case 0x3a5e40u: goto label_3a5e40;
        case 0x3a5e44u: goto label_3a5e44;
        case 0x3a5e48u: goto label_3a5e48;
        case 0x3a5e4cu: goto label_3a5e4c;
        case 0x3a5e50u: goto label_3a5e50;
        case 0x3a5e54u: goto label_3a5e54;
        case 0x3a5e58u: goto label_3a5e58;
        case 0x3a5e5cu: goto label_3a5e5c;
        case 0x3a5e60u: goto label_3a5e60;
        case 0x3a5e64u: goto label_3a5e64;
        case 0x3a5e68u: goto label_3a5e68;
        case 0x3a5e6cu: goto label_3a5e6c;
        case 0x3a5e70u: goto label_3a5e70;
        case 0x3a5e74u: goto label_3a5e74;
        case 0x3a5e78u: goto label_3a5e78;
        case 0x3a5e7cu: goto label_3a5e7c;
        case 0x3a5e80u: goto label_3a5e80;
        case 0x3a5e84u: goto label_3a5e84;
        case 0x3a5e88u: goto label_3a5e88;
        case 0x3a5e8cu: goto label_3a5e8c;
        case 0x3a5e90u: goto label_3a5e90;
        case 0x3a5e94u: goto label_3a5e94;
        case 0x3a5e98u: goto label_3a5e98;
        case 0x3a5e9cu: goto label_3a5e9c;
        case 0x3a5ea0u: goto label_3a5ea0;
        case 0x3a5ea4u: goto label_3a5ea4;
        case 0x3a5ea8u: goto label_3a5ea8;
        case 0x3a5eacu: goto label_3a5eac;
        case 0x3a5eb0u: goto label_3a5eb0;
        case 0x3a5eb4u: goto label_3a5eb4;
        case 0x3a5eb8u: goto label_3a5eb8;
        case 0x3a5ebcu: goto label_3a5ebc;
        case 0x3a5ec0u: goto label_3a5ec0;
        case 0x3a5ec4u: goto label_3a5ec4;
        case 0x3a5ec8u: goto label_3a5ec8;
        case 0x3a5eccu: goto label_3a5ecc;
        case 0x3a5ed0u: goto label_3a5ed0;
        case 0x3a5ed4u: goto label_3a5ed4;
        case 0x3a5ed8u: goto label_3a5ed8;
        case 0x3a5edcu: goto label_3a5edc;
        case 0x3a5ee0u: goto label_3a5ee0;
        case 0x3a5ee4u: goto label_3a5ee4;
        case 0x3a5ee8u: goto label_3a5ee8;
        case 0x3a5eecu: goto label_3a5eec;
        case 0x3a5ef0u: goto label_3a5ef0;
        case 0x3a5ef4u: goto label_3a5ef4;
        case 0x3a5ef8u: goto label_3a5ef8;
        case 0x3a5efcu: goto label_3a5efc;
        case 0x3a5f00u: goto label_3a5f00;
        case 0x3a5f04u: goto label_3a5f04;
        case 0x3a5f08u: goto label_3a5f08;
        case 0x3a5f0cu: goto label_3a5f0c;
        case 0x3a5f10u: goto label_3a5f10;
        case 0x3a5f14u: goto label_3a5f14;
        case 0x3a5f18u: goto label_3a5f18;
        case 0x3a5f1cu: goto label_3a5f1c;
        case 0x3a5f20u: goto label_3a5f20;
        case 0x3a5f24u: goto label_3a5f24;
        case 0x3a5f28u: goto label_3a5f28;
        case 0x3a5f2cu: goto label_3a5f2c;
        case 0x3a5f30u: goto label_3a5f30;
        case 0x3a5f34u: goto label_3a5f34;
        case 0x3a5f38u: goto label_3a5f38;
        case 0x3a5f3cu: goto label_3a5f3c;
        case 0x3a5f40u: goto label_3a5f40;
        case 0x3a5f44u: goto label_3a5f44;
        case 0x3a5f48u: goto label_3a5f48;
        case 0x3a5f4cu: goto label_3a5f4c;
        case 0x3a5f50u: goto label_3a5f50;
        case 0x3a5f54u: goto label_3a5f54;
        case 0x3a5f58u: goto label_3a5f58;
        case 0x3a5f5cu: goto label_3a5f5c;
        case 0x3a5f60u: goto label_3a5f60;
        case 0x3a5f64u: goto label_3a5f64;
        case 0x3a5f68u: goto label_3a5f68;
        case 0x3a5f6cu: goto label_3a5f6c;
        case 0x3a5f70u: goto label_3a5f70;
        case 0x3a5f74u: goto label_3a5f74;
        case 0x3a5f78u: goto label_3a5f78;
        case 0x3a5f7cu: goto label_3a5f7c;
        default: break;
    }

    ctx->pc = 0x3a5e08u;

label_3a5e08:
    // 0x3a5e08: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3a5e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3a5e0c:
    // 0x3a5e0c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a5e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3a5e10:
    // 0x3a5e10: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3a5e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3a5e14:
    // 0x3a5e14: 0x2442f3c8  addiu       $v0, $v0, -0xC38
    ctx->pc = 0x3a5e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964168));
label_3a5e18:
    // 0x3a5e18: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3a5e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3a5e1c:
    // 0x3a5e1c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a5e1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a5e20:
    // 0x3a5e20: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3a5e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3a5e24:
    // 0x3a5e24: 0x26300010  addiu       $s0, $s1, 0x10
    ctx->pc = 0x3a5e24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_3a5e28:
    // 0x3a5e28: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3a5e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3a5e2c:
    // 0x3a5e2c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3a5e2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a5e30:
    // 0x3a5e30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a5e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a5e34:
    // 0x3a5e34: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3a5e34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3a5e38:
    // 0x3a5e38: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x3a5e38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_3a5e3c:
    // 0x3a5e3c: 0x0  nop
    ctx->pc = 0x3a5e3cu;
    // NOP
label_3a5e40:
    // 0x3a5e40: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x3a5e40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3a5e44:
    // 0x3a5e44: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3a5e48:
    if (ctx->pc == 0x3A5E48u) {
        ctx->pc = 0x3A5E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5E44u;
        // 0x3a5e48: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5E4Cu;
        goto label_3a5e4c;
    }
    ctx->pc = 0x3A5E44u;
    {
        const bool branch_taken_0x3a5e44 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A5E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5E44u;
        // 0x3a5e48: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5e44) {
            ctx->pc = 0x3A5E60u;
            goto label_3a5e60;
        }
    }
    ctx->pc = 0x3A5E4Cu;
label_3a5e4c:
    // 0x3a5e4c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3a5e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a5e50:
    // 0x3a5e50: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3a5e50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3a5e54:
    // 0x3a5e54: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3a5e54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3a5e58:
    // 0x3a5e58: 0x60f809  jalr        $v1
label_3a5e5c:
    if (ctx->pc == 0x3A5E5Cu) {
        ctx->pc = 0x3A5E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5E58u;
        // 0x3a5e5c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5E60u;
        goto label_3a5e60;
    }
    ctx->pc = 0x3A5E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A5E60u);
        ctx->pc = 0x3A5E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5E58u;
        // 0x3a5e5c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5E58u, 0x3A5E60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A5E60u;
label_3a5e60:
    // 0x3a5e60: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x3a5e60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_3a5e64:
    // 0x3a5e64: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x3a5e64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_3a5e68:
    // 0x3a5e68: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_3a5e6c:
    if (ctx->pc == 0x3A5E6Cu) {
        ctx->pc = 0x3A5E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5E68u;
        // 0x3a5e6c: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5E70u;
        goto label_3a5e70;
    }
    ctx->pc = 0x3A5E68u;
    {
        const bool branch_taken_0x3a5e68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A5E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5E68u;
        // 0x3a5e6c: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5e68) {
            ctx->pc = 0x3A5E40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a5e40;
        }
    }
    ctx->pc = 0x3A5E70u;
label_3a5e70:
    // 0x3a5e70: 0x26230004  addiu       $v1, $s1, 0x4
    ctx->pc = 0x3a5e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_3a5e74:
    // 0x3a5e74: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
label_3a5e78:
    if (ctx->pc == 0x3A5E78u) {
        ctx->pc = 0x3A5E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5E74u;
        // 0x3a5e78: 0x32650001  andi        $a1, $s3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5E7Cu;
        goto label_3a5e7c;
    }
    ctx->pc = 0x3A5E74u;
    {
        const bool branch_taken_0x3a5e74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A5E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5E74u;
        // 0x3a5e78: 0x32650001  andi        $a1, $s3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5e74) {
            ctx->pc = 0x3A5EACu;
            goto label_3a5eac;
        }
    }
    ctx->pc = 0x3A5E7Cu;
label_3a5e7c:
    // 0x3a5e7c: 0x26220024  addiu       $v0, $s1, 0x24
    ctx->pc = 0x3a5e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_3a5e80:
    // 0x3a5e80: 0x5062000b  beql        $v1, $v0, . + 4 + (0xB << 2)
label_3a5e84:
    if (ctx->pc == 0x3A5E84u) {
        ctx->pc = 0x3A5E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5E80u;
        // 0x3a5e84: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5E88u;
        goto label_3a5e88;
    }
    ctx->pc = 0x3A5E80u;
    {
        const bool branch_taken_0x3a5e80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3a5e80) {
            ctx->pc = 0x3A5E84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A5E80u;
            // 0x3a5e84: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A5EB0u;
            goto label_3a5eb0;
        }
    }
    ctx->pc = 0x3A5E88u;
label_3a5e88:
    // 0x3a5e88: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x3a5e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
label_3a5e8c:
    // 0x3a5e8c: 0x0  nop
    ctx->pc = 0x3a5e8cu;
    // NOP
label_3a5e90:
    // 0x3a5e90: 0x0  nop
    ctx->pc = 0x3a5e90u;
    // NOP
label_3a5e94:
    // 0x3a5e94: 0x0  nop
    ctx->pc = 0x3a5e94u;
    // NOP
label_3a5e98:
    // 0x3a5e98: 0x0  nop
    ctx->pc = 0x3a5e98u;
    // NOP
label_3a5e9c:
    // 0x3a5e9c: 0x0  nop
    ctx->pc = 0x3a5e9cu;
    // NOP
label_3a5ea0:
    // 0x3a5ea0: 0x0  nop
    ctx->pc = 0x3a5ea0u;
    // NOP
label_3a5ea4:
    // 0x3a5ea4: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
label_3a5ea8:
    if (ctx->pc == 0x3A5EA8u) {
        ctx->pc = 0x3A5EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5EA4u;
        // 0x3a5ea8: 0x2442fff0  addiu       $v0, $v0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5EACu;
        goto label_3a5eac;
    }
    ctx->pc = 0x3A5EA4u;
    {
        const bool branch_taken_0x3a5ea4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3A5EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5EA4u;
        // 0x3a5ea8: 0x2442fff0  addiu       $v0, $v0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5ea4) {
            ctx->pc = 0x3A5E90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a5e90;
        }
    }
    ctx->pc = 0x3A5EACu;
label_3a5eac:
    // 0x3a5eac: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a5eacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3a5eb0:
    // 0x3a5eb0: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3a5eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
label_3a5eb4:
    // 0x3a5eb4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3a5eb8:
    if (ctx->pc == 0x3A5EB8u) {
        ctx->pc = 0x3A5EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5EB4u;
        // 0x3a5eb8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5EBCu;
        goto label_3a5ebc;
    }
    ctx->pc = 0x3A5EB4u;
    {
        const bool branch_taken_0x3a5eb4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A5EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5EB4u;
        // 0x3a5eb8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5eb4) {
            ctx->pc = 0x3A5EC4u;
            goto label_3a5ec4;
        }
    }
    ctx->pc = 0x3A5EBCu;
label_3a5ebc:
    // 0x3a5ebc: 0xc1f203e  jal         func_7C80F8
label_3a5ec0:
    if (ctx->pc == 0x3A5EC0u) {
        ctx->pc = 0x3A5EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5EBCu;
        // 0x3a5ec0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5EC4u;
        goto label_3a5ec4;
    }
    ctx->pc = 0x3A5EBCu;
    SET_GPR_U32(ctx, 31, 0x3A5EC4u);
    ctx->pc = 0x3A5EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5EBCu;
    // 0x3a5ec0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3A5EBCu, 0x3A5EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5EC4u;
label_3a5ec4:
    // 0x3a5ec4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3a5ec4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3a5ec8:
    // 0x3a5ec8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3a5ec8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3a5ecc:
    // 0x3a5ecc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3a5eccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a5ed0:
    // 0x3a5ed0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3a5ed0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a5ed4:
    // 0x3a5ed4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a5ed4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a5ed8:
    // 0x3a5ed8: 0x3e00008  jr          $ra
label_3a5edc:
    if (ctx->pc == 0x3A5EDCu) {
        ctx->pc = 0x3A5EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5ED8u;
        // 0x3a5edc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5EE0u;
        goto label_3a5ee0;
    }
    ctx->pc = 0x3A5ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5ED8u;
        // 0x3a5edc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5EE0u;
label_3a5ee0:
    // 0x3a5ee0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a5ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a5ee4:
    // 0x3a5ee4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a5ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a5ee8:
    // 0x3a5ee8: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3a5ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_3a5eec:
    // 0x3a5eec: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3a5eecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3a5ef0:
    // 0x3a5ef0: 0xc0e60b8  jal         func_3982E0
label_3a5ef4:
    if (ctx->pc == 0x3A5EF4u) {
        ctx->pc = 0x3A5EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5EF0u;
        // 0x3a5ef4: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5EF8u;
        goto label_3a5ef8;
    }
    ctx->pc = 0x3A5EF0u;
    SET_GPR_U32(ctx, 31, 0x3A5EF8u);
    ctx->pc = 0x3A5EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5EF0u;
    // 0x3a5ef4: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3A5EF0u, 0x3A5EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5EF8u;
label_3a5ef8:
    // 0x3a5ef8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a5ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a5efc:
    // 0x3a5efc: 0x3e00008  jr          $ra
label_3a5f00:
    if (ctx->pc == 0x3A5F00u) {
        ctx->pc = 0x3A5F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5EFCu;
        // 0x3a5f00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5F04u;
        goto label_3a5f04;
    }
    ctx->pc = 0x3A5EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5EFCu;
        // 0x3a5f00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5F04u;
label_3a5f04:
    // 0x3a5f04: 0x0  nop
    ctx->pc = 0x3a5f04u;
    // NOP
label_3a5f08:
    // 0x3a5f08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a5f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a5f0c:
    // 0x3a5f0c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a5f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3a5f10:
    // 0x3a5f10: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a5f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a5f14:
    // 0x3a5f14: 0x2442f3e8  addiu       $v0, $v0, -0xC18
    ctx->pc = 0x3a5f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964200));
label_3a5f18:
    // 0x3a5f18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a5f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3a5f1c:
    // 0x3a5f1c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a5f1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3a5f20:
    // 0x3a5f20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a5f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a5f24:
    // 0x3a5f24: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a5f24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a5f28:
    // 0x3a5f28: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a5f28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3a5f2c:
    // 0x3a5f2c: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a5f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_3a5f30:
    // 0x3a5f30: 0xc0e97fc  jal         func_3A5FF0
label_3a5f34:
    if (ctx->pc == 0x3A5F34u) {
        ctx->pc = 0x3A5F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5F30u;
        // 0x3a5f34: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5F38u;
        goto label_3a5f38;
    }
    ctx->pc = 0x3A5F30u;
    SET_GPR_U32(ctx, 31, 0x3A5F38u);
    ctx->pc = 0x3A5F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5F30u;
    // 0x3a5f34: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5FF0u, 0x3A5F30u, 0x3A5F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5F38u;
label_3a5f38:
    // 0x3a5f38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a5f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a5f3c:
    // 0x3a5f3c: 0xc0e94a2  jal         func_3A5288
label_3a5f40:
    if (ctx->pc == 0x3A5F40u) {
        ctx->pc = 0x3A5F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5F3Cu;
        // 0x3a5f40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5F44u;
        goto label_3a5f44;
    }
    ctx->pc = 0x3A5F3Cu;
    SET_GPR_U32(ctx, 31, 0x3A5F44u);
    ctx->pc = 0x3A5F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5F3Cu;
    // 0x3a5f40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A5F3Cu, 0x3A5F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5F44u;
label_3a5f44:
    // 0x3a5f44: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a5f44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3a5f48:
    // 0x3a5f48: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_3a5f4c:
    if (ctx->pc == 0x3A5F4Cu) {
        ctx->pc = 0x3A5F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5F48u;
        // 0x3a5f4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5F50u;
        goto label_3a5f50;
    }
    ctx->pc = 0x3A5F48u;
    {
        const bool branch_taken_0x3a5f48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A5F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5F48u;
        // 0x3a5f4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5f48) {
            ctx->pc = 0x3A5F58u;
            goto label_3a5f58;
        }
    }
    ctx->pc = 0x3A5F50u;
label_3a5f50:
    // 0x3a5f50: 0xc0b615a  jal         func_2D8568
label_3a5f54:
    if (ctx->pc == 0x3A5F54u) {
        ctx->pc = 0x3A5F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5F50u;
        // 0x3a5f54: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5F58u;
        goto label_3a5f58;
    }
    ctx->pc = 0x3A5F50u;
    SET_GPR_U32(ctx, 31, 0x3A5F58u);
    ctx->pc = 0x3A5F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5F50u;
    // 0x3a5f54: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A5F50u, 0x3A5F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5F58u;
label_3a5f58:
    // 0x3a5f58: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a5f58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a5f5c:
    // 0x3a5f5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a5f5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a5f60:
    // 0x3a5f60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a5f60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a5f64:
    // 0x3a5f64: 0x3e00008  jr          $ra
label_3a5f68:
    if (ctx->pc == 0x3A5F68u) {
        ctx->pc = 0x3A5F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5F64u;
        // 0x3a5f68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5F6Cu;
        goto label_3a5f6c;
    }
    ctx->pc = 0x3A5F64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5F64u;
        // 0x3a5f68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5F64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5F6Cu;
label_3a5f6c:
    // 0x3a5f6c: 0x0  nop
    ctx->pc = 0x3a5f6cu;
    // NOP
label_3a5f70:
    // 0x3a5f70: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3a5f70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_3a5f74:
    // 0x3a5f74: 0x3e00008  jr          $ra
label_3a5f78:
    if (ctx->pc == 0x3A5F78u) {
        ctx->pc = 0x3A5F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5F74u;
        // 0x3a5f78: 0x244224d8  addiu       $v0, $v0, 0x24D8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5F7Cu;
        goto label_3a5f7c;
    }
    ctx->pc = 0x3A5F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5F74u;
        // 0x3a5f78: 0x244224d8  addiu       $v0, $v0, 0x24D8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5F74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5F7Cu;
label_3a5f7c:
    // 0x3a5f7c: 0x0  nop
    ctx->pc = 0x3a5f7cu;
    // NOP
}
