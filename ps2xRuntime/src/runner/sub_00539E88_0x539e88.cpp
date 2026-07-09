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

// Function: sub_00539E88
// Address: 0x539e88 - 0x539ef8
void sub_00539E88_0x539e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00539E88_0x539e88");
#endif

    switch (ctx->pc) {
        case 0x539e98u: goto label_539e98;
        case 0x539eacu: goto label_539eac;
        case 0x539ec8u: goto label_539ec8;
        case 0x539edcu: goto label_539edc;
        default: break;
    }

    ctx->pc = 0x539e88u;

    // 0x539e88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x539e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x539e8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x539e8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x539e90: 0xc11aed6  jal         func_46BB58
    ctx->pc = 0x539E90u;
    SET_GPR_U32(ctx, 31, 0x539E98u);
    ctx->pc = 0x539E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539E90u;
    // 0x539e94: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BB58u, 0x539E90u, 0x539E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539E98u;
label_539e98:
    // 0x539e98: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x539e98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x539e9c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x539e9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539ea0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x539ea0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539ea4: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x539EA4u;
    SET_GPR_U32(ctx, 31, 0x539EACu);
    ctx->pc = 0x539EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539EA4u;
    // 0x539ea8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x539EA4u, 0x539EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539EACu;
label_539eac:
    // 0x539eac: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x539eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x539eb0: 0xaf828df4  sw          $v0, -0x720C($gp)
    ctx->pc = 0x539eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938100), GPR_U32(ctx, 2));
    // 0x539eb4: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x539eb4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x539eb8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x539eb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539ebc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x539ebcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539ec0: 0xc14e580  jal         func_539600
    ctx->pc = 0x539EC0u;
    SET_GPR_U32(ctx, 31, 0x539EC8u);
    ctx->pc = 0x539EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539EC0u;
    // 0x539ec4: 0xa4400006  sh          $zero, 0x6($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x539600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539600u, 0x539EC0u, 0x539EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539EC8u;
label_539ec8:
    // 0x539ec8: 0x93838df1  lbu         $v1, -0x720F($gp)
    ctx->pc = 0x539ec8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938097)));
    // 0x539ecc: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x539ECCu;
    {
        const bool branch_taken_0x539ecc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x539ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539ECCu;
        // 0x539ed0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x539ecc) {
            ctx->pc = 0x539EECu;
            goto label_539eec;
        }
    }
    ctx->pc = 0x539ED4u;
    // 0x539ed4: 0xc14e920  jal         func_53A480
    ctx->pc = 0x539ED4u;
    SET_GPR_U32(ctx, 31, 0x539EDCu);
    ctx->pc = 0x53A480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A480u, 0x539ED4u, 0x539EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539EDCu;
label_539edc:
    // 0x539edc: 0x93828df1  lbu         $v0, -0x720F($gp)
    ctx->pc = 0x539edcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938097)));
    // 0x539ee0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x539ee0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x539ee4: 0xa3828df1  sb          $v0, -0x720F($gp)
    ctx->pc = 0x539ee4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938097), (uint8_t)GPR_U32(ctx, 2));
    // 0x539ee8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x539ee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_539eec:
    // 0x539eec: 0x3e00008  jr          $ra
    ctx->pc = 0x539EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x539EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539EECu;
        // 0x539ef0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x539EECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x539EF4u;
    // 0x539ef4: 0x0  nop
    ctx->pc = 0x539ef4u;
    // NOP
}
