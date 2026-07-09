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

// Function: sub_00830EA0
// Address: 0x830ea0 - 0x830ee8
void sub_00830EA0_0x830ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00830EA0_0x830ea0");
#endif

    switch (ctx->pc) {
        case 0x830ec4u: goto label_830ec4;
        default: break;
    }

    ctx->pc = 0x830ea0u;

    // 0x830ea0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x830ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x830ea4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x830ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x830ea8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x830ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x830eac: 0x806215e8  lb          $v0, 0x15E8($v1)
    ctx->pc = 0x830eacu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8915E8u));
    // 0x830eb0: 0x247015e8  addiu       $s0, $v1, 0x15E8
    ctx->pc = 0x830eb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 5608));
    // 0x830eb4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x830EB4u;
    {
        const bool branch_taken_0x830eb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x830EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x830EB4u;
        // 0x830eb8: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x830eb4) {
            ctx->pc = 0x830EC4u;
            goto label_830ec4;
        }
    }
    ctx->pc = 0x830EBCu;
    // 0x830ebc: 0xc20c38c  jal         func_830E30
    ctx->pc = 0x830EBCu;
    SET_GPR_U32(ctx, 31, 0x830EC4u);
    ctx->pc = 0x830E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830E30u, 0x830EBCu, 0x830EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x830EC4u;
label_830ec4:
    // 0x830ec4: 0x82020004  lb          $v0, 0x4($s0)
    ctx->pc = 0x830ec4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x830ec8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x830ec8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x830ecc: 0x38420054  xori        $v0, $v0, 0x54
    ctx->pc = 0x830eccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)84);
    // 0x830ed0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x830ed0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x830ed4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x830ed4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x830ed8: 0x3e00008  jr          $ra
    ctx->pc = 0x830ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x830EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x830ED8u;
        // 0x830edc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x830ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x830EE0u;
    // 0x830ee0: 0xb4e30000  sdr         $v1, 0x0($a3)
    ctx->pc = 0x830ee0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x830ee4: 0x0  nop
    ctx->pc = 0x830ee4u;
    // NOP
}
