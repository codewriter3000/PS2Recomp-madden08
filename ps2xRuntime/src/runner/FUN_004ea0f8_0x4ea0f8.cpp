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

// Function: FUN_004ea0f8
// Address: 0x4ea0f8 - 0x4ea194
void FUN_004ea0f8_0x4ea0f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ea0f8_0x4ea0f8");
#endif

    switch (ctx->pc) {
        case 0x4ea124u: goto label_4ea124;
        case 0x4ea158u: goto label_4ea158;
        default: break;
    }

    ctx->pc = 0x4ea0f8u;

    // 0x4ea0f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4ea0f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4ea0fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4ea0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4ea100: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4ea100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4ea104: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ea104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ea108: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4ea108u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea10c: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x4ea10cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4ea110: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x4ea110u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x4ea114: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x4ea114u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x4ea118: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x4ea118u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ea11c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4EA11Cu;
    SET_GPR_U32(ctx, 31, 0x4EA124u);
    ctx->pc = 0x4EA120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA11Cu;
    // 0x4ea120: 0xa2200150  sb          $zero, 0x150($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 336), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4EA11Cu, 0x4EA124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA124u;
label_4ea124:
    // 0x4ea124: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x4ea124u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x4ea128: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4EA128u;
    {
        const bool branch_taken_0x4ea128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EA12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA128u;
        // 0x4ea12c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea128) {
            ctx->pc = 0x4EA134u;
            goto label_4ea134;
        }
    }
    ctx->pc = 0x4EA130u;
    // 0x4ea130: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4ea130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4ea134:
    // 0x4ea134: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4ea134u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4ea138: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4ea138u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea13c: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4ea13cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4ea140: 0x2407005a  addiu       $a3, $zero, 0x5A
    ctx->pc = 0x4ea140u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x4ea144: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x4ea144u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4ea148: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ea148u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ea14c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ea14cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ea150: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4EA150u;
    SET_GPR_U32(ctx, 31, 0x4EA158u);
    ctx->pc = 0x4EA154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA150u;
    // 0x4ea154: 0xa22303fc  sb          $v1, 0x3FC($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 1020), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4EA150u, 0x4EA158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA158u;
label_4ea158:
    // 0x4ea158: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4ea158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4ea15c: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x4ea15cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x4ea160: 0x2405f7ff  addiu       $a1, $zero, -0x801
    ctx->pc = 0x4ea160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965247));
    // 0x4ea164: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ea164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ea168: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x4ea168u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x4ea16c: 0xa2220009  sb          $v0, 0x9($s1)
    ctx->pc = 0x4ea16cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ea170: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x4ea170u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x4ea174: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x4ea174u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4ea178: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x4ea178u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x4ea17c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4ea17cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea180: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4ea180u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ea184: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4ea184u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ea188: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ea188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ea18c: 0x3e00008  jr          $ra
    ctx->pc = 0x4EA18Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EA190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA18Cu;
        // 0x4ea190: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EA18Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EA194u;
}
