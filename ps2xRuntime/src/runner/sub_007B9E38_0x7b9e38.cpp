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

// Function: sub_007B9E38
// Address: 0x7b9e38 - 0x7b9f90
void sub_007B9E38_0x7b9e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B9E38_0x7b9e38");
#endif

    switch (ctx->pc) {
        case 0x7b9e38u: goto label_7b9e38;
        case 0x7b9e3cu: goto label_7b9e3c;
        case 0x7b9e40u: goto label_7b9e40;
        case 0x7b9e44u: goto label_7b9e44;
        case 0x7b9e48u: goto label_7b9e48;
        case 0x7b9e4cu: goto label_7b9e4c;
        case 0x7b9e50u: goto label_7b9e50;
        case 0x7b9e54u: goto label_7b9e54;
        case 0x7b9e58u: goto label_7b9e58;
        case 0x7b9e5cu: goto label_7b9e5c;
        case 0x7b9e60u: goto label_7b9e60;
        case 0x7b9e64u: goto label_7b9e64;
        case 0x7b9e68u: goto label_7b9e68;
        case 0x7b9e6cu: goto label_7b9e6c;
        case 0x7b9e70u: goto label_7b9e70;
        case 0x7b9e74u: goto label_7b9e74;
        case 0x7b9e78u: goto label_7b9e78;
        case 0x7b9e7cu: goto label_7b9e7c;
        case 0x7b9e80u: goto label_7b9e80;
        case 0x7b9e84u: goto label_7b9e84;
        case 0x7b9e88u: goto label_7b9e88;
        case 0x7b9e8cu: goto label_7b9e8c;
        case 0x7b9e90u: goto label_7b9e90;
        case 0x7b9e94u: goto label_7b9e94;
        case 0x7b9e98u: goto label_7b9e98;
        case 0x7b9e9cu: goto label_7b9e9c;
        case 0x7b9ea0u: goto label_7b9ea0;
        case 0x7b9ea4u: goto label_7b9ea4;
        case 0x7b9ea8u: goto label_7b9ea8;
        case 0x7b9eacu: goto label_7b9eac;
        case 0x7b9eb0u: goto label_7b9eb0;
        case 0x7b9eb4u: goto label_7b9eb4;
        case 0x7b9eb8u: goto label_7b9eb8;
        case 0x7b9ebcu: goto label_7b9ebc;
        case 0x7b9ec0u: goto label_7b9ec0;
        case 0x7b9ec4u: goto label_7b9ec4;
        case 0x7b9ec8u: goto label_7b9ec8;
        case 0x7b9eccu: goto label_7b9ecc;
        case 0x7b9ed0u: goto label_7b9ed0;
        case 0x7b9ed4u: goto label_7b9ed4;
        case 0x7b9ed8u: goto label_7b9ed8;
        case 0x7b9edcu: goto label_7b9edc;
        case 0x7b9ee0u: goto label_7b9ee0;
        case 0x7b9ee4u: goto label_7b9ee4;
        case 0x7b9ee8u: goto label_7b9ee8;
        case 0x7b9eecu: goto label_7b9eec;
        case 0x7b9ef0u: goto label_7b9ef0;
        case 0x7b9ef4u: goto label_7b9ef4;
        case 0x7b9ef8u: goto label_7b9ef8;
        case 0x7b9efcu: goto label_7b9efc;
        case 0x7b9f00u: goto label_7b9f00;
        case 0x7b9f04u: goto label_7b9f04;
        case 0x7b9f08u: goto label_7b9f08;
        case 0x7b9f0cu: goto label_7b9f0c;
        case 0x7b9f10u: goto label_7b9f10;
        case 0x7b9f14u: goto label_7b9f14;
        case 0x7b9f18u: goto label_7b9f18;
        case 0x7b9f1cu: goto label_7b9f1c;
        case 0x7b9f20u: goto label_7b9f20;
        case 0x7b9f24u: goto label_7b9f24;
        case 0x7b9f28u: goto label_7b9f28;
        case 0x7b9f2cu: goto label_7b9f2c;
        case 0x7b9f30u: goto label_7b9f30;
        case 0x7b9f34u: goto label_7b9f34;
        case 0x7b9f38u: goto label_7b9f38;
        case 0x7b9f3cu: goto label_7b9f3c;
        case 0x7b9f40u: goto label_7b9f40;
        case 0x7b9f44u: goto label_7b9f44;
        case 0x7b9f48u: goto label_7b9f48;
        case 0x7b9f4cu: goto label_7b9f4c;
        case 0x7b9f50u: goto label_7b9f50;
        case 0x7b9f54u: goto label_7b9f54;
        case 0x7b9f58u: goto label_7b9f58;
        case 0x7b9f5cu: goto label_7b9f5c;
        case 0x7b9f60u: goto label_7b9f60;
        case 0x7b9f64u: goto label_7b9f64;
        case 0x7b9f68u: goto label_7b9f68;
        case 0x7b9f6cu: goto label_7b9f6c;
        case 0x7b9f70u: goto label_7b9f70;
        case 0x7b9f74u: goto label_7b9f74;
        case 0x7b9f78u: goto label_7b9f78;
        case 0x7b9f7cu: goto label_7b9f7c;
        case 0x7b9f80u: goto label_7b9f80;
        case 0x7b9f84u: goto label_7b9f84;
        case 0x7b9f88u: goto label_7b9f88;
        case 0x7b9f8cu: goto label_7b9f8c;
        default: break;
    }

    ctx->pc = 0x7b9e38u;

