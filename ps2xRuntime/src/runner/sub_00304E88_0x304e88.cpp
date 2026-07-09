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

// Function: sub_00304E88
// Address: 0x304e88 - 0x304f88
void sub_00304E88_0x304e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00304E88_0x304e88");
#endif

    switch (ctx->pc) {
        case 0x304e88u: goto label_304e88;
        case 0x304e8cu: goto label_304e8c;
        case 0x304e90u: goto label_304e90;
        case 0x304e94u: goto label_304e94;
        case 0x304e98u: goto label_304e98;
        case 0x304e9cu: goto label_304e9c;
        case 0x304ea0u: goto label_304ea0;
        case 0x304ea4u: goto label_304ea4;
        case 0x304ea8u: goto label_304ea8;
        case 0x304eacu: goto label_304eac;
        case 0x304eb0u: goto label_304eb0;
        case 0x304eb4u: goto label_304eb4;
        case 0x304eb8u: goto label_304eb8;
        case 0x304ebcu: goto label_304ebc;
        case 0x304ec0u: goto label_304ec0;
        case 0x304ec4u: goto label_304ec4;
        case 0x304ec8u: goto label_304ec8;
        case 0x304eccu: goto label_304ecc;
        case 0x304ed0u: goto label_304ed0;
        case 0x304ed4u: goto label_304ed4;
        case 0x304ed8u: goto label_304ed8;
        case 0x304edcu: goto label_304edc;
        case 0x304ee0u: goto label_304ee0;
        case 0x304ee4u: goto label_304ee4;
        case 0x304ee8u: goto label_304ee8;
        case 0x304eecu: goto label_304eec;
        case 0x304ef0u: goto label_304ef0;
        case 0x304ef4u: goto label_304ef4;
        case 0x304ef8u: goto label_304ef8;
        case 0x304efcu: goto label_304efc;
        case 0x304f00u: goto label_304f00;
        case 0x304f04u: goto label_304f04;
        case 0x304f08u: goto label_304f08;
        case 0x304f0cu: goto label_304f0c;
        case 0x304f10u: goto label_304f10;
        case 0x304f14u: goto label_304f14;
        case 0x304f18u: goto label_304f18;
        case 0x304f1cu: goto label_304f1c;
        case 0x304f20u: goto label_304f20;
        case 0x304f24u: goto label_304f24;
        case 0x304f28u: goto label_304f28;
        case 0x304f2cu: goto label_304f2c;
        case 0x304f30u: goto label_304f30;
        case 0x304f34u: goto label_304f34;
        case 0x304f38u: goto label_304f38;
        case 0x304f3cu: goto label_304f3c;
        case 0x304f40u: goto label_304f40;
        case 0x304f44u: goto label_304f44;
        case 0x304f48u: goto label_304f48;
        case 0x304f4cu: goto label_304f4c;
        case 0x304f50u: goto label_304f50;
        case 0x304f54u: goto label_304f54;
        case 0x304f58u: goto label_304f58;
        case 0x304f5cu: goto label_304f5c;
        case 0x304f60u: goto label_304f60;
        case 0x304f64u: goto label_304f64;
        case 0x304f68u: goto label_304f68;
        case 0x304f6cu: goto label_304f6c;
        case 0x304f70u: goto label_304f70;
        case 0x304f74u: goto label_304f74;
        case 0x304f78u: goto label_304f78;
        case 0x304f7cu: goto label_304f7c;
        case 0x304f80u: goto label_304f80;
        case 0x304f84u: goto label_304f84;
        default: break;
    }

    ctx->pc = 0x304e88u;

label_304e88:
    // 0x304e88: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x304e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_304e8c:
    // 0x304e8c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x304e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_304e90:
    // 0x304e90: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x304e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_304e94:
    // 0x304e94: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x304e94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_304e98:
    // 0x304e98: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x304e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_304e9c:
    // 0x304e9c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x304e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_304ea0:
    // 0x304ea0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x304ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_304ea4:
    // 0x304ea4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x304ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_304ea8:
    // 0x304ea8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x304ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_304eac:
    // 0x304eac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x304eacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_304eb0:
    // 0x304eb0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x304eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_304eb4:
    // 0x304eb4: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
