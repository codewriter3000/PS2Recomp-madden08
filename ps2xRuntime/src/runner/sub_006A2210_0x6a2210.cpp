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

// Function: sub_006A2210
// Address: 0x6a2210 - 0x6a22c8
void sub_006A2210_0x6a2210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A2210_0x6a2210");
#endif

    switch (ctx->pc) {
        case 0x6a2220u: goto label_6a2220;
        case 0x6a2240u: goto label_6a2240;
        case 0x6a2258u: goto label_6a2258;
        case 0x6a2264u: goto label_6a2264;
        case 0x6a2274u: goto label_6a2274;
        case 0x6a227cu: goto label_6a227c;
        case 0x6a228cu: goto label_6a228c;
        case 0x6a229cu: goto label_6a229c;
        case 0x6a22acu: goto label_6a22ac;
        case 0x6a22b8u: goto label_6a22b8;
        default: break;
    }

    ctx->pc = 0x6a2210u;

    // 0x6a2210: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6a2210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6a2214: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6a2214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6a2218: 0xc194906  jal         func_652418
    ctx->pc = 0x6A2218u;
    SET_GPR_U32(ctx, 31, 0x6A2220u);
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x6A2218u, 0x6A2220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2220u;
label_6a2220:
    // 0x6a2220: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x6A2220u;
    {
        const bool branch_taken_0x6a2220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A2224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2220u;
        // 0x6a2224: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2220) {
            ctx->pc = 0x6A22B8u;
            goto label_6a22b8;
        }
    }
    ctx->pc = 0x6A2228u;
    // 0x6a2228: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a2228u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a222c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x6a222cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x6a2230: 0x24a508a0  addiu       $a1, $a1, 0x8A0
    ctx->pc = 0x6a2230u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2208));
    // 0x6a2234: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a2234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a2238: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A2238u;
    SET_GPR_U32(ctx, 31, 0x6A2240u);
    ctx->pc = 0x6A223Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2238u;
    // 0x6a223c: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A2238u, 0x6A2240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2240u;
label_6a2240:
    // 0x6a2240: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x6a2240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a2244: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x6a2244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6a2248: 0x1462001c  bne         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x6A2248u;
    {
        const bool branch_taken_0x6a2248 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6A224Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2248u;
        // 0x6a224c: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2248) {
            ctx->pc = 0x6A22BCu;
            goto label_6a22bc;
        }
    }
    ctx->pc = 0x6A2250u;
    // 0x6a2250: 0xc1c2ea6  jal         func_70BA98
    ctx->pc = 0x6A2250u;
    SET_GPR_U32(ctx, 31, 0x6A2258u);
    ctx->pc = 0x70BA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70BA98u, 0x6A2250u, 0x6A2258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2258u;
label_6a2258:
    // 0x6a2258: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x6a2258u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6a225c: 0xc1c23ce  jal         func_708F38
    ctx->pc = 0x6A225Cu;
    SET_GPR_U32(ctx, 31, 0x6A2264u);
    ctx->pc = 0x6A2260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A225Cu;
    // 0x6a2260: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708F38u, 0x6A225Cu, 0x6A2264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2264u;
label_6a2264:
    // 0x6a2264: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6A2264u;
    {
        const bool branch_taken_0x6a2264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A2268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2264u;
        // 0x6a2268: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2264) {
            ctx->pc = 0x6A22BCu;
            goto label_6a22bc;
        }
    }
    ctx->pc = 0x6A226Cu;
    // 0x6a226c: 0xc19b9a8  jal         func_66E6A0
    ctx->pc = 0x6A226Cu;
    SET_GPR_U32(ctx, 31, 0x6A2274u);
    ctx->pc = 0x66E6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E6A0u, 0x6A226Cu, 0x6A2274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2274u;
label_6a2274:
    // 0x6a2274: 0xc1948bc  jal         func_6522F0
    ctx->pc = 0x6A2274u;
    SET_GPR_U32(ctx, 31, 0x6A227Cu);
    ctx->pc = 0x6522F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6522F0u, 0x6A2274u, 0x6A227Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A227Cu;
label_6a227c:
    // 0x6a227c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x6a227cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6a2280: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6a2280u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a2284: 0xc1c2194  jal         func_708650
    ctx->pc = 0x6A2284u;
    SET_GPR_U32(ctx, 31, 0x6A228Cu);
    ctx->pc = 0x6A2288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2284u;
    // 0x6a2288: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708650u, 0x6A2284u, 0x6A228Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A228Cu;
label_6a228c:
    // 0x6a228c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6a228cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a2290: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x6a2290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6a2294: 0xc1c2542  jal         func_709508
    ctx->pc = 0x6A2294u;
    SET_GPR_U32(ctx, 31, 0x6A229Cu);
    ctx->pc = 0x6A2298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2294u;
    // 0x6a2298: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709508u, 0x6A2294u, 0x6A229Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A229Cu;
label_6a229c:
    // 0x6a229c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x6a229cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6a22a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6a22a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a22a4: 0xc1c237e  jal         func_708DF8
    ctx->pc = 0x6A22A4u;
    SET_GPR_U32(ctx, 31, 0x6A22ACu);
    ctx->pc = 0x6A22A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A22A4u;
    // 0x6a22a8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708DF8u, 0x6A22A4u, 0x6A22ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A22ACu;
label_6a22ac:
    // 0x6a22ac: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x6a22acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6a22b0: 0xc1c2522  jal         func_709488
    ctx->pc = 0x6A22B0u;
    SET_GPR_U32(ctx, 31, 0x6A22B8u);
    ctx->pc = 0x6A22B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A22B0u;
    // 0x6a22b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709488u, 0x6A22B0u, 0x6A22B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A22B8u;
label_6a22b8:
    // 0x6a22b8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6a22b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_6a22bc:
    // 0x6a22bc: 0x3e00008  jr          $ra
    ctx->pc = 0x6A22BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A22C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A22BCu;
        // 0x6a22c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A22BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A22C4u;
    // 0x6a22c4: 0x0  nop
    ctx->pc = 0x6a22c4u;
    // NOP
}
