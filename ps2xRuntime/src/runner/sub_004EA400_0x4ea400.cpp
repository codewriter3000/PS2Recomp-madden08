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

// Function: sub_004EA400
// Address: 0x4ea400 - 0x4ea4b0
void sub_004EA400_0x4ea400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004EA400_0x4ea400");
#endif

    switch (ctx->pc) {
        case 0x4ea44cu: goto label_4ea44c;
        case 0x4ea46cu: goto label_4ea46c;
        case 0x4ea480u: goto label_4ea480;
        case 0x4ea48cu: goto label_4ea48c;
        default: break;
    }

    ctx->pc = 0x4ea400u;

    // 0x4ea400: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4ea400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4ea404: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x4ea404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4ea408: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4ea408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4ea40c: 0x24070025  addiu       $a3, $zero, 0x25
    ctx->pc = 0x4ea40cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x4ea410: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4ea410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4ea414: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4ea414u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea418: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4ea418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4ea41c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4ea41cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea420: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ea420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ea424: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4ea424u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea428: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ea428u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ea42c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ea42cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ea430: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4ea430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4ea434: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4ea434u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4ea438: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4ea438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4ea43c: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4ea43cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4ea440: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x4ea440u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4ea444: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4EA444u;
    SET_GPR_U32(ctx, 31, 0x4EA44Cu);
    ctx->pc = 0x4EA448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA444u;
    // 0x4ea448: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4EA444u, 0x4EA44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA44Cu;
label_4ea44c:
    // 0x4ea44c: 0x9243001b  lbu         $v1, 0x1B($s2)
    ctx->pc = 0x4ea44cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 27)));
    // 0x4ea450: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x4EA450u;
    {
        const bool branch_taken_0x4ea450 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EA454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA450u;
        // 0x4ea454: 0x24060025  addiu       $a2, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea450) {
            ctx->pc = 0x4EA48Cu;
            goto label_4ea48c;
        }
    }
    ctx->pc = 0x4EA458u;
    // 0x4ea458: 0x8e30032c  lw          $s0, 0x32C($s1)
    ctx->pc = 0x4ea458u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4ea45c: 0x8e240328  lw          $a0, 0x328($s1)
    ctx->pc = 0x4ea45cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4ea460: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4ea460u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea464: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x4EA464u;
    SET_GPR_U32(ctx, 31, 0x4EA46Cu);
    ctx->pc = 0x4EA468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA464u;
    // 0x4ea468: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x4EA464u, 0x4EA46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA46Cu;
label_4ea46c:
    // 0x4ea46c: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4ea46cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4ea470: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x4ea470u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4ea474: 0x908821  addu        $s1, $a0, $s0
    ctx->pc = 0x4ea474u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x4ea478: 0xc1e97b4  jal         func_7A5ED0
    ctx->pc = 0x4EA478u;
    SET_GPR_U32(ctx, 31, 0x4EA480u);
    ctx->pc = 0x4EA47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA478u;
    // 0x4ea47c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5ED0u, 0x4EA478u, 0x4EA480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA480u;
label_4ea480:
    // 0x4ea480: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ea480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea484: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x4EA484u;
    SET_GPR_U32(ctx, 31, 0x4EA48Cu);
    ctx->pc = 0x4EA488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA484u;
    // 0x4ea488: 0x2c450001  sltiu       $a1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x4EA484u, 0x4EA48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA48Cu;
label_4ea48c:
    // 0x4ea48c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ea48cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ea490: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4ea490u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ea494: 0xa242001a  sb          $v0, 0x1A($s2)
    ctx->pc = 0x4ea494u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 26), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ea498: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4ea498u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ea49c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4ea49cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ea4a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ea4a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ea4a4: 0x3e00008  jr          $ra
    ctx->pc = 0x4EA4A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EA4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA4A4u;
        // 0x4ea4a8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EA4A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EA4ACu;
    // 0x4ea4ac: 0x0  nop
    ctx->pc = 0x4ea4acu;
    // NOP
}
