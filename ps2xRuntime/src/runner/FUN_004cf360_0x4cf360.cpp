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

// Function: FUN_004cf360
// Address: 0x4cf360 - 0x4cf41c
void FUN_004cf360_0x4cf360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004cf360_0x4cf360");
#endif

    switch (ctx->pc) {
        case 0x4cf3bcu: goto label_4cf3bc;
        case 0x4cf3e0u: goto label_4cf3e0;
        case 0x4cf400u: goto label_4cf400;
        default: break;
    }

    ctx->pc = 0x4cf360u;

    // 0x4cf360: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4cf360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4cf364: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4cf364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4cf368: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4cf368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4cf36c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4cf36cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf370: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4cf370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4cf374: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4cf374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4cf378: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4cf378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4cf37c: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x4cf37cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4cf380: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4CF380u;
    {
        const bool branch_taken_0x4cf380 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CF384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF380u;
        // 0x4cf384: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf380) {
            ctx->pc = 0x4CF398u;
            goto label_4cf398;
        }
    }
    ctx->pc = 0x4CF388u;
    // 0x4cf388: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4CF388u;
    {
        const bool branch_taken_0x4cf388 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4CF38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF388u;
        // 0x4cf38c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf388) {
            ctx->pc = 0x4CF3A4u;
            goto label_4cf3a4;
        }
    }
    ctx->pc = 0x4CF390u;
    // 0x4cf390: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4CF390u;
    {
        const bool branch_taken_0x4cf390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CF394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF390u;
        // 0x4cf394: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf390) {
            ctx->pc = 0x4CF3ACu;
            goto label_4cf3ac;
        }
    }
    ctx->pc = 0x4CF398u;
label_4cf398:
    // 0x4cf398: 0x24120023  addiu       $s2, $zero, 0x23
    ctx->pc = 0x4cf398u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x4cf39c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4CF39Cu;
    {
        const bool branch_taken_0x4cf39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CF3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF39Cu;
        // 0x4cf3a0: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf39c) {
            ctx->pc = 0x4CF3ACu;
            goto label_4cf3ac;
        }
    }
    ctx->pc = 0x4CF3A4u;
label_4cf3a4:
    // 0x4cf3a4: 0x24120023  addiu       $s2, $zero, 0x23
    ctx->pc = 0x4cf3a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x4cf3a8: 0x24110006  addiu       $s1, $zero, 0x6
    ctx->pc = 0x4cf3a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_4cf3ac:
    // 0x4cf3ac: 0x12400015  beqz        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x4CF3ACu;
    {
        const bool branch_taken_0x4cf3ac = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CF3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF3ACu;
        // 0x4cf3b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf3ac) {
            ctx->pc = 0x4CF404u;
            goto label_4cf404;
        }
    }
    ctx->pc = 0x4CF3B4u;
    // 0x4cf3b4: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4CF3B4u;
    SET_GPR_U32(ctx, 31, 0x4CF3BCu);
    ctx->pc = 0x4CF3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF3B4u;
    // 0x4cf3b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4CF3B4u, 0x4CF3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF3BCu;
label_4cf3bc:
    // 0x4cf3bc: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x4cf3bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4cf3c0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4cf3c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf3c4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4cf3c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4cf3c8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4cf3c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4cf3cc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4cf3ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf3d0: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4cf3d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4cf3d4: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4cf3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4cf3d8: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4CF3D8u;
    SET_GPR_U32(ctx, 31, 0x4CF3E0u);
    ctx->pc = 0x4CF3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF3D8u;
    // 0x4cf3dc: 0xa21103fc  sb          $s1, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4CF3D8u, 0x4CF3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF3E0u;
label_4cf3e0:
    // 0x4cf3e0: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4cf3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4cf3e4: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x4cf3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4cf3e8: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4cf3e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4cf3ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4cf3ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf3f0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4cf3f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4cf3f4: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x4cf3f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x4cf3f8: 0xc1864c0  jal         func_619300
    ctx->pc = 0x4CF3F8u;
    SET_GPR_U32(ctx, 31, 0x4CF400u);
    ctx->pc = 0x4CF3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF3F8u;
    // 0x4cf3fc: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619300u, 0x4CF3F8u, 0x4CF400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF400u;
label_4cf400:
    // 0x4cf400: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4cf400u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4cf404:
    // 0x4cf404: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4cf404u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4cf408: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4cf408u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4cf40c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4cf40cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4cf410: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4cf410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4cf414: 0x3e00008  jr          $ra
    ctx->pc = 0x4CF414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CF418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF414u;
        // 0x4cf418: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CF414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CF41Cu;
}
