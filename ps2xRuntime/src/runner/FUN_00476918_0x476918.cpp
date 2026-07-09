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

// Function: FUN_00476918
// Address: 0x476918 - 0x476a18
void FUN_00476918_0x476918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00476918_0x476918");
#endif

    switch (ctx->pc) {
        case 0x476954u: goto label_476954;
        case 0x476980u: goto label_476980;
        case 0x4769d0u: goto label_4769d0;
        default: break;
    }

    ctx->pc = 0x476918u;

    // 0x476918: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x476918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x47691c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x47691cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x476920: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x476920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x476924: 0x241003ff  addiu       $s0, $zero, 0x3FF
    ctx->pc = 0x476924u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x476928: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x476928u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x47692c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x47692cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x476930: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x476930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x476934: 0x14600031  bnez        $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x476934u;
    {
        const bool branch_taken_0x476934 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x476938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476934u;
        // 0x476938: 0xafb00004  sw          $s0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476934) {
            ctx->pc = 0x4769FCu;
            goto label_4769fc;
        }
    }
    ctx->pc = 0x47693Cu;
    // 0x47693c: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x47693cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x476940: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x476940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x476944: 0x24a576a0  addiu       $a1, $a1, 0x76A0
    ctx->pc = 0x476944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30368));
    // 0x476948: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x476948u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47694c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x47694Cu;
    SET_GPR_U32(ctx, 31, 0x476954u);
    ctx->pc = 0x476950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47694Cu;
    // 0x476950: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x47694Cu, 0x476954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476954u;
label_476954:
    // 0x476954: 0x8fa90000  lw          $t1, 0x0($sp)
    ctx->pc = 0x476954u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x476958: 0x2d2203e1  sltiu       $v0, $t1, 0x3E1
    ctx->pc = 0x476958u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)993) ? 1 : 0);
    // 0x47695c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x47695Cu;
    {
        const bool branch_taken_0x47695c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x476960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47695Cu;
        // 0x476960: 0x8f878308  lw          $a3, -0x7CF8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47695c) {
            ctx->pc = 0x476990u;
            goto label_476990;
        }
    }
    ctx->pc = 0x476964u;
    // 0x476964: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x476964u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x476968: 0x24a576d8  addiu       $a1, $a1, 0x76D8
    ctx->pc = 0x476968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30424));
    // 0x47696c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x47696cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x476970: 0x24e8000c  addiu       $t0, $a3, 0xC
    ctx->pc = 0x476970u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
    // 0x476974: 0x24e60004  addiu       $a2, $a3, 0x4
    ctx->pc = 0x476974u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x476978: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x476978u;
    SET_GPR_U32(ctx, 31, 0x476980u);
    ctx->pc = 0x47697Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x476978u;
    // 0x47697c: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x476978u, 0x476980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476980u;
label_476980:
    // 0x476980: 0x8f838308  lw          $v1, -0x7CF8($gp)
    ctx->pc = 0x476980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935304)));
    // 0x476984: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x476984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x476988: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x476988u;
    {
        const bool branch_taken_0x476988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47698Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476988u;
        // 0x47698c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476988) {
            ctx->pc = 0x4769A4u;
            goto label_4769a4;
        }
    }
    ctx->pc = 0x476990u;
label_476990:
    // 0x476990: 0x8f828308  lw          $v0, -0x7CF8($gp)
    ctx->pc = 0x476990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935304)));
    // 0x476994: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x476994u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x476998: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x476998u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x47699c: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x47699cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x4769a0: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x4769a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
label_4769a4:
    // 0x4769a4: 0x8fa90004  lw          $t1, 0x4($sp)
    ctx->pc = 0x4769a4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4769a8: 0x2d2203e1  sltiu       $v0, $t1, 0x3E1
    ctx->pc = 0x4769a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)993) ? 1 : 0);
    // 0x4769ac: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4769ACu;
    {
        const bool branch_taken_0x4769ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4769B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4769ACu;
        // 0x4769b0: 0x8f878308  lw          $a3, -0x7CF8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4769ac) {
            ctx->pc = 0x4769E0u;
            goto label_4769e0;
        }
    }
    ctx->pc = 0x4769B4u;
    // 0x4769b4: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x4769b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x4769b8: 0x24a576d8  addiu       $a1, $a1, 0x76D8
    ctx->pc = 0x4769b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30424));
    // 0x4769bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4769bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4769c0: 0x24e8001c  addiu       $t0, $a3, 0x1C
    ctx->pc = 0x4769c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 28));
    // 0x4769c4: 0x24e60014  addiu       $a2, $a3, 0x14
    ctx->pc = 0x4769c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 20));
    // 0x4769c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4769C8u;
    SET_GPR_U32(ctx, 31, 0x4769D0u);
    ctx->pc = 0x4769CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4769C8u;
    // 0x4769cc: 0x24e70018  addiu       $a3, $a3, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4769C8u, 0x4769D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4769D0u;
label_4769d0:
    // 0x4769d0: 0x8f838308  lw          $v1, -0x7CF8($gp)
    ctx->pc = 0x4769d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935304)));
    // 0x4769d4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x4769d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4769d8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4769D8u;
    {
        const bool branch_taken_0x4769d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4769DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4769D8u;
        // 0x4769dc: 0xac620010  sw          $v0, 0x10($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4769d8) {
            ctx->pc = 0x476A08u;
            goto label_476a08;
        }
    }
    ctx->pc = 0x4769E0u;
label_4769e0:
    // 0x4769e0: 0x8f828308  lw          $v0, -0x7CF8($gp)
    ctx->pc = 0x4769e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935304)));
    // 0x4769e4: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x4769e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x4769e8: 0xac430010  sw          $v1, 0x10($v0)
    ctx->pc = 0x4769e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
    // 0x4769ec: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x4769ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    // 0x4769f0: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x4769f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
    // 0x4769f4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4769F4u;
    {
        const bool branch_taken_0x4769f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4769F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4769F4u;
        // 0x4769f8: 0xac40001c  sw          $zero, 0x1C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4769f4) {
            ctx->pc = 0x476A08u;
            goto label_476a08;
        }
    }
    ctx->pc = 0x4769FCu;
label_4769fc:
    // 0x4769fc: 0x8f828308  lw          $v0, -0x7CF8($gp)
    ctx->pc = 0x4769fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935304)));
    // 0x476a00: 0xac500010  sw          $s0, 0x10($v0)
    ctx->pc = 0x476a00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 16));
    // 0x476a04: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x476a04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_476a08:
    // 0x476a08: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x476a08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x476a0c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x476a0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x476a10: 0x3e00008  jr          $ra
    ctx->pc = 0x476A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x476A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476A10u;
        // 0x476a14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x476A10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x476A18u;
}
