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

// Function: FUN_004c06d8
// Address: 0x4c06d8 - 0x4c0774
void FUN_004c06d8_0x4c06d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004c06d8_0x4c06d8");
#endif

    switch (ctx->pc) {
        case 0x4c0700u: goto label_4c0700;
        case 0x4c074cu: goto label_4c074c;
        default: break;
    }

    ctx->pc = 0x4c06d8u;

    // 0x4c06d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4c06d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4c06dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c06dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c06e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4c06e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4c06e4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4c06e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4c06e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4c06e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c06ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c06ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c06f0: 0xae000154  sw          $zero, 0x154($s0)
    ctx->pc = 0x4c06f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 340), GPR_U32(ctx, 0));
    // 0x4c06f4: 0xa2020009  sb          $v0, 0x9($s0)
    ctx->pc = 0x4c06f4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c06f8: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4C06F8u;
    SET_GPR_U32(ctx, 31, 0x4C0700u);
    ctx->pc = 0x4C06FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C06F8u;
    // 0x4c06fc: 0xae030150  sw          $v1, 0x150($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4C06F8u, 0x4C0700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0700u;
label_4c0700:
    // 0x4c0700: 0x8e09031c  lw          $t1, 0x31C($s0)
    ctx->pc = 0x4c0700u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4c0704: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4c0704u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0708: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4c0708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4c070c: 0x2407002c  addiu       $a3, $zero, 0x2C
    ctx->pc = 0x4c070cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x4c0710: 0x91220001  lbu         $v0, 0x1($t1)
    ctx->pc = 0x4c0710u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x4c0714: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4c0714u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4c0718: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x4c0718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x4c071c: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x4c071cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4c0720: 0xa20203fc  sb          $v0, 0x3FC($s0)
    ctx->pc = 0x4c0720u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c0724: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c0724u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c0728: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4c0728u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4c072c: 0x91220001  lbu         $v0, 0x1($t1)
    ctx->pc = 0x4c072cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x4c0730: 0x21102  srl         $v0, $v0, 4
    ctx->pc = 0x4c0730u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x4c0734: 0xa20203fd  sb          $v0, 0x3FD($s0)
    ctx->pc = 0x4c0734u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1021), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c0738: 0x91230003  lbu         $v1, 0x3($t1)
    ctx->pc = 0x4c0738u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 3)));
    // 0x4c073c: 0xa20303ff  sb          $v1, 0x3FF($s0)
    ctx->pc = 0x4c073cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1023), (uint8_t)GPR_U32(ctx, 3));
    // 0x4c0740: 0x91220002  lbu         $v0, 0x2($t1)
    ctx->pc = 0x4c0740u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x4c0744: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4C0744u;
    SET_GPR_U32(ctx, 31, 0x4C074Cu);
    ctx->pc = 0x4C0748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0744u;
    // 0x4c0748: 0xa20203fe  sb          $v0, 0x3FE($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1022), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4C0744u, 0x4C074Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C074Cu;
label_4c074c:
    // 0x4c074c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4c074cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4c0750: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x4c0750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4c0754: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4c0754u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4c0758: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4c0758u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c075c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x4c075cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x4c0760: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c0760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c0764: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x4c0764u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x4c0768: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4c0768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c076c: 0x3e00008  jr          $ra
    ctx->pc = 0x4C076Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C0770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C076Cu;
        // 0x4c0770: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C076Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C0774u;
}
