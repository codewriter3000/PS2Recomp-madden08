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

// Function: FUN_005029a8
// Address: 0x5029a8 - 0x502a84
void FUN_005029a8_0x5029a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005029a8_0x5029a8");
#endif

    switch (ctx->pc) {
        case 0x502a04u: goto label_502a04;
        case 0x502a20u: goto label_502a20;
        default: break;
    }

    ctx->pc = 0x5029a8u;

    // 0x5029a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5029a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5029ac: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x5029acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5029b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5029b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5029b4: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x5029b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x5029b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5029b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5029bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5029bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5029c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5029c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5029c4: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x5029c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x5029c8: 0xae020150  sw          $v0, 0x150($s0)
    ctx->pc = 0x5029c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 2));
    // 0x5029cc: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x5029ccu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x5029d0: 0xa2200006  sb          $zero, 0x6($s1)
    ctx->pc = 0x5029d0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x5029d4: 0xa2200008  sb          $zero, 0x8($s1)
    ctx->pc = 0x5029d4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x5029d8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x5029d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5029dc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5029dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5029e0: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x5029E0u;
    {
        const bool branch_taken_0x5029e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5029E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5029E0u;
        // 0x5029e4: 0x2407005b  addiu       $a3, $zero, 0x5B (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5029e0) {
            ctx->pc = 0x502A14u;
            goto label_502a14;
        }
    }
    ctx->pc = 0x5029E8u;
    // 0x5029e8: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5029e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5029ec: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5029ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5029f0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5029f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5029f4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5029f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5029f8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5029f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5029fc: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5029FCu;
    SET_GPR_U32(ctx, 31, 0x502A04u);
    ctx->pc = 0x502A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5029FCu;
    // 0x502a00: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5029FCu, 0x502A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502A04u;
label_502a04:
    // 0x502a04: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x502a04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x502a08: 0x2402ffef  addiu       $v0, $zero, -0x11
    ctx->pc = 0x502a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x502a0c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x502a0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x502a10: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x502a10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_502a14:
    // 0x502a14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x502a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x502a18: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x502A18u;
    SET_GPR_U32(ctx, 31, 0x502A20u);
    ctx->pc = 0x502A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502A18u;
    // 0x502a1c: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x502A18u, 0x502A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502A20u;
label_502a20:
    // 0x502a20: 0x2c42004b  sltiu       $v0, $v0, 0x4B
    ctx->pc = 0x502a20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)75) ? 1 : 0);
    // 0x502a24: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x502A24u;
    {
        const bool branch_taken_0x502a24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x502A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502A24u;
        // 0x502a28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502a24) {
            ctx->pc = 0x502A34u;
            goto label_502a34;
        }
    }
    ctx->pc = 0x502A2Cu;
    // 0x502a2c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x502A2Cu;
    {
        const bool branch_taken_0x502a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x502A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502A2Cu;
        // 0x502a30: 0xa2220007  sb          $v0, 0x7($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 7), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502a2c) {
            ctx->pc = 0x502A38u;
            goto label_502a38;
        }
    }
    ctx->pc = 0x502A34u;
label_502a34:
    // 0x502a34: 0xa2200007  sb          $zero, 0x7($s1)
    ctx->pc = 0x502a34u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 7), (uint8_t)GPR_U32(ctx, 0));
label_502a38:
    // 0x502a38: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x502a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x502a3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x502a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x502a40: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x502a40u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x502a44: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x502A44u;
    {
        const bool branch_taken_0x502a44 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x502A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502A44u;
        // 0x502a48: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502a44) {
            ctx->pc = 0x502A5Cu;
            goto label_502a5c;
        }
    }
    ctx->pc = 0x502A4Cu;
    // 0x502a4c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x502a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x502a50: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x502a50u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x502a54: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x502A54u;
    {
        const bool branch_taken_0x502a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x502A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502A54u;
        // 0x502a58: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502a54) {
            ctx->pc = 0x502A6Cu;
            goto label_502a6c;
        }
    }
    ctx->pc = 0x502A5Cu;
label_502a5c:
    // 0x502a5c: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x502A5Cu;
    {
        const bool branch_taken_0x502a5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x502A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502A5Cu;
        // 0x502a60: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502a5c) {
            ctx->pc = 0x502A70u;
            goto label_502a70;
        }
    }
    ctx->pc = 0x502A64u;
    // 0x502a64: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x502a64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x502a68: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x502a68u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
label_502a6c:
    // 0x502a6c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x502a6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_502a70:
    // 0x502a70: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x502a70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x502a74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x502a74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x502a78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x502a78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x502a7c: 0x3e00008  jr          $ra
    ctx->pc = 0x502A7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x502A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502A7Cu;
        // 0x502a80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x502A7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x502A84u;
}