label_7b9e38:
    // 0x7b9e38: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7b9e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_7b9e3c:
    // 0x7b9e3c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7b9e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_7b9e40:
    // 0x7b9e40: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7b9e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_7b9e44:
    // 0x7b9e44: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7b9e44u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b9e48:
    // 0x7b9e48: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7b9e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_7b9e4c:
    // 0x7b9e4c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7b9e4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7b9e50:
    // 0x7b9e50: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7b9e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_7b9e54:
    // 0x7b9e54: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7b9e54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7b9e58:
    // 0x7b9e58: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7b9e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_7b9e5c:
    // 0x7b9e5c: 0x27845920  addiu       $a0, $gp, 0x5920
    ctx->pc = 0x7b9e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 22816));
label_7b9e60:
    // 0x7b9e60: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7b9e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_7b9e64:
    // 0x7b9e64: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x7b9e64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7b9e68:
    // 0x7b9e68: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7b9e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7b9e6c:
    // 0x7b9e6c: 0x241500ff  addiu       $s5, $zero, 0xFF
    ctx->pc = 0x7b9e6cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_7b9e70:
    // 0x7b9e70: 0xc1ee708  jal         func_7B9C20
label_7b9e74:
    if (ctx->pc == 0x7B9E74u) {
        ctx->pc = 0x7B9E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9E70u;
        // 0x7b9e74: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9E78u;
        goto label_7b9e78;
    }
    ctx->pc = 0x7B9E70u;
    SET_GPR_U32(ctx, 31, 0x7B9E78u);
    ctx->pc = 0x7B9E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9E70u;
    // 0x7b9e74: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B9C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B9C20u, 0x7B9E70u, 0x7B9E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9E78u;
label_7b9e78:
    // 0x7b9e78: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7b9e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7b9e7c:
    // 0x7b9e7c: 0x0  nop
    ctx->pc = 0x7b9e7cu;
    // NOP
label_7b9e80:
    // 0x7b9e80: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7b9e80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7b9e84:
    // 0x7b9e84: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7b9e84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7b9e88:
    // 0x7b9e88: 0xc209c4c  jal         func_827130
label_7b9e8c:
    if (ctx->pc == 0x7B9E8Cu) {
        ctx->pc = 0x7B9E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9E88u;
        // 0x7b9e8c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9E90u;
        goto label_7b9e90;
    }
    ctx->pc = 0x7B9E88u;
    SET_GPR_U32(ctx, 31, 0x7B9E90u);
    ctx->pc = 0x7B9E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9E88u;
    // 0x7b9e8c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827130u, 0x7B9E88u, 0x7B9E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9E90u;
