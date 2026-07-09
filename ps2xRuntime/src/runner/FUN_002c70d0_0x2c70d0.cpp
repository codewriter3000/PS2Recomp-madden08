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

// Function: FUN_002c70d0
// Address: 0x2c70d0 - 0x2c7148
void FUN_002c70d0_0x2c70d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c70d0_0x2c70d0");
#endif

    switch (ctx->pc) {
        case 0x2c70e4u: goto label_2c70e4;
        case 0x2c7104u: goto label_2c7104;
        case 0x2c710cu: goto label_2c710c;
        case 0x2c711cu: goto label_2c711c;
        case 0x2c712cu: goto label_2c712c;
        case 0x2c7134u: goto label_2c7134;
        default: break;
    }

    ctx->pc = 0x2c70d0u;

    // 0x2c70d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c70d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c70d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2c70d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2c70d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c70d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c70dc: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x2C70DCu;
    SET_GPR_U32(ctx, 31, 0x2C70E4u);
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x2C70DCu, 0x2C70E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C70E4u;
label_2c70e4:
    // 0x2c70e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c70e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c70e8: 0x8f8206fc  lw          $v0, 0x6FC($gp)
    ctx->pc = 0x2c70e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1788)));
    // 0x2c70ec: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x2c70ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2c70f0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x2c70f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2c70f4: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x2C70F4u;
    {
        const bool branch_taken_0x2c70f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c70f4) {
            ctx->pc = 0x2C70F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C70F4u;
            // 0x2c70f8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C713Cu;
            goto label_2c713c;
        }
    }
    ctx->pc = 0x2C70FCu;
    // 0x2c70fc: 0xc1ba590  jal         func_6E9640
    ctx->pc = 0x2C70FCu;
    SET_GPR_U32(ctx, 31, 0x2C7104u);
    ctx->pc = 0x6E9640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9640u, 0x2C70FCu, 0x2C7104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7104u;
label_2c7104:
    // 0x2c7104: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x2C7104u;
    SET_GPR_U32(ctx, 31, 0x2C710Cu);
    ctx->pc = 0x2C7108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7104u;
    // 0x2c7108: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x2C7104u, 0x2C710Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C710Cu;
label_2c710c:
    // 0x2c710c: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2C710Cu;
    {
        const bool branch_taken_0x2c710c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c710c) {
            ctx->pc = 0x2C7110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C710Cu;
            // 0x2c7110: 0xaf9006fc  sw          $s0, 0x6FC($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 1788), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C7138u;
            goto label_2c7138;
        }
    }
    ctx->pc = 0x2C7114u;
    // 0x2c7114: 0xc1ee066  jal         func_7B8198
    ctx->pc = 0x2C7114u;
    SET_GPR_U32(ctx, 31, 0x2C711Cu);
    ctx->pc = 0x7B8198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8198u, 0x2C7114u, 0x2C711Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C711Cu;
label_2c711c:
    // 0x2c711c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C711Cu;
    {
        const bool branch_taken_0x2c711c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c711c) {
            ctx->pc = 0x2C712Cu;
            goto label_2c712c;
        }
    }
    ctx->pc = 0x2C7124u;
    // 0x2c7124: 0xc1ee00a  jal         func_7B8028
    ctx->pc = 0x2C7124u;
    SET_GPR_U32(ctx, 31, 0x2C712Cu);
    ctx->pc = 0x7B8028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8028u, 0x2C7124u, 0x2C712Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C712Cu;
label_2c712c:
    // 0x2c712c: 0xc1f82bc  jal         func_7E0AF0
    ctx->pc = 0x2C712Cu;
    SET_GPR_U32(ctx, 31, 0x2C7134u);
    ctx->pc = 0x7E0AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0AF0u, 0x2C712Cu, 0x2C7134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7134u;
label_2c7134:
    // 0x2c7134: 0xaf9006fc  sw          $s0, 0x6FC($gp)
    ctx->pc = 0x2c7134u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1788), GPR_U32(ctx, 16));
label_2c7138:
    // 0x2c7138: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2c7138u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2c713c:
    // 0x2c713c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c713cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c7140: 0x3e00008  jr          $ra
    ctx->pc = 0x2C7140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7140u;
        // 0x2c7144: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7148u;
}
