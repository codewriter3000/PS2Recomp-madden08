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

// Function: FUN_003e8208
// Address: 0x3e8208 - 0x3e8290
void FUN_003e8208_0x3e8208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e8208_0x3e8208");
#endif

    switch (ctx->pc) {
        case 0x3e822cu: goto label_3e822c;
        case 0x3e8248u: goto label_3e8248;
        case 0x3e8264u: goto label_3e8264;
        case 0x3e827cu: goto label_3e827c;
        default: break;
    }

    ctx->pc = 0x3e8208u;

    // 0x3e8208: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3e8208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3e820c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3e820cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e8210: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3e8210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3e8214: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x3e8214u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8218: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3e8218u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e821c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3e821cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3e8220: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e8220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8224: 0xc0f9fe8  jal         func_3E7FA0
    ctx->pc = 0x3E8224u;
    SET_GPR_U32(ctx, 31, 0x3E822Cu);
    ctx->pc = 0x3E8228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8224u;
    // 0x3e8228: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E7FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E7FA0u, 0x3E8224u, 0x3E822Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E822Cu;
label_3e822c:
    // 0x3e822c: 0x4410011  bgez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3E822Cu;
    {
        const bool branch_taken_0x3e822c = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x3E8230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E822Cu;
        // 0x3e8230: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e822c) {
            ctx->pc = 0x3E8274u;
            goto label_3e8274;
        }
    }
    ctx->pc = 0x3E8234u;
    // 0x3e8234: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e8234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8238: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e8238u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e823c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3e823cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e8240: 0xc0f9fe8  jal         func_3E7FA0
    ctx->pc = 0x3E8240u;
    SET_GPR_U32(ctx, 31, 0x3E8248u);
    ctx->pc = 0x3E8244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8240u;
    // 0x3e8244: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E7FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E7FA0u, 0x3E8240u, 0x3E8248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8248u;
label_3e8248:
    // 0x3e8248: 0x441000a  bgez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3E8248u;
    {
        const bool branch_taken_0x3e8248 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x3E824Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8248u;
        // 0x3e824c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8248) {
            ctx->pc = 0x3E8274u;
            goto label_3e8274;
        }
    }
    ctx->pc = 0x3E8250u;
    // 0x3e8250: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e8250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8254: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e8254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8258: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3e8258u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e825c: 0xc0f9fe8  jal         func_3E7FA0
    ctx->pc = 0x3E825Cu;
    SET_GPR_U32(ctx, 31, 0x3E8264u);
    ctx->pc = 0x3E8260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E825Cu;
    // 0x3e8260: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E7FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E7FA0u, 0x3E825Cu, 0x3E8264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8264u;
label_3e8264:
    // 0x3e8264: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E8264u;
    {
        const bool branch_taken_0x3e8264 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x3E8268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8264u;
        // 0x3e8268: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8264) {
            ctx->pc = 0x3E8274u;
            goto label_3e8274;
        }
    }
    ctx->pc = 0x3E826Cu;
    // 0x3e826c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3E826Cu;
    {
        const bool branch_taken_0x3e826c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E826Cu;
        // 0x3e8270: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e826c) {
            ctx->pc = 0x3E8280u;
            goto label_3e8280;
        }
    }
    ctx->pc = 0x3E8274u;
label_3e8274:
    // 0x3e8274: 0xc0fa74e  jal         func_3E9D38
    ctx->pc = 0x3E8274u;
    SET_GPR_U32(ctx, 31, 0x3E827Cu);
    ctx->pc = 0x3E8278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8274u;
    // 0x3e8278: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9D38u, 0x3E8274u, 0x3E827Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E827Cu;
label_3e827c:
    // 0x3e827c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3e827cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3e8280:
    // 0x3e8280: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3e8280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e8284: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3e8284u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e8288: 0x3e00008  jr          $ra
    ctx->pc = 0x3E8288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E828Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8288u;
        // 0x3e828c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E8288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E8290u;
}
