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

// Function: FUN_004bb728
// Address: 0x4bb728 - 0x4bb7a8
void FUN_004bb728_0x4bb728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004bb728_0x4bb728");
#endif

    switch (ctx->pc) {
        case 0x4bb760u: goto label_4bb760;
        case 0x4bb78cu: goto label_4bb78c;
        default: break;
    }

    ctx->pc = 0x4bb728u;

    // 0x4bb728: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4bb728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4bb72c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4bb72cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bb730: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4bb730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4bb734: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4bb734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4bb738: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4bb738u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb73c: 0x26050150  addiu       $a1, $s0, 0x150
    ctx->pc = 0x4bb73cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4bb740: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x4bb740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4bb744: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x4bb744u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x4bb748: 0xa6020150  sh          $v0, 0x150($s0)
    ctx->pc = 0x4bb748u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 336), (uint16_t)GPR_U32(ctx, 2));
    // 0x4bb74c: 0xa0a60002  sb          $a2, 0x2($a1)
    ctx->pc = 0x4bb74cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 6));
    // 0x4bb750: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4bb750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4bb754: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x4bb754u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x4bb758: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4BB758u;
    SET_GPR_U32(ctx, 31, 0x4BB760u);
    ctx->pc = 0x4BB75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB758u;
    // 0x4bb75c: 0xa0a30003  sb          $v1, 0x3($a1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4BB758u, 0x4BB760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB760u;
label_4bb760:
    // 0x4bb760: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4bb760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4bb764: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4bb764u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb768: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4bb768u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4bb76c: 0x24070028  addiu       $a3, $zero, 0x28
    ctx->pc = 0x4bb76cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x4bb770: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x4bb770u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4bb774: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4bb774u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4bb778: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x4bb778u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4bb77c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bb77cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bb780: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4bb780u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4bb784: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BB784u;
    SET_GPR_U32(ctx, 31, 0x4BB78Cu);
    ctx->pc = 0x4BB788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB784u;
    // 0x4bb788: 0xa20303fc  sb          $v1, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BB784u, 0x4BB78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB78Cu;
label_4bb78c:
    // 0x4bb78c: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4bb78cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4bb790: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4bb790u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb794: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4bb794u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bb798: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4bb798u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bb79c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4bb79cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bb7a0: 0x3e00008  jr          $ra
    ctx->pc = 0x4BB7A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BB7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB7A0u;
        // 0x4bb7a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BB7A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BB7A8u;
}
