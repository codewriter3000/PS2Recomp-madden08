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

// Function: sub_00470BC8
// Address: 0x470bc8 - 0x470c50
void sub_00470BC8_0x470bc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00470BC8_0x470bc8");
#endif

    switch (ctx->pc) {
        case 0x470c08u: goto label_470c08;
        case 0x470c2cu: goto label_470c2c;
        default: break;
    }

    ctx->pc = 0x470bc8u;

    // 0x470bc8: 0x93828272  lbu         $v0, -0x7D8E($gp)
    ctx->pc = 0x470bc8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935154)));
    // 0x470bcc: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x470bccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x470bd0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x470bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x470bd4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x470bd4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470bd8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x470bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x470bdc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x470bdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x470be0: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x470BE0u;
    {
        const bool branch_taken_0x470be0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x470BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470BE0u;
        // 0x470be4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470be0) {
            ctx->pc = 0x470C38u;
            goto label_470c38;
        }
    }
    ctx->pc = 0x470BE8u;
    // 0x470be8: 0x93828272  lbu         $v0, -0x7D8E($gp)
    ctx->pc = 0x470be8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935154)));
    // 0x470bec: 0x24110034  addiu       $s1, $zero, 0x34
    ctx->pc = 0x470becu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x470bf0: 0x3c100085  lui         $s0, 0x85
    ctx->pc = 0x470bf0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)133 << 16));
    // 0x470bf4: 0x511018  mult        $v0, $v0, $s1
    ctx->pc = 0x470bf4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x470bf8: 0x26103600  addiu       $s0, $s0, 0x3600
    ctx->pc = 0x470bf8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 13824));
    // 0x470bfc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x470bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x470c00: 0xc19bcfa  jal         func_66F3E8
    ctx->pc = 0x470C00u;
    SET_GPR_U32(ctx, 31, 0x470C08u);
    ctx->pc = 0x470C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x470C00u;
    // 0x470c04: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3E8u, 0x470C00u, 0x470C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x470C08u;
label_470c08:
    // 0x470c08: 0x93878272  lbu         $a3, -0x7D8E($gp)
    ctx->pc = 0x470c08u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935154)));
    // 0x470c0c: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x470c0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x470c10: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x470c10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x470c14: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x470c14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470c18: 0xf13818  mult        $a3, $a3, $s1
    ctx->pc = 0x470c18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x470c1c: 0x24a55660  addiu       $a1, $a1, 0x5660
    ctx->pc = 0x470c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22112));
    // 0x470c20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x470c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470c24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x470C24u;
    SET_GPR_U32(ctx, 31, 0x470C2Cu);
    ctx->pc = 0x470C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x470C24u;
    // 0x470c28: 0xf03821  addu        $a3, $a3, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x470C24u, 0x470C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x470C2Cu;
label_470c2c:
    // 0x470c2c: 0x93838272  lbu         $v1, -0x7D8E($gp)
    ctx->pc = 0x470c2cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935154)));
    // 0x470c30: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x470c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x470c34: 0xa3838272  sb          $v1, -0x7D8E($gp)
    ctx->pc = 0x470c34u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935154), (uint8_t)GPR_U32(ctx, 3));
label_470c38:
    // 0x470c38: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x470c38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x470c3c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x470c3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x470c40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x470c40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x470c44: 0x3e00008  jr          $ra
    ctx->pc = 0x470C44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x470C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470C44u;
        // 0x470c48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x470C44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x470C4Cu;
    // 0x470c4c: 0x0  nop
    ctx->pc = 0x470c4cu;
    // NOP
}
