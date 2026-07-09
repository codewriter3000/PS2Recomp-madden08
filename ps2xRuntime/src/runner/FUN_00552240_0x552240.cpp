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

// Function: FUN_00552240
// Address: 0x552240 - 0x552298
void FUN_00552240_0x552240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00552240_0x552240");
#endif

    switch (ctx->pc) {
        case 0x552254u: goto label_552254;
        case 0x55225cu: goto label_55225c;
        default: break;
    }

    ctx->pc = 0x552240u;

    // 0x552240: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x552240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x552244: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x552244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x552248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x552248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55224c: 0xc154722  jal         func_551C88
    ctx->pc = 0x55224Cu;
    SET_GPR_U32(ctx, 31, 0x552254u);
    ctx->pc = 0x552250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55224Cu;
    // 0x552250: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551C88u, 0x55224Cu, 0x552254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552254u;
label_552254:
    // 0x552254: 0xc15709a  jal         func_55C268
    ctx->pc = 0x552254u;
    SET_GPR_U32(ctx, 31, 0x55225Cu);
    ctx->pc = 0x552258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552254u;
    // 0x552258: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x552254u, 0x55225Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55225Cu;
label_55225c:
    // 0x55225c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x55225cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x552260: 0x54430007  bnel        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x552260u;
    {
        const bool branch_taken_0x552260 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x552260) {
            ctx->pc = 0x552264u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x552260u;
            // 0x552264: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x552280u;
            goto label_552280;
        }
    }
    ctx->pc = 0x552268u;
    // 0x552268: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x552268u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x55226c: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x55226cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x552270: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x552270u;
    {
        const bool branch_taken_0x552270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x552274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552270u;
        // 0x552274: 0x34620002  ori         $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x552270) {
            ctx->pc = 0x55227Cu;
            goto label_55227c;
        }
    }
    ctx->pc = 0x552278u;
    // 0x552278: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x552278u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_55227c:
    // 0x55227c: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x55227cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_552280:
    // 0x552280: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x552280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x552284: 0x304200f2  andi        $v0, $v0, 0xF2
    ctx->pc = 0x552284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)242);
    // 0x552288: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x552288u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x55228c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x55228cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x552290: 0x3e00008  jr          $ra
    ctx->pc = 0x552290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x552294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552290u;
        // 0x552294: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x552290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x552298u;
}
