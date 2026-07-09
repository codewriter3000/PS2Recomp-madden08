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

// Function: FUN_0082e468
// Address: 0x82e468 - 0x82e508
void FUN_0082e468_0x82e468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0082e468_0x82e468");
#endif

    switch (ctx->pc) {
        case 0x82e484u: goto label_82e484;
        default: break;
    }

    ctx->pc = 0x82e468u;

    // 0x82e468: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x82e468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x82e46c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x82e46cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x82e470: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x82e470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x82e474: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x82e474u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82e478: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x82e478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x82e47c: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x82E47Cu;
    SET_GPR_U32(ctx, 31, 0x82E484u);
    ctx->pc = 0x82E480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82E47Cu;
    // 0x82e480: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x82E47Cu, 0x82E484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82E484u;
label_82e484:
    // 0x82e484: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x82e484u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82e488: 0x101f02  srl         $v1, $s0, 28
    ctx->pc = 0x82e488u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 28));
    // 0x82e48c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x82e48cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x82e490: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x82E490u;
    {
        const bool branch_taken_0x82e490 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x82E494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E490u;
        // 0x82e494: 0x3c020fff  lui         $v0, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82e490) {
            ctx->pc = 0x82E4ACu;
            goto label_82e4ac;
        }
    }
    ctx->pc = 0x82E498u;
    // 0x82e498: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x82e498u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x82e49c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x82e49cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x82e4a0: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x82e4a0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x82e4a4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x82E4A4u;
    {
        const bool branch_taken_0x82e4a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82E4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E4A4u;
        // 0x82e4a8: 0x2038025  or          $s0, $s0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82e4a4) {
            ctx->pc = 0x82E4B4u;
            goto label_82e4b4;
        }
    }
    ctx->pc = 0x82E4ACu;
label_82e4ac:
    // 0x82e4ac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x82e4acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x82e4b0: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x82e4b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
label_82e4b4:
    // 0x82e4b4: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82e4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82e4b8: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x82e4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x82e4bc: 0x3442b010  ori         $v0, $v0, 0xB010
    ctx->pc = 0x82e4bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45072);
    // 0x82e4c0: 0x3463b020  ori         $v1, $v1, 0xB020
    ctx->pc = 0x82e4c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)45088);
    // 0x82e4c4: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x82e4c4u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 16)); // MMIO: 0x10000000
    // 0x82e4c8: 0x112103  sra         $a0, $s1, 4
    ctx->pc = 0x82e4c8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 17), 4));
    // 0x82e4cc: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x82e4ccu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 4)); // MMIO: 0x10000000
    // 0x82e4d0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82e4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82e4d4: 0x3442b000  ori         $v0, $v0, 0xB000
    ctx->pc = 0x82e4d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45056);
    // 0x82e4d8: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x82e4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x82e4dc: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x82e4dcu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x82e4e0: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x82E4E0u;
    {
        const bool branch_taken_0x82e4e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x82E4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E4E0u;
        // 0x82e4e4: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82e4e0) {
            ctx->pc = 0x82E4F8u;
            goto label_82e4f8;
        }
    }
    ctx->pc = 0x82E4E8u;
    // 0x82e4e8: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x82e4e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82e4ec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82e4ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82e4f0: 0x82092f6  j           func_824BD8
    ctx->pc = 0x82E4F0u;
    ctx->pc = 0x82E4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82E4F0u;
    // 0x82e4f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824BD8u;
    FUN_00824bd8_0x824bd8(rdram, ctx, runtime); return;
    ctx->pc = 0x82E4F8u;
label_82e4f8:
    // 0x82e4f8: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x82e4f8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82e4fc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82e4fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82e500: 0x3e00008  jr          $ra
    ctx->pc = 0x82E500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82E504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E500u;
        // 0x82e504: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82E500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82E508u;
}
