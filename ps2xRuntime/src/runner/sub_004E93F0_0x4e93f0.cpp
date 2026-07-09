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

// Function: sub_004E93F0
// Address: 0x4e93f0 - 0x4e94c0
void sub_004E93F0_0x4e93f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004E93F0_0x4e93f0");
#endif

    switch (ctx->pc) {
        case 0x4e9414u: goto label_4e9414;
        case 0x4e941cu: goto label_4e941c;
        case 0x4e9480u: goto label_4e9480;
        default: break;
    }

    ctx->pc = 0x4e93f0u;

    // 0x4e93f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4e93f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4e93f4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4e93f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4e93f8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4e93f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4e93fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4e93fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9400: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4e9400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4e9404: 0x30d100ff  andi        $s1, $a2, 0xFF
    ctx->pc = 0x4e9404u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x4e9408: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e9408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e940c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4E940Cu;
    SET_GPR_U32(ctx, 31, 0x4E9414u);
    ctx->pc = 0x4E9410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E940Cu;
    // 0x4e9410: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4E940Cu, 0x4E9414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9414u;
label_4e9414:
    // 0x4e9414: 0xc16fd90  jal         func_5BF640
    ctx->pc = 0x4E9414u;
    SET_GPR_U32(ctx, 31, 0x4E941Cu);
    ctx->pc = 0x4E9418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9414u;
    // 0x4e9418: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BF640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BF640u, 0x4E9414u, 0x4E941Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E941Cu;
label_4e941c:
    // 0x4e941c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4e941cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9420: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x4e9420u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x4e9424: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4E9424u;
    {
        const bool branch_taken_0x4e9424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9424u;
        // 0x4e9428: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9424) {
            ctx->pc = 0x4E9460u;
            goto label_4e9460;
        }
    }
    ctx->pc = 0x4E942Cu;
    // 0x4e942c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4e942cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4e9430: 0x244213d0  addiu       $v0, $v0, 0x13D0
    ctx->pc = 0x4e9430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5072));
    // 0x4e9434: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4e9434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4e9438: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4e9438u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4e943c: 0x800008  jr          $a0
    ctx->pc = 0x4E943Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4E9444u: goto label_4e9444;
            case 0x4E944Cu: goto label_4e944c;
            case 0x4E9454u: goto label_4e9454;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E943Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4E9444u;
label_4e9444:
    // 0x4e9444: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4E9444u;
    {
        const bool branch_taken_0x4e9444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9444u;
        // 0x4e9448: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9444) {
            ctx->pc = 0x4E9458u;
            goto label_4e9458;
        }
    }
    ctx->pc = 0x4E944Cu;
label_4e944c:
    // 0x4e944c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4E944Cu;
    {
        const bool branch_taken_0x4e944c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E944Cu;
        // 0x4e9450: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e944c) {
            ctx->pc = 0x4E9458u;
            goto label_4e9458;
        }
    }
    ctx->pc = 0x4E9454u;
label_4e9454:
    // 0x4e9454: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4e9454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_4e9458:
    // 0x4e9458: 0xa21103fd  sb          $s1, 0x3FD($s0)
    ctx->pc = 0x4e9458u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1021), (uint8_t)GPR_U32(ctx, 17));
    // 0x4e945c: 0xa20203fc  sb          $v0, 0x3FC($s0)
    ctx->pc = 0x4e945cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
label_4e9460:
    // 0x4e9460: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4e9460u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4e9464: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4e9464u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9468: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4e9468u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4e946c: 0x24070024  addiu       $a3, $zero, 0x24
    ctx->pc = 0x4e946cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x4e9470: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e9470u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e9474: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4e9474u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4e9478: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4E9478u;
    SET_GPR_U32(ctx, 31, 0x4E9480u);
    ctx->pc = 0x4E947Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9478u;
    // 0x4e947c: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4E9478u, 0x4E9480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9480u;
label_4e9480:
    // 0x4e9480: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4e9480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4e9484: 0x2402efff  addiu       $v0, $zero, -0x1001
    ctx->pc = 0x4e9484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x4e9488: 0x2405fffb  addiu       $a1, $zero, -0x5
    ctx->pc = 0x4e9488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4e948c: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4e948cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4e9490: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4e9490u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4e9494: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4e9494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e9498: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x4e9498u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x4e949c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4e949cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e94a0: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x4e94a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x4e94a4: 0xa2440008  sb          $a0, 0x8($s2)
    ctx->pc = 0x4e94a4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x4e94a8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4e94a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e94ac: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4e94acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e94b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e94b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e94b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4E94B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E94B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E94B4u;
        // 0x4e94b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E94B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E94BCu;
    // 0x4e94bc: 0x0  nop
    ctx->pc = 0x4e94bcu;
    // NOP
}
