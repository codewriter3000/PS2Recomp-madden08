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

// Function: sub_007F70C8
// Address: 0x7f70c8 - 0x7f7150
void sub_007F70C8_0x7f70c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F70C8_0x7f70c8");
#endif

    switch (ctx->pc) {
        case 0x7f7140u: goto label_7f7140;
        default: break;
    }

    ctx->pc = 0x7f70c8u;

    // 0x7f70c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7f70c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7f70cc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x7f70ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f70d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f70d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f70d4: 0x2cc20015  sltiu       $v0, $a2, 0x15
    ctx->pc = 0x7f70d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x7f70d8: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7F70D8u;
    {
        const bool branch_taken_0x7f70d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F70DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F70D8u;
        // 0x7f70dc: 0xa0402d  daddu       $t0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f70d8) {
            ctx->pc = 0x7F712Cu;
            goto label_7f712c;
        }
    }
    ctx->pc = 0x7F70E0u;
    // 0x7f70e0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7f70e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7f70e4: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x7f70e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x7f70e8: 0x244217c0  addiu       $v0, $v0, 0x17C0
    ctx->pc = 0x7f70e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6080));
    // 0x7f70ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7f70ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7f70f0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7f70f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7f70f4: 0x800008  jr          $a0
    ctx->pc = 0x7F70F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7F70FCu: goto label_7f70fc;
            case 0x7F7108u: goto label_7f7108;
            case 0x7F7114u: goto label_7f7114;
            case 0x7F7120u: goto label_7f7120;
            case 0x7F712Cu: goto label_7f712c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F70F4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7F70FCu;
label_7f70fc:
    // 0x7f70fc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7f70fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7f7100: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7F7100u;
    {
        const bool branch_taken_0x7f7100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7100u;
        // 0x7f7104: 0x2444ce38  addiu       $a0, $v0, -0x31C8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954552));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7100) {
            ctx->pc = 0x7F7134u;
            goto label_7f7134;
        }
    }
    ctx->pc = 0x7F7108u;
label_7f7108:
    // 0x7f7108: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7f7108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7f710c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7F710Cu;
    {
        const bool branch_taken_0x7f710c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F710Cu;
        // 0x7f7110: 0x2444ce70  addiu       $a0, $v0, -0x3190 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954608));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f710c) {
            ctx->pc = 0x7F7134u;
            goto label_7f7134;
        }
    }
    ctx->pc = 0x7F7114u;
label_7f7114:
    // 0x7f7114: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7f7114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7f7118: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7F7118u;
    {
        const bool branch_taken_0x7f7118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F711Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7118u;
        // 0x7f711c: 0x2444cea8  addiu       $a0, $v0, -0x3158 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954664));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7118) {
            ctx->pc = 0x7F7134u;
            goto label_7f7134;
        }
    }
    ctx->pc = 0x7F7120u;
label_7f7120:
    // 0x7f7120: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7f7120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7f7124: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7F7124u;
    {
        const bool branch_taken_0x7f7124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7124u;
        // 0x7f7128: 0x2444cee0  addiu       $a0, $v0, -0x3120 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954720));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7124) {
            ctx->pc = 0x7F7134u;
            goto label_7f7134;
        }
    }
    ctx->pc = 0x7F712Cu;
label_7f712c:
    // 0x7f712c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7f712cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7f7130: 0x2444cf18  addiu       $a0, $v0, -0x30E8
    ctx->pc = 0x7f7130u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954776));
label_7f7134:
    // 0x7f7134: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x7f7134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7138: 0xc1fd7dc  jal         func_7F5F70
    ctx->pc = 0x7F7138u;
    SET_GPR_U32(ctx, 31, 0x7F7140u);
    ctx->pc = 0x7F713Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7138u;
    // 0x7f713c: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5F70u, 0x7F7138u, 0x7F7140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7140u;
label_7f7140:
    // 0x7f7140: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f7140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f7144: 0x3e00008  jr          $ra
    ctx->pc = 0x7F7144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F7148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7144u;
        // 0x7f7148: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F7144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F714Cu;
    // 0x7f714c: 0x0  nop
    ctx->pc = 0x7f714cu;
    // NOP
}
