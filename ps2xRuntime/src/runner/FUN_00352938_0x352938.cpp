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

// Function: FUN_00352938
// Address: 0x352938 - 0x352990
void FUN_00352938_0x352938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00352938_0x352938");
#endif

    switch (ctx->pc) {
        case 0x352938u: goto label_352938;
        case 0x35293cu: goto label_35293c;
        case 0x352940u: goto label_352940;
        case 0x352944u: goto label_352944;
        case 0x352948u: goto label_352948;
        case 0x35294cu: goto label_35294c;
        case 0x352950u: goto label_352950;
        case 0x352954u: goto label_352954;
        case 0x352958u: goto label_352958;
        case 0x35295cu: goto label_35295c;
        case 0x352960u: goto label_352960;
        case 0x352964u: goto label_352964;
        case 0x352968u: goto label_352968;
        case 0x35296cu: goto label_35296c;
        case 0x352970u: goto label_352970;
        case 0x352974u: goto label_352974;
        case 0x352978u: goto label_352978;
        case 0x35297cu: goto label_35297c;
        case 0x352980u: goto label_352980;
        case 0x352984u: goto label_352984;
        case 0x352988u: goto label_352988;
        case 0x35298cu: goto label_35298c;
        default: break;
    }

    ctx->pc = 0x352938u;

label_352938:
    // 0x352938: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x352938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_35293c:
    // 0x35293c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35293cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_352940:
    // 0x352940: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x352940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_352944:
    // 0x352944: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x352944u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_352948:
    // 0x352948: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x352948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35294c:
    // 0x35294c: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x35294cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_352950:
    // 0x352950: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_352954:
    if (ctx->pc == 0x352954u) {
        ctx->pc = 0x352954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352950u;
        // 0x352954: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352958u;
        goto label_352958;
    }
    ctx->pc = 0x352950u;
    {
        const bool branch_taken_0x352950 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x352954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352950u;
        // 0x352954: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352950) {
            ctx->pc = 0x352970u;
            goto label_352970;
        }
    }
    ctx->pc = 0x352958u;
label_352958:
    // 0x352958: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x352958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_35295c:
    // 0x35295c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x35295cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_352960:
    // 0x352960: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x352960u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_352964:
    // 0x352964: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x352964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_352968:
    // 0x352968: 0x60f809  jalr        $v1
label_35296c:
    if (ctx->pc == 0x35296Cu) {
        ctx->pc = 0x35296Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352968u;
        // 0x35296c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352970u;
        goto label_352970;
    }
    ctx->pc = 0x352968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x352970u);
        ctx->pc = 0x35296Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352968u;
        // 0x35296c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352968u, 0x352970u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x352970u;
label_352970:
    // 0x352970: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x352970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_352974:
    // 0x352974: 0xc0dcc22  jal         func_373088
label_352978:
    if (ctx->pc == 0x352978u) {
        ctx->pc = 0x352978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352974u;
        // 0x352978: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35297Cu;
        goto label_35297c;
    }
    ctx->pc = 0x352974u;
    SET_GPR_U32(ctx, 31, 0x35297Cu);
    ctx->pc = 0x352978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352974u;
    // 0x352978: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373088u, 0x352974u, 0x35297Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35297Cu;
label_35297c:
    // 0x35297c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35297cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_352980:
    // 0x352980: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x352980u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_352984:
    // 0x352984: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x352984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_352988:
    // 0x352988: 0x3e00008  jr          $ra
label_35298c:
    if (ctx->pc == 0x35298Cu) {
        ctx->pc = 0x35298Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352988u;
        // 0x35298c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352990u;
        goto label_fallthrough_0x352988;
    }
    ctx->pc = 0x352988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35298Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352988u;
        // 0x35298c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x352988:
    ctx->pc = 0x352990u;
}
