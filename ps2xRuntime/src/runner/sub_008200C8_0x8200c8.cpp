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

// Function: sub_008200C8
// Address: 0x8200c8 - 0x820150
void sub_008200C8_0x8200c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008200C8_0x8200c8");
#endif

    switch (ctx->pc) {
        case 0x820100u: goto label_820100;
        case 0x820114u: goto label_820114;
        default: break;
    }

    ctx->pc = 0x8200c8u;

    // 0x8200c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x8200c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x8200cc: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x8200ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x8200d0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x8200d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x8200d4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x8200d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8200d8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x8200d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x8200dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x8200dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8200e0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8200e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8200e4: 0x40106000  mfc0        $s0, Status
    ctx->pc = 0x8200e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ctx->cop0_status);
    // 0x8200e8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x8200e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x8200ec: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x8200ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x8200f0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8200F0u;
    {
        const bool branch_taken_0x8200f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x8200f0) {
            ctx->pc = 0x820100u;
            goto label_820100;
        }
    }
    ctx->pc = 0x8200F8u;
    // 0x8200f8: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x8200F8u;
    SET_GPR_U32(ctx, 31, 0x820100u);
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x8200F8u, 0x820100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x820100u;
label_820100:
    // 0x820100: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x820100u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x820104: 0x3484ffc0  ori         $a0, $a0, 0xFFC0
    ctx->pc = 0x820104u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65472);
    // 0x820108: 0x2242824  and         $a1, $s1, $a0
    ctx->pc = 0x820108u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & GPR_U64(ctx, 4));
    // 0x82010c: 0xc208008  jal         func_820020
    ctx->pc = 0x82010Cu;
    SET_GPR_U32(ctx, 31, 0x820114u);
    ctx->pc = 0x820110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82010Cu;
    // 0x820110: 0x2442024  and         $a0, $s2, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820020u, 0x82010Cu, 0x820114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x820114u;
label_820114:
    // 0x820114: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x820114u;
    {
        const bool branch_taken_0x820114 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x820118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x820114u;
        // 0x820118: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x820114) {
            ctx->pc = 0x820130u;
            goto label_820130;
        }
    }
    ctx->pc = 0x82011Cu;
    // 0x82011c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x82011cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x820120: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x820120u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x820124: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x820124u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x820128: 0x82092f6  j           func_824BD8
    ctx->pc = 0x820128u;
    ctx->pc = 0x82012Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x820128u;
    // 0x82012c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824BD8u;
    FUN_00824bd8_0x824bd8(rdram, ctx, runtime); return;
    ctx->pc = 0x820130u;
label_820130:
    // 0x820130: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x820130u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x820134: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x820134u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x820138: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x820138u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82013c: 0x3e00008  jr          $ra
    ctx->pc = 0x82013Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x820140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82013Cu;
        // 0x820140: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82013Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x820144u;
    // 0x820144: 0x0  nop
    ctx->pc = 0x820144u;
    // NOP
    // 0x820148: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x820148u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x82014c: 0x0  nop
    ctx->pc = 0x82014cu;
    // NOP
}
