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

// Function: sub_00741E50
// Address: 0x741e50 - 0x741f08
void sub_00741E50_0x741e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00741E50_0x741e50");
#endif

    switch (ctx->pc) {
        case 0x741e88u: goto label_741e88;
        case 0x741eb0u: goto label_741eb0;
        case 0x741ed0u: goto label_741ed0;
        case 0x741ed8u: goto label_741ed8;
        case 0x741eecu: goto label_741eec;
        default: break;
    }

    ctx->pc = 0x741e50u;

    // 0x741e50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x741e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x741e54: 0x3c087261  lui         $t0, 0x7261
    ctx->pc = 0x741e54u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)29281 << 16));
    // 0x741e58: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x741e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x741e5c: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x741e5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x741e60: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x741e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x741e64: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x741e64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741e68: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x741e68u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x741e6c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x741e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x741e70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x741e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x741e74: 0x2785cd6c  addiu       $a1, $gp, -0x3294
    ctx->pc = 0x741e74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294954348));
    // 0x741e78: 0x35086e64  ori         $t0, $t0, 0x6E64
    ctx->pc = 0x741e78u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)28260);
    // 0x741e7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x741e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741e80: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x741E80u;
    SET_GPR_U32(ctx, 31, 0x741E88u);
    ctx->pc = 0x741E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741E80u;
    // 0x741e84: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x741E80u, 0x741E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741E88u;
label_741e88:
    // 0x741e88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x741e88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741e8c: 0x3c050074  lui         $a1, 0x74
    ctx->pc = 0x741e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)116 << 16));
    // 0x741e90: 0x3c060074  lui         $a2, 0x74
    ctx->pc = 0x741e90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)116 << 16));
    // 0x741e94: 0x3c080074  lui         $t0, 0x74
    ctx->pc = 0x741e94u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)116 << 16));
    // 0x741e98: 0x25081d38  addiu       $t0, $t0, 0x1D38
    ctx->pc = 0x741e98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 7480));
    // 0x741e9c: 0x24a51c10  addiu       $a1, $a1, 0x1C10
    ctx->pc = 0x741e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7184));
    // 0x741ea0: 0x24c61cb8  addiu       $a2, $a2, 0x1CB8
    ctx->pc = 0x741ea0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7352));
    // 0x741ea4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x741ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741ea8: 0xc206874  jal         func_81A1D0
    ctx->pc = 0x741EA8u;
    SET_GPR_U32(ctx, 31, 0x741EB0u);
    ctx->pc = 0x741EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741EA8u;
    // 0x741eac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1D0u, 0x741EA8u, 0x741EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741EB0u;
label_741eb0:
    // 0x741eb0: 0x3c050074  lui         $a1, 0x74
    ctx->pc = 0x741eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)116 << 16));
    // 0x741eb4: 0x3c060074  lui         $a2, 0x74
    ctx->pc = 0x741eb4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)116 << 16));
    // 0x741eb8: 0x3c070074  lui         $a3, 0x74
    ctx->pc = 0x741eb8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)116 << 16));
    // 0x741ebc: 0x24a51d90  addiu       $a1, $a1, 0x1D90
    ctx->pc = 0x741ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7568));
    // 0x741ec0: 0x24c61e28  addiu       $a2, $a2, 0x1E28
    ctx->pc = 0x741ec0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7720));
    // 0x741ec4: 0x24e71de0  addiu       $a3, $a3, 0x1DE0
    ctx->pc = 0x741ec4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7648));
    // 0x741ec8: 0xc20687a  jal         func_81A1E8
    ctx->pc = 0x741EC8u;
    SET_GPR_U32(ctx, 31, 0x741ED0u);
    ctx->pc = 0x741ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741EC8u;
    // 0x741ecc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1E8u, 0x741EC8u, 0x741ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741ED0u;
label_741ed0:
    // 0x741ed0: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x741ED0u;
    SET_GPR_U32(ctx, 31, 0x741ED8u);
    ctx->pc = 0x741ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741ED0u;
    // 0x741ed4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x741ED0u, 0x741ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741ED8u;
label_741ed8:
    // 0x741ed8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x741ed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741edc: 0xac51000c  sw          $s1, 0xC($v0)
    ctx->pc = 0x741edcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 17));
    // 0x741ee0: 0xa0520000  sb          $s2, 0x0($v0)
    ctx->pc = 0x741ee0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 18));
    // 0x741ee4: 0xc206862  jal         func_81A188
    ctx->pc = 0x741EE4u;
    SET_GPR_U32(ctx, 31, 0x741EECu);
    ctx->pc = 0x741EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741EE4u;
    // 0x741ee8: 0xac510004  sw          $s1, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x741EE4u, 0x741EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741EECu;
label_741eec:
    // 0x741eec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x741eecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x741ef0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x741ef0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x741ef4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x741ef4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x741ef8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x741ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x741efc: 0x3e00008  jr          $ra
    ctx->pc = 0x741EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x741F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741EFCu;
        // 0x741f00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x741EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x741F04u;
    // 0x741f04: 0x0  nop
    ctx->pc = 0x741f04u;
    // NOP
}