label_7b9e90:
    // 0x7b9e90: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
label_7b9e94:
    if (ctx->pc == 0x7B9E94u) {
        ctx->pc = 0x7B9E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9E90u;
        // 0x7b9e94: 0x321000ff  andi        $s0, $s0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9E98u;
        goto label_7b9e98;
    }
    ctx->pc = 0x7B9E90u;
    {
        const bool branch_taken_0x7b9e90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b9e90) {
            ctx->pc = 0x7B9E94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B9E90u;
            // 0x7b9e94: 0x321000ff  andi        $s0, $s0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B9ED8u;
            goto label_7b9ed8;
        }
    }
    ctx->pc = 0x7B9E98u;
label_7b9e98:
    // 0x7b9e98: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x7b9e98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b9e9c:
    // 0x7b9e9c: 0x8f831b50  lw          $v1, 0x1B50($gp)
    ctx->pc = 0x7b9e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6992)));
label_7b9ea0:
    // 0x7b9ea0: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_7b9ea4:
    if (ctx->pc == 0x7B9EA4u) {
        ctx->pc = 0x7B9EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9EA0u;
        // 0x7b9ea4: 0x93821b54  lbu         $v0, 0x1B54($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6996)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9EA8u;
        goto label_7b9ea8;
    }
    ctx->pc = 0x7B9EA0u;
    {
        const bool branch_taken_0x7b9ea0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B9EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9EA0u;
        // 0x7b9ea4: 0x93821b54  lbu         $v0, 0x1B54($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6996)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9ea0) {
            ctx->pc = 0x7B9EBCu;
            goto label_7b9ebc;
        }
    }
    ctx->pc = 0x7B9EA8u;
label_7b9ea8:
    // 0x7b9ea8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_7b9eac:
    if (ctx->pc == 0x7B9EACu) {
        ctx->pc = 0x7B9EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9EA8u;
        // 0x7b9eac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9EB0u;
        goto label_7b9eb0;
    }
    ctx->pc = 0x7B9EA8u;
    {
        const bool branch_taken_0x7b9ea8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B9EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9EA8u;
        // 0x7b9eac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9ea8) {
            ctx->pc = 0x7B9EC0u;
            goto label_7b9ec0;
        }
    }
    ctx->pc = 0x7B9EB0u;
label_7b9eb0:
    // 0x7b9eb0: 0x60f809  jalr        $v1
label_7b9eb4:
    if (ctx->pc == 0x7B9EB4u) {
        ctx->pc = 0x7B9EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9EB0u;
        // 0x7b9eb4: 0xa3911b54  sb          $s1, 0x1B54($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 6996), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9EB8u;
        goto label_7b9eb8;
    }
    ctx->pc = 0x7B9EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7B9EB8u);
        ctx->pc = 0x7B9EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9EB0u;
        // 0x7b9eb4: 0xa3911b54  sb          $s1, 0x1B54($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 6996), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B9EB0u, 0x7B9EB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B9EB8u;
label_7b9eb8:
    // 0x7b9eb8: 0xa3801b54  sb          $zero, 0x1B54($gp)
    ctx->pc = 0x7b9eb8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 6996), (uint8_t)GPR_U32(ctx, 0));
label_7b9ebc:
    // 0x7b9ebc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7b9ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b9ec0:
    // 0x7b9ec0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7b9ec0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b9ec4:
    // 0x7b9ec4: 0xc209cf0  jal         func_8273C0
label_7b9ec8:
    if (ctx->pc == 0x7B9EC8u) {
        ctx->pc = 0x7B9EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9EC4u;
        // 0x7b9ec8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9ECCu;
        goto label_7b9ecc;
    }
    ctx->pc = 0x7B9EC4u;
    SET_GPR_U32(ctx, 31, 0x7B9ECCu);
    ctx->pc = 0x7B9EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9EC4u;
    // 0x7b9ec8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8273C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8273C0u, 0x7B9EC4u, 0x7B9ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9ECCu;
label_7b9ecc:
    // 0x7b9ecc: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
