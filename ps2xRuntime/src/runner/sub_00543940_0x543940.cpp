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

// Function: sub_00543940
// Address: 0x543940 - 0x543998
void sub_00543940_0x543940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00543940_0x543940");
#endif

    switch (ctx->pc) {
        case 0x543964u: goto label_543964;
        case 0x54397cu: goto label_54397c;
        default: break;
    }

    ctx->pc = 0x543940u;

    // 0x543940: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x543940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x543944: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x543944u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x543948: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x543948u;
    {
        const bool branch_taken_0x543948 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x54394Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543948u;
        // 0x54394c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x543948) {
            ctx->pc = 0x54395Cu;
            goto label_54395c;
        }
    }
    ctx->pc = 0x543950u;
    // 0x543950: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x543950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x543954: 0x14c20005  bne         $a2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x543954u;
    {
        const bool branch_taken_0x543954 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x543958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543954u;
        // 0x543958: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x543954) {
            ctx->pc = 0x54396Cu;
            goto label_54396c;
        }
    }
    ctx->pc = 0x54395Cu;
label_54395c:
    // 0x54395c: 0xc16815c  jal         func_5A0570
    ctx->pc = 0x54395Cu;
    SET_GPR_U32(ctx, 31, 0x543964u);
    ctx->pc = 0x543960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54395Cu;
    // 0x543960: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0570u, 0x54395Cu, 0x543964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543964u;
label_543964:
    // 0x543964: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x543964u;
    {
        const bool branch_taken_0x543964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x543968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543964u;
        // 0x543968: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x543964) {
            ctx->pc = 0x543980u;
            goto label_543980;
        }
    }
    ctx->pc = 0x54396Cu;
label_54396c:
    // 0x54396c: 0x14c20005  bne         $a2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x54396Cu;
    {
        const bool branch_taken_0x54396c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x543970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54396Cu;
        // 0x543970: 0x51400  sll         $v0, $a1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54396c) {
            ctx->pc = 0x543984u;
            goto label_543984;
        }
    }
    ctx->pc = 0x543974u;
    // 0x543974: 0xc168176  jal         func_5A05D8
    ctx->pc = 0x543974u;
    SET_GPR_U32(ctx, 31, 0x54397Cu);
    ctx->pc = 0x543978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543974u;
    // 0x543978: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A05D8u, 0x543974u, 0x54397Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54397Cu;
label_54397c:
    // 0x54397c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x54397cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_543980:
    // 0x543980: 0x51400  sll         $v0, $a1, 16
    ctx->pc = 0x543980u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
label_543984:
    // 0x543984: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x543984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x543988: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x543988u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x54398c: 0x3e00008  jr          $ra
    ctx->pc = 0x54398Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x543990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54398Cu;
        // 0x543990: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54398Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x543994u;
    // 0x543994: 0x0  nop
    ctx->pc = 0x543994u;
    // NOP
}
