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

// Function: sub_00710E70
// Address: 0x710e70 - 0x710f38
void sub_00710E70_0x710e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00710E70_0x710e70");
#endif

    switch (ctx->pc) {
        case 0x710ebcu: goto label_710ebc;
        case 0x710f00u: goto label_710f00;
        case 0x710f08u: goto label_710f08;
        default: break;
    }

    ctx->pc = 0x710e70u;

    // 0x710e70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x710e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x710e74: 0x9382cbd5  lbu         $v0, -0x342B($gp)
    ctx->pc = 0x710e74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953941)));
    // 0x710e78: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x710e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x710e7c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x710e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x710e80: 0x30f000ff  andi        $s0, $a3, 0xFF
    ctx->pc = 0x710e80u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x710e84: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x710e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x710e88: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x710e88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x710e8c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x710e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x710e90: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x710e90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x710e94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x710e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x710e98: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x710E98u;
    {
        const bool branch_taken_0x710e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x710E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710E98u;
        // 0x710e9c: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710e98) {
            ctx->pc = 0x710EC4u;
            goto label_710ec4;
        }
    }
    ctx->pc = 0x710EA0u;
    // 0x710ea0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x710ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x710ea4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x710ea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x710ea8: 0x24428728  addiu       $v0, $v0, -0x78D8
    ctx->pc = 0x710ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936360));
    // 0x710eac: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x710eacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x710eb0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x710eb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x710eb4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x710EB4u;
    SET_GPR_U32(ctx, 31, 0x710EBCu);
    ctx->pc = 0x710EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710EB4u;
    // 0x710eb8: 0xaf825464  sw          $v0, 0x5464($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21604), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x710EB4u, 0x710EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710EBCu;
label_710ebc:
    // 0x710ebc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x710ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x710ec0: 0xa383cbd5  sb          $v1, -0x342B($gp)
    ctx->pc = 0x710ec0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953941), (uint8_t)GPR_U32(ctx, 3));
label_710ec4:
    // 0x710ec4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x710ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x710ec8: 0x8c632bd4  lw          $v1, 0x2BD4($v1)
    ctx->pc = 0x710ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912BD4u));
    // 0x710ecc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x710eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x710ed0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x710ed0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x710ed4: 0xac222bd0  sw          $v0, 0x2BD0($at)
    ctx->pc = 0x710ed4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912BD0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912BD0u, _value); } while (0);
    // 0x710ed8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x710ed8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x710edc: 0xac202bcc  sw          $zero, 0x2BCC($at)
    ctx->pc = 0x710edcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912BCCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912BCCu, _value); } while (0);
    // 0x710ee0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x710ee0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x710ee4: 0xac202bc8  sw          $zero, 0x2BC8($at)
    ctx->pc = 0x710ee4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912BC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912BC8u, _value); } while (0);
    // 0x710ee8: 0xa070000c  sb          $s0, 0xC($v1)
    ctx->pc = 0x710ee8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 16));
    // 0x710eec: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x710eecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
    // 0x710ef0: 0x8f84cbc8  lw          $a0, -0x3438($gp)
    ctx->pc = 0x710ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953928)));
    // 0x710ef4: 0xac720004  sw          $s2, 0x4($v1)
    ctx->pc = 0x710ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 18));
    // 0x710ef8: 0xc1f7264  jal         func_7DC990
    ctx->pc = 0x710EF8u;
    SET_GPR_U32(ctx, 31, 0x710F00u);
    ctx->pc = 0x710EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710EF8u;
    // 0x710efc: 0xac730008  sw          $s3, 0x8($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC990u, 0x710EF8u, 0x710F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710F00u;
label_710f00:
    // 0x710f00: 0xc1d3306  jal         func_74CC18
    ctx->pc = 0x710F00u;
    SET_GPR_U32(ctx, 31, 0x710F08u);
    ctx->pc = 0x74CC18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CC18u, 0x710F00u, 0x710F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710F08u;
label_710f08:
    // 0x710f08: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x710f08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x710f0c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x710f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x710f10: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x710f10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x710f14: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x710f14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x710f18: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x710f18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x710f1c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x710f1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x710f20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x710f20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x710f24: 0xac628738  sw          $v0, -0x78C8($v1)
    ctx->pc = 0x710f24u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x938738u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938738u, _value); } while (0);
    // 0x710f28: 0xa380cbcc  sb          $zero, -0x3434($gp)
    ctx->pc = 0x710f28u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953932), (uint8_t)GPR_U32(ctx, 0));
    // 0x710f2c: 0x3e00008  jr          $ra
    ctx->pc = 0x710F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x710F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710F2Cu;
        // 0x710f30: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x710F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x710F34u;
    // 0x710f34: 0x0  nop
    ctx->pc = 0x710f34u;
    // NOP
}