label_7b9ed0:
    if (ctx->pc == 0x7B9ED0u) {
        ctx->pc = 0x7B9ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9ECCu;
        // 0x7b9ed0: 0x8f831b50  lw          $v1, 0x1B50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6992)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9ED4u;
        goto label_7b9ed4;
    }
    ctx->pc = 0x7B9ECCu;
    {
        const bool branch_taken_0x7b9ecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B9ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9ECCu;
        // 0x7b9ed0: 0x8f831b50  lw          $v1, 0x1B50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9ecc) {
            ctx->pc = 0x7B9EA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b9ea0;
        }
    }
    ctx->pc = 0x7B9ED4u;
label_7b9ed4:
    // 0x7b9ed4: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x7b9ed4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_7b9ed8:
    // 0x7b9ed8: 0x12150003  beq         $s0, $s5, . + 4 + (0x3 << 2)
label_7b9edc:
    if (ctx->pc == 0x7B9EDCu) {
        ctx->pc = 0x7B9EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9ED8u;
        // 0x7b9edc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9EE0u;
        goto label_7b9ee0;
    }
    ctx->pc = 0x7B9ED8u;
    {
        const bool branch_taken_0x7b9ed8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 21));
        ctx->pc = 0x7B9EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9ED8u;
        // 0x7b9edc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9ed8) {
            ctx->pc = 0x7B9EE8u;
            goto label_7b9ee8;
        }
    }
    ctx->pc = 0x7B9EE0u;
label_7b9ee0:
    // 0x7b9ee0: 0x440ffe7  bltz        $v0, . + 4 + (-0x19 << 2)
label_7b9ee4:
    if (ctx->pc == 0x7B9EE4u) {
        ctx->pc = 0x7B9EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9EE0u;
        // 0x7b9ee4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9EE8u;
        goto label_7b9ee8;
    }
    ctx->pc = 0x7B9EE0u;
    {
        const bool branch_taken_0x7b9ee0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7B9EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9EE0u;
        // 0x7b9ee4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9ee0) {
            ctx->pc = 0x7B9E80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b9e80;
        }
    }
    ctx->pc = 0x7B9EE8u;
label_7b9ee8:
    // 0x7b9ee8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7b9ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7b9eec:
    // 0x7b9eec: 0x461001a  bgez        $v1, . + 4 + (0x1A << 2)
label_7b9ef0:
    if (ctx->pc == 0x7B9EF0u) {
        ctx->pc = 0x7B9EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9EECu;
        // 0x7b9ef0: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9EF4u;
        goto label_7b9ef4;
    }
    ctx->pc = 0x7B9EECu;
    {
        const bool branch_taken_0x7b9eec = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x7B9EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9EECu;
        // 0x7b9ef0: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9eec) {
            ctx->pc = 0x7B9F58u;
            goto label_7b9f58;
        }
    }
    ctx->pc = 0x7B9EF4u;
label_7b9ef4:
    // 0x7b9ef4: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
label_7b9ef8:
    if (ctx->pc == 0x7B9EF8u) {
        ctx->pc = 0x7B9EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9EF4u;
        // 0x7b9ef8: 0x2862fffd  slti        $v0, $v1, -0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967293) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9EFCu;
        goto label_7b9efc;
    }
    ctx->pc = 0x7B9EF4u;
    {
        const bool branch_taken_0x7b9ef4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7B9EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9EF4u;
        // 0x7b9ef8: 0x2862fffd  slti        $v0, $v1, -0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967293) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9ef4) {
            ctx->pc = 0x7B9F38u;
            goto label_7b9f38;
        }
    }
    ctx->pc = 0x7B9EFCu;
label_7b9efc:
    // 0x7b9efc: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_7b9f00:
    if (ctx->pc == 0x7B9F00u) {
        ctx->pc = 0x7B9F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9EFCu;
        // 0x7b9f00: 0x3c04000a  lui         $a0, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9F04u;
        goto label_7b9f04;
    }
    ctx->pc = 0x7B9EFCu;
    {
        const bool branch_taken_0x7b9efc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B9F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9EFCu;
        // 0x7b9f00: 0x3c04000a  lui         $a0, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9efc) {
            ctx->pc = 0x7B9F4Cu;
            goto label_7b9f4c;
        }
    }
    ctx->pc = 0x7B9F04u;
