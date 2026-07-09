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

// Function: FUN_0023d308
// Address: 0x23d308 - 0x23d410
void FUN_0023d308_0x23d308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023d308_0x23d308");
#endif

    switch (ctx->pc) {
        case 0x23d328u: goto label_23d328;
        case 0x23d370u: goto label_23d370;
        case 0x23d390u: goto label_23d390;
        case 0x23d3e0u: goto label_23d3e0;
        default: break;
    }

    ctx->pc = 0x23d308u;

    // 0x23d308: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23d308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23d30c: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x23d30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x23d310: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x23d310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x23d314: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23d314u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d318: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23d318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x23d31c: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x23d31cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x23d320: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x23D320u;
    SET_GPR_U32(ctx, 31, 0x23D328u);
    ctx->pc = 0x23D324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D320u;
    // 0x23d324: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x23D320u, 0x23D328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D328u;
label_23d328:
    // 0x23d328: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x23d328u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x23d32c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23d32cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23d330: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x23d330u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x23d334: 0x24a5c580  addiu       $a1, $a1, -0x3A80
    ctx->pc = 0x23d334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952320));
    // 0x23d338: 0xac430010  sw          $v1, 0x10($v0)
    ctx->pc = 0x23d338u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
    // 0x23d33c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23d33cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d340: 0xaf82df0c  sw          $v0, -0x20F4($gp)
    ctx->pc = 0x23d340u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958860), GPR_U32(ctx, 2));
    // 0x23d344: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x23d344u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23d348: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x23d348u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d34c: 0x24460018  addiu       $a2, $v0, 0x18
    ctx->pc = 0x23d34cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x23d350: 0xac430020  sw          $v1, 0x20($v0)
    ctx->pc = 0x23d350u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
    // 0x23d354: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x23d354u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
    // 0x23d358: 0xa440001c  sh          $zero, 0x1C($v0)
    ctx->pc = 0x23d358u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 0));
    // 0x23d35c: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x23d35cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
    // 0x23d360: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x23d360u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x23d364: 0xa440000c  sh          $zero, 0xC($v0)
    ctx->pc = 0x23d364u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x23d368: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23D368u;
    SET_GPR_U32(ctx, 31, 0x23D370u);
    ctx->pc = 0x23D36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D368u;
    // 0x23d36c: 0xac400014  sw          $zero, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23D368u, 0x23D370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D370u;
label_23d370:
    // 0x23d370: 0x8f83df0c  lw          $v1, -0x20F4($gp)
    ctx->pc = 0x23d370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958860)));
    // 0x23d374: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23d374u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23d378: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x23d378u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23d37c: 0x24a5c640  addiu       $a1, $a1, -0x39C0
    ctx->pc = 0x23d37cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952512));
    // 0x23d380: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23d380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d384: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x23d384u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23d388: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23D388u;
    SET_GPR_U32(ctx, 31, 0x23D390u);
    ctx->pc = 0x23D38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D388u;
    // 0x23d38c: 0xac620028  sw          $v0, 0x28($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23D388u, 0x23D390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D390u;
label_23d390:
    // 0x23d390: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x23d390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23d394: 0x2c630016  sltiu       $v1, $v1, 0x16
    ctx->pc = 0x23d394u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x23d398: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23D398u;
    {
        const bool branch_taken_0x23d398 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D398u;
        // 0x23d39c: 0x8f83df0c  lw          $v1, -0x20F4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958860)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d398) {
            ctx->pc = 0x23D3A8u;
            goto label_23d3a8;
        }
    }
    ctx->pc = 0x23D3A0u;
    // 0x23d3a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x23D3A0u;
    {
        const bool branch_taken_0x23d3a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D3A0u;
        // 0x23d3a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d3a0) {
            ctx->pc = 0x23D3ACu;
            goto label_23d3ac;
        }
    }
    ctx->pc = 0x23D3A8u;
label_23d3a8:
    // 0x23d3a8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23d3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_23d3ac:
    // 0x23d3ac: 0xac620030  sw          $v0, 0x30($v1)
    ctx->pc = 0x23d3acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 2));
    // 0x23d3b0: 0x8f82df0c  lw          $v0, -0x20F4($gp)
    ctx->pc = 0x23d3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958860)));
    // 0x23d3b4: 0x3c034153  lui         $v1, 0x4153
    ctx->pc = 0x23d3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16723 << 16));
    // 0x23d3b8: 0x34634350  ori         $v1, $v1, 0x4350
    ctx->pc = 0x23d3b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17232);
    // 0x23d3bc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x23d3bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23d3c0: 0x3c054559  lui         $a1, 0x4559
    ctx->pc = 0x23d3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17753 << 16));
    // 0x23d3c4: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x23d3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x23d3c8: 0xac400038  sw          $zero, 0x38($v0)
    ctx->pc = 0x23d3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 0));
    // 0x23d3cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23d3ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d3d0: 0xac500004  sw          $s0, 0x4($v0)
    ctx->pc = 0x23d3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
    // 0x23d3d4: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x23d3d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x23d3d8: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x23D3D8u;
    SET_GPR_U32(ctx, 31, 0x23D3E0u);
    ctx->pc = 0x23D3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D3D8u;
    // 0x23d3dc: 0xac400034  sw          $zero, 0x34($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x23D3D8u, 0x23D3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D3E0u;
label_23d3e0:
    // 0x23d3e0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x23d3e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d3e4: 0x24020090  addiu       $v0, $zero, 0x90
    ctx->pc = 0x23d3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x23d3e8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23D3E8u;
    {
        const bool branch_taken_0x23d3e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23d3e8) {
            ctx->pc = 0x23D3F8u;
            goto label_23d3f8;
        }
    }
    ctx->pc = 0x23D3F0u;
    // 0x23d3f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x23D3F0u;
    {
        const bool branch_taken_0x23d3f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D3F0u;
        // 0x23d3f4: 0xa380df10  sb          $zero, -0x20F0($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294958864), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d3f0) {
            ctx->pc = 0x23D400u;
            goto label_23d400;
        }
    }
    ctx->pc = 0x23D3F8u;
label_23d3f8:
    // 0x23d3f8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x23D3F8u;
    {
        const bool branch_taken_0x23d3f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d3f8) {
            ctx->pc = 0x23D3FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23D3F8u;
            // 0x23d3fc: 0xa390df10  sb          $s0, -0x20F0($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294958864), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23D400u;
            goto label_23d400;
        }
    }
    ctx->pc = 0x23D400u;
label_23d400:
    // 0x23d400: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x23d400u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23d404: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23d404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23d408: 0x3e00008  jr          $ra
    ctx->pc = 0x23D408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D408u;
        // 0x23d40c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D410u;
}
