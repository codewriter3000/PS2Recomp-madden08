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

// Function: sub_00825EB8
// Address: 0x825eb8 - 0x825f38
void sub_00825EB8_0x825eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00825EB8_0x825eb8");
#endif

    switch (ctx->pc) {
        case 0x825ee8u: goto label_825ee8;
        case 0x825f00u: goto label_825f00;
        case 0x825f10u: goto label_825f10;
        default: break;
    }

    ctx->pc = 0x825eb8u;

    // 0x825eb8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x825eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x825ebc: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x825ebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x825ec0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x825ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x825ec4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x825ec4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x825ec8: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x825ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x825ecc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x825eccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x825ed0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x825ed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x825ed4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x825ed4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x825ed8: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x825ed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x825edc: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x825edcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x825ee0: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x825EE0u;
    SET_GPR_U32(ctx, 31, 0x825EE8u);
    ctx->pc = 0x825EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x825EE0u;
    // 0x825ee4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x825EE0u, 0x825EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x825EE8u;
label_825ee8:
    // 0x825ee8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x825ee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x825eec: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x825eecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x825ef0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x825ef0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x825ef4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x825ef4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x825ef8: 0xc209770  jal         func_825DC0
    ctx->pc = 0x825EF8u;
    SET_GPR_U32(ctx, 31, 0x825F00u);
    ctx->pc = 0x825EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x825EF8u;
    // 0x825efc: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825DC0u, 0x825EF8u, 0x825F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x825F00u;
label_825f00:
    // 0x825f00: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x825F00u;
    {
        const bool branch_taken_0x825f00 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x825F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825F00u;
        // 0x825f04: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x825f00) {
            ctx->pc = 0x825F10u;
            goto label_825f10;
        }
    }
    ctx->pc = 0x825F08u;
    // 0x825f08: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x825F08u;
    SET_GPR_U32(ctx, 31, 0x825F10u);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x825F08u, 0x825F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x825F10u;
label_825f10:
    // 0x825f10: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x825f10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x825f14: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x825f14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x825f18: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x825f18u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x825f1c: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x825f1cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x825f20: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x825f20u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x825f24: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x825f24u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x825f28: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x825f28u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x825f2c: 0x3e00008  jr          $ra
    ctx->pc = 0x825F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x825F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825F2Cu;
        // 0x825f30: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x825F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x825F34u;
    // 0x825f34: 0x0  nop
    ctx->pc = 0x825f34u;
    // NOP
}