label_7b9f04:
    // 0x7b9f04: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x7b9f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_7b9f08:
    // 0x7b9f08: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_7b9f0c:
    if (ctx->pc == 0x7B9F0Cu) {
        ctx->pc = 0x7B9F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9F08u;
        // 0x7b9f0c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9F10u;
        goto label_7b9f10;
    }
    ctx->pc = 0x7B9F08u;
    {
        const bool branch_taken_0x7b9f08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7B9F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9F08u;
        // 0x7b9f0c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9f08) {
            ctx->pc = 0x7B9F28u;
            goto label_7b9f28;
        }
    }
    ctx->pc = 0x7B9F10u;
label_7b9f10:
    // 0x7b9f10: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
label_7b9f14:
    if (ctx->pc == 0x7B9F14u) {
        ctx->pc = 0x7B9F18u;
        goto label_7b9f18;
    }
    ctx->pc = 0x7B9F10u;
    {
        const bool branch_taken_0x7b9f10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7b9f10) {
            ctx->pc = 0x7B9F4Cu;
            goto label_7b9f4c;
        }
    }
    ctx->pc = 0x7B9F18u;
label_7b9f18:
    // 0x7b9f18: 0xc1f8062  jal         func_7E0188
label_7b9f1c:
    if (ctx->pc == 0x7B9F1Cu) {
        ctx->pc = 0x7B9F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9F18u;
        // 0x7b9f1c: 0x34840017  ori         $a0, $a0, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)23);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9F20u;
        goto label_7b9f20;
    }
    ctx->pc = 0x7B9F18u;
    SET_GPR_U32(ctx, 31, 0x7B9F20u);
    ctx->pc = 0x7B9F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9F18u;
    // 0x7b9f1c: 0x34840017  ori         $a0, $a0, 0x17 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)23);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B9F18u, 0x7B9F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9F20u;
label_7b9f20:
    // 0x7b9f20: 0x1000000d  b           . + 4 + (0xD << 2)
label_7b9f24:
    if (ctx->pc == 0x7B9F24u) {
        ctx->pc = 0x7B9F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9F20u;
        // 0x7b9f24: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9F28u;
        goto label_7b9f28;
    }
    ctx->pc = 0x7B9F20u;
    {
        const bool branch_taken_0x7b9f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B9F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9F20u;
        // 0x7b9f24: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9f20) {
            ctx->pc = 0x7B9F58u;
            goto label_7b9f58;
        }
    }
    ctx->pc = 0x7B9F28u;
label_7b9f28:
    // 0x7b9f28: 0xc1f8062  jal         func_7E0188
label_7b9f2c:
    if (ctx->pc == 0x7B9F2Cu) {
        ctx->pc = 0x7B9F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9F28u;
        // 0x7b9f2c: 0x34840013  ori         $a0, $a0, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9F30u;
        goto label_7b9f30;
    }
    ctx->pc = 0x7B9F28u;
    SET_GPR_U32(ctx, 31, 0x7B9F30u);
    ctx->pc = 0x7B9F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9F28u;
    // 0x7b9f2c: 0x34840013  ori         $a0, $a0, 0x13 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B9F28u, 0x7B9F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9F30u;
label_7b9f30:
    // 0x7b9f30: 0x10000009  b           . + 4 + (0x9 << 2)
label_7b9f34:
    if (ctx->pc == 0x7B9F34u) {
        ctx->pc = 0x7B9F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9F30u;
        // 0x7b9f34: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9F38u;
        goto label_7b9f38;
    }
    ctx->pc = 0x7B9F30u;
    {
        const bool branch_taken_0x7b9f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B9F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9F30u;
        // 0x7b9f34: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9f30) {
            ctx->pc = 0x7B9F58u;
            goto label_7b9f58;
        }
    }
    ctx->pc = 0x7B9F38u;
label_7b9f38:
    // 0x7b9f38: 0x3c04000a  lui         $a0, 0xA
    ctx->pc = 0x7b9f38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10 << 16));