label_304eb8:
    if (ctx->pc == 0x304EB8u) {
        ctx->pc = 0x304EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304EB4u;
        // 0x304eb8: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304EBCu;
        goto label_304ebc;
    }
    ctx->pc = 0x304EB4u;
    {
        const bool branch_taken_0x304eb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x304EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304EB4u;
        // 0x304eb8: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304eb4) {
            ctx->pc = 0x304F5Cu;
            goto label_304f5c;
        }
    }
    ctx->pc = 0x304EBCu;
label_304ebc:
    // 0x304ebc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x304ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_304ec0:
    // 0x304ec0: 0x8c500050  lw          $s0, 0x50($v0)
    ctx->pc = 0x304ec0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
label_304ec4:
    // 0x304ec4: 0x12000025  beqz        $s0, . + 4 + (0x25 << 2)
label_304ec8:
    if (ctx->pc == 0x304EC8u) {
        ctx->pc = 0x304EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304EC4u;
        // 0x304ec8: 0x3c160089  lui         $s6, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304ECCu;
        goto label_304ecc;
    }
    ctx->pc = 0x304EC4u;
    {
        const bool branch_taken_0x304ec4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x304EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304EC4u;
        // 0x304ec8: 0x3c160089  lui         $s6, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304ec4) {
            ctx->pc = 0x304F5Cu;
            goto label_304f5c;
        }
    }
    ctx->pc = 0x304ECCu;
label_304ecc:
    // 0x304ecc: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x304eccu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
label_304ed0:
    // 0x304ed0: 0x3631c03f  ori         $s1, $s1, 0xC03F
    ctx->pc = 0x304ed0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)49215);
label_304ed4:
    // 0x304ed4: 0x3c150097  lui         $s5, 0x97
    ctx->pc = 0x304ed4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)151 << 16));
label_304ed8:
    // 0x304ed8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x304ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_304edc:
    // 0x304edc: 0x0  nop
    ctx->pc = 0x304edcu;
    // NOP
label_304ee0:
    // 0x304ee0: 0x8e120050  lw          $s2, 0x50($s0)
    ctx->pc = 0x304ee0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_304ee4:
    // 0x304ee4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x304ee4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_304ee8:
    // 0x304ee8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x304ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_304eec:
    // 0x304eec: 0x60f809  jalr        $v1
label_304ef0:
    if (ctx->pc == 0x304EF0u) {
        ctx->pc = 0x304EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304EECu;
        // 0x304ef0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304EF4u;
        goto label_304ef4;
    }
    ctx->pc = 0x304EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x304EF4u);
        ctx->pc = 0x304EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304EECu;
        // 0x304ef0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x304EECu, 0x304EF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x304EF4u;
label_304ef4:
    // 0x304ef4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x304ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_304ef8:
    // 0x304ef8: 0xc0c116e  jal         func_3045B8
label_304efc:
    if (ctx->pc == 0x304EFCu) {
        ctx->pc = 0x304EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304EF8u;
        // 0x304efc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304F00u;
        goto label_304f00;
    }
    ctx->pc = 0x304EF8u;
    SET_GPR_U32(ctx, 31, 0x304F00u);
    ctx->pc = 0x304EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304EF8u;
    // 0x304efc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3045B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3045B8u, 0x304EF8u, 0x304F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304F00u;
label_304f00:
    // 0x304f00: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
label_304f04:
    if (ctx->pc == 0x304F04u) {
        ctx->pc = 0x304F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304F00u;
        // 0x304f04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304F08u;
        goto label_304f08;
    }
    ctx->pc = 0x304F00u;
    {
        const bool branch_taken_0x304f00 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x304F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304F00u;
        // 0x304f04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304f00) {
            ctx->pc = 0x304F1Cu;
            goto label_304f1c;
        }
    }
    ctx->pc = 0x304F08u;
label_304f08:
    // 0x304f08: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x304f08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_304f0c:
    // 0x304f0c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x304f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_304f10:
    // 0x304f10: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x304f10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_304f14:
    // 0x304f14: 0xc0beb5a  jal         func_2FAD68
label_304f18:
    if (ctx->pc == 0x304F18u) {
        ctx->pc = 0x304F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304F14u;
        // 0x304f18: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304F1Cu;
        goto label_304f1c;
    }
    ctx->pc = 0x304F14u;
    SET_GPR_U32(ctx, 31, 0x304F1Cu);
    ctx->pc = 0x304F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304F14u;
    // 0x304f18: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FAD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FAD68u, 0x304F14u, 0x304F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304F1Cu;
