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

// Function: FUN_00826360
// Address: 0x826360 - 0x826418
void FUN_00826360_0x826360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00826360_0x826360");
#endif

    switch (ctx->pc) {
        case 0x8263d4u: goto label_8263d4;
        case 0x8263f8u: goto label_8263f8;
        default: break;
    }

    ctx->pc = 0x826360u;

    // 0x826360: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x826360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x826364: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x826364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x826368: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x826368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x82636c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x82636cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x826370: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x826370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x826374: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x826374u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x826378: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x826378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x82637c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x82637cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x826380: 0x6010008  bgez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x826380u;
    {
        const bool branch_taken_0x826380 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x826384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826380u;
        // 0x826384: 0xffb10010  sd          $s1, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x826380) {
            ctx->pc = 0x8263A4u;
            goto label_8263a4;
        }
    }
    ctx->pc = 0x826388u;
    // 0x826388: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x826388u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x82638c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x82638cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
    // 0x826390: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x826390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x826394: 0x2471b8c8  addiu       $s1, $v1, -0x4738
    ctx->pc = 0x826394u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949064));
    // 0x826398: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x826398u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x82639c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x82639Cu;
    {
        const bool branch_taken_0x82639c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8263A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82639Cu;
        // 0x8263a0: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82639c) {
            ctx->pc = 0x8263B4u;
            goto label_8263b4;
        }
    }
    ctx->pc = 0x8263A4u;
label_8263a4:
    // 0x8263a4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x8263a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x8263a8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x8263a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x8263ac: 0x8c510cd0  lw          $s1, 0xCD0($v0)
    ctx->pc = 0x8263acu;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x890CD0u));
    // 0x8263b0: 0x8c620cd4  lw          $v0, 0xCD4($v1)
    ctx->pc = 0x8263b0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x890CD4u));
label_8263b4:
    // 0x8263b4: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x8263b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x8263b8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8263B8u;
    {
        const bool branch_taken_0x8263b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8263b8) {
            ctx->pc = 0x8263CCu;
            goto label_8263cc;
        }
    }
    ctx->pc = 0x8263C0u;
    // 0x8263c0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x8263c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x8263c4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x8263C4u;
    {
        const bool branch_taken_0x8263c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8263C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8263C4u;
        // 0x8263c8: 0x34420069  ori         $v0, $v0, 0x69 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)105);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8263c4) {
            ctx->pc = 0x8263FCu;
            goto label_8263fc;
        }
    }
    ctx->pc = 0x8263CCu;
label_8263cc:
    // 0x8263cc: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x8263CCu;
    SET_GPR_U32(ctx, 31, 0x8263D4u);
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x8263CCu, 0x8263D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8263D4u;
label_8263d4:
    // 0x8263d4: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x8263d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x8263d8: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x8263d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x8263dc: 0xac720000  sw          $s2, 0x0($v1)
    ctx->pc = 0x8263dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 18));
    // 0x8263e0: 0xac730004  sw          $s3, 0x4($v1)
    ctx->pc = 0x8263e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 19));
    // 0x8263e4: 0x380202d  daddu       $a0, $gp, $zero
    ctx->pc = 0x8263e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8263e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8263E8u;
    {
        const bool branch_taken_0x8263e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8263ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8263E8u;
        // 0x8263ec: 0xac640008  sw          $a0, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8263e8) {
            ctx->pc = 0x8263F8u;
            goto label_8263f8;
        }
    }
    ctx->pc = 0x8263F0u;
    // 0x8263f0: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x8263F0u;
    SET_GPR_U32(ctx, 31, 0x8263F8u);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x8263F0u, 0x8263F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8263F8u;
label_8263f8:
    // 0x8263f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8263f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8263fc:
    // 0x8263fc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x8263fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x826400: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x826400u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x826404: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x826404u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x826408: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x826408u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82640c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82640cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x826410: 0x3e00008  jr          $ra
    ctx->pc = 0x826410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x826414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826410u;
        // 0x826414: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x826410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x826418u;
}
