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

// Function: sub_001C0938
// Address: 0x1c0938 - 0x1c0990
void sub_001C0938_0x1c0938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0938_0x1c0938");
#endif

    switch (ctx->pc) {
        case 0x1c0938u: goto label_1c0938;
        case 0x1c093cu: goto label_1c093c;
        case 0x1c0940u: goto label_1c0940;
        case 0x1c0944u: goto label_1c0944;
        case 0x1c0948u: goto label_1c0948;
        case 0x1c094cu: goto label_1c094c;
        case 0x1c0950u: goto label_1c0950;
        case 0x1c0954u: goto label_1c0954;
        case 0x1c0958u: goto label_1c0958;
        case 0x1c095cu: goto label_1c095c;
        case 0x1c0960u: goto label_1c0960;
        case 0x1c0964u: goto label_1c0964;
        case 0x1c0968u: goto label_1c0968;
        case 0x1c096cu: goto label_1c096c;
        case 0x1c0970u: goto label_1c0970;
        case 0x1c0974u: goto label_1c0974;
        case 0x1c0978u: goto label_1c0978;
        case 0x1c097cu: goto label_1c097c;
        case 0x1c0980u: goto label_1c0980;
        case 0x1c0984u: goto label_1c0984;
        case 0x1c0988u: goto label_1c0988;
        case 0x1c098cu: goto label_1c098c;
        default: break;
    }

    ctx->pc = 0x1c0938u;

label_1c0938:
    // 0x1c0938: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c0938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1c093c:
    // 0x1c093c: 0x8f83d778  lw          $v1, -0x2888($gp)
    ctx->pc = 0x1c093cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956920)));
label_1c0940:
    // 0x1c0940: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1c0940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_1c0944:
    // 0x1c0944: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c0944u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c0948:
    // 0x1c0948: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c0948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1c094c:
    // 0x1c094c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c094cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c0950:
    // 0x1c0950: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c0950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1c0954:
    // 0x1c0954: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_1c0958:
    if (ctx->pc == 0x1C0958u) {
        ctx->pc = 0x1C0958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0954u;
        // 0x1c0958: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C095Cu;
        goto label_1c095c;
    }
    ctx->pc = 0x1C0954u;
    {
        const bool branch_taken_0x1c0954 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0954u;
        // 0x1c0958: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0954) {
            ctx->pc = 0x1C0964u;
            goto label_1c0964;
        }
    }
    ctx->pc = 0x1C095Cu;
label_1c095c:
    // 0x1c095c: 0x60f809  jalr        $v1
label_1c0960:
    if (ctx->pc == 0x1C0960u) {
        ctx->pc = 0x1C0960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C095Cu;
        // 0x1c0960: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0964u;
        goto label_1c0964;
    }
    ctx->pc = 0x1C095Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1C0964u);
        ctx->pc = 0x1C0960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C095Cu;
        // 0x1c0960: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C095Cu, 0x1C0964u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C0964u;
label_1c0964:
    // 0x1c0964: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_1c0968:
    if (ctx->pc == 0x1C0968u) {
        ctx->pc = 0x1C0968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0964u;
        // 0x1c0968: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C096Cu;
        goto label_1c096c;
    }
    ctx->pc = 0x1C0964u;
    {
        const bool branch_taken_0x1c0964 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c0964) {
            ctx->pc = 0x1C0968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0964u;
            // 0x1c0968: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C097Cu;
            goto label_1c097c;
        }
    }
    ctx->pc = 0x1C096Cu;
label_1c096c:
    // 0x1c096c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c096cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c0970:
    // 0x1c0970: 0xc06fd5a  jal         func_1BF568
label_1c0974:
    if (ctx->pc == 0x1C0974u) {
        ctx->pc = 0x1C0974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0970u;
        // 0x1c0974: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0978u;
        goto label_1c0978;
    }
    ctx->pc = 0x1C0970u;
    SET_GPR_U32(ctx, 31, 0x1C0978u);
    ctx->pc = 0x1C0974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0970u;
    // 0x1c0974: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF568u, 0x1C0970u, 0x1C0978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0978u;
label_1c0978:
    // 0x1c0978: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1c0978u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1c097c:
    // 0x1c097c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c097cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1c0980:
    // 0x1c0980: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c0980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1c0984:
    // 0x1c0984: 0x3e00008  jr          $ra
label_1c0988:
    if (ctx->pc == 0x1C0988u) {
        ctx->pc = 0x1C0988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0984u;
        // 0x1c0988: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C098Cu;
        goto label_1c098c;
    }
    ctx->pc = 0x1C0984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0984u;
        // 0x1c0988: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C098Cu;
label_1c098c:
    // 0x1c098c: 0x0  nop
    ctx->pc = 0x1c098cu;
    // NOP
}