label_304f1c:
    // 0x304f1c: 0x8ec41634  lw          $a0, 0x1634($s6)
    ctx->pc = 0x304f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 5684)));
label_304f20:
    // 0x304f20: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x304f20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_304f24:
    // 0x304f24: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_304f28:
    if (ctx->pc == 0x304F28u) {
        ctx->pc = 0x304F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304F24u;
        // 0x304f28: 0x8ea23148  lw          $v0, 0x3148($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12616)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304F2Cu;
        goto label_304f2c;
    }
    ctx->pc = 0x304F24u;
    {
        const bool branch_taken_0x304f24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x304F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304F24u;
        // 0x304f28: 0x8ea23148  lw          $v0, 0x3148($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304f24) {
            ctx->pc = 0x304F3Cu;
            goto label_304f3c;
        }
    }
    ctx->pc = 0x304F2Cu;
label_304f2c:
    // 0x304f2c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_304f30:
    if (ctx->pc == 0x304F30u) {
        ctx->pc = 0x304F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304F2Cu;
        // 0x304f30: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304F34u;
        goto label_304f34;
    }
    ctx->pc = 0x304F2Cu;
    {
        const bool branch_taken_0x304f2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x304f2c) {
            ctx->pc = 0x304F30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x304F2Cu;
            // 0x304f30: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x304F40u;
            goto label_304f40;
        }
    }
    ctx->pc = 0x304F34u;
label_304f34:
    // 0x304f34: 0xc0c7b1e  jal         func_31EC78
label_304f38:
    if (ctx->pc == 0x304F38u) {
        ctx->pc = 0x304F3Cu;
        goto label_304f3c;
    }
    ctx->pc = 0x304F34u;
    SET_GPR_U32(ctx, 31, 0x304F3Cu);
    ctx->pc = 0x31EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EC78u, 0x304F34u, 0x304F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304F3Cu;
label_304f3c:
    // 0x304f3c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x304f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_304f40:
    // 0x304f40: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x304f40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_304f44:
    // 0x304f44: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x304f44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_304f48:
    // 0x304f48: 0x60f809  jalr        $v1
label_304f4c:
    if (ctx->pc == 0x304F4Cu) {
        ctx->pc = 0x304F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304F48u;
        // 0x304f4c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304F50u;
        goto label_304f50;
    }
    ctx->pc = 0x304F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x304F50u);
        ctx->pc = 0x304F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304F48u;
        // 0x304f4c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x304F48u, 0x304F50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x304F50u;
label_304f50:
    // 0x304f50: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x304f50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_304f54:
    // 0x304f54: 0x5600ffe2  bnel        $s0, $zero, . + 4 + (-0x1E << 2)
label_304f58:
    if (ctx->pc == 0x304F58u) {
        ctx->pc = 0x304F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304F54u;
        // 0x304f58: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304F5Cu;
        goto label_304f5c;
    }
    ctx->pc = 0x304F54u;
    {
        const bool branch_taken_0x304f54 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x304f54) {
            ctx->pc = 0x304F58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x304F54u;
            // 0x304f58: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x304EE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_304ee0;
        }
    }
    ctx->pc = 0x304F5Cu;
label_304f5c:
    // 0x304f5c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x304f5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_304f60:
    // 0x304f60: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x304f60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_304f64:
    // 0x304f64: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x304f64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_304f68:
    // 0x304f68: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x304f68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_304f6c:
    // 0x304f6c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x304f6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_304f70:
    // 0x304f70: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x304f70u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_304f74:
    // 0x304f74: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x304f74u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_304f78:
    // 0x304f78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x304f78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_304f7c:
    // 0x304f7c: 0x3e00008  jr          $ra
label_304f80:
    if (ctx->pc == 0x304F80u) {
        ctx->pc = 0x304F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304F7Cu;
        // 0x304f80: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304F84u;
        goto label_304f84;
    }
    ctx->pc = 0x304F7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x304F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304F7Cu;
        // 0x304f80: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x304F7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x304F84u;
label_304f84:
    // 0x304f84: 0x0  nop
    ctx->pc = 0x304f84u;
    // NOP
}