label_7b9f3c:
    // 0x7b9f3c: 0xc1f8062  jal         func_7E0188
label_7b9f40:
    if (ctx->pc == 0x7B9F40u) {
        ctx->pc = 0x7B9F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9F3Cu;
        // 0x7b9f40: 0x34840015  ori         $a0, $a0, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9F44u;
        goto label_7b9f44;
    }
    ctx->pc = 0x7B9F3Cu;
    SET_GPR_U32(ctx, 31, 0x7B9F44u);
    ctx->pc = 0x7B9F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9F3Cu;
    // 0x7b9f40: 0x34840015  ori         $a0, $a0, 0x15 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B9F3Cu, 0x7B9F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9F44u;
label_7b9f44:
    // 0x7b9f44: 0x10000004  b           . + 4 + (0x4 << 2)
label_7b9f48:
    if (ctx->pc == 0x7B9F48u) {
        ctx->pc = 0x7B9F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9F44u;
        // 0x7b9f48: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9F4Cu;
        goto label_7b9f4c;
    }
    ctx->pc = 0x7B9F44u;
    {
        const bool branch_taken_0x7b9f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B9F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9F44u;
        // 0x7b9f48: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9f44) {
            ctx->pc = 0x7B9F58u;
            goto label_7b9f58;
        }
    }
    ctx->pc = 0x7B9F4Cu;
label_7b9f4c:
    // 0x7b9f4c: 0xc1f8062  jal         func_7E0188
label_7b9f50:
    if (ctx->pc == 0x7B9F50u) {
        ctx->pc = 0x7B9F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9F4Cu;
        // 0x7b9f50: 0x3484000e  ori         $a0, $a0, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)14);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9F54u;
        goto label_7b9f54;
    }
    ctx->pc = 0x7B9F4Cu;
    SET_GPR_U32(ctx, 31, 0x7B9F54u);
    ctx->pc = 0x7B9F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9F4Cu;
    // 0x7b9f50: 0x3484000e  ori         $a0, $a0, 0xE (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)14);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B9F4Cu, 0x7B9F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9F54u;
label_7b9f54:
    // 0x7b9f54: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7b9f54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_7b9f58:
    // 0x7b9f58: 0x27845920  addiu       $a0, $gp, 0x5920
    ctx->pc = 0x7b9f58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 22816));
label_7b9f5c:
    // 0x7b9f5c: 0xc1ee724  jal         func_7B9C90
label_7b9f60:
    if (ctx->pc == 0x7B9F60u) {
        ctx->pc = 0x7B9F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9F5Cu;
        // 0x7b9f60: 0x8fb00000  lw          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9F64u;
        goto label_7b9f64;
    }
    ctx->pc = 0x7B9F5Cu;
    SET_GPR_U32(ctx, 31, 0x7B9F64u);
    ctx->pc = 0x7B9F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9F5Cu;
    // 0x7b9f60: 0x8fb00000  lw          $s0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B9C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B9C90u, 0x7B9F5Cu, 0x7B9F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9F64u;
label_7b9f64:
    // 0x7b9f64: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7b9f64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7b9f68:
    // 0x7b9f68: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7b9f68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7b9f6c:
    // 0x7b9f6c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7b9f6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7b9f70:
    // 0x7b9f70: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7b9f70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7b9f74:
    // 0x7b9f74: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7b9f74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7b9f78:
    // 0x7b9f78: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7b9f78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7b9f7c:
    // 0x7b9f7c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7b9f7cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7b9f80:
    // 0x7b9f80: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7b9f80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7b9f84:
    // 0x7b9f84: 0x3e00008  jr          $ra
label_7b9f88:
    if (ctx->pc == 0x7B9F88u) {
        ctx->pc = 0x7B9F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9F84u;
        // 0x7b9f88: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9F8Cu;
        goto label_7b9f8c;
    }
    ctx->pc = 0x7B9F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B9F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9F84u;
        // 0x7b9f88: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B9F84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B9F8Cu;
label_7b9f8c:
    // 0x7b9f8c: 0x0  nop
    ctx->pc = 0x7b9f8cu;
    // NOP
}
