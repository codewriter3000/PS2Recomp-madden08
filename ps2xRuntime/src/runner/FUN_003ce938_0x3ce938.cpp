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

// Function: FUN_003ce938
// Address: 0x3ce938 - 0x3ce9a0
void FUN_003ce938_0x3ce938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ce938_0x3ce938");
#endif

    switch (ctx->pc) {
        case 0x3ce938u: goto label_3ce938;
        case 0x3ce93cu: goto label_3ce93c;
        case 0x3ce940u: goto label_3ce940;
        case 0x3ce944u: goto label_3ce944;
        case 0x3ce948u: goto label_3ce948;
        case 0x3ce94cu: goto label_3ce94c;
        case 0x3ce950u: goto label_3ce950;
        case 0x3ce954u: goto label_3ce954;
        case 0x3ce958u: goto label_3ce958;
        case 0x3ce95cu: goto label_3ce95c;
        case 0x3ce960u: goto label_3ce960;
        case 0x3ce964u: goto label_3ce964;
        case 0x3ce968u: goto label_3ce968;
        case 0x3ce96cu: goto label_3ce96c;
        case 0x3ce970u: goto label_3ce970;
        case 0x3ce974u: goto label_3ce974;
        case 0x3ce978u: goto label_3ce978;
        case 0x3ce97cu: goto label_3ce97c;
        case 0x3ce980u: goto label_3ce980;
        case 0x3ce984u: goto label_3ce984;
        case 0x3ce988u: goto label_3ce988;
        case 0x3ce98cu: goto label_3ce98c;
        case 0x3ce990u: goto label_3ce990;
        case 0x3ce994u: goto label_3ce994;
        case 0x3ce998u: goto label_3ce998;
        case 0x3ce99cu: goto label_3ce99c;
        default: break;
    }

    ctx->pc = 0x3ce938u;

label_3ce938:
    // 0x3ce938: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ce938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3ce93c:
    // 0x3ce93c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ce93cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3ce940:
    // 0x3ce940: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ce940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3ce944:
    // 0x3ce944: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ce944u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ce948:
    // 0x3ce948: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ce948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ce94c:
    // 0x3ce94c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x3ce94cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3ce950:
    // 0x3ce950: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3ce954:
    if (ctx->pc == 0x3CE954u) {
        ctx->pc = 0x3CE954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE950u;
        // 0x3ce954: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE958u;
        goto label_3ce958;
    }
    ctx->pc = 0x3CE950u;
    {
        const bool branch_taken_0x3ce950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE950u;
        // 0x3ce954: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce950) {
            ctx->pc = 0x3CE978u;
            goto label_3ce978;
        }
    }
    ctx->pc = 0x3CE958u;
label_3ce958:
    // 0x3ce958: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce958u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce95c:
    // 0x3ce95c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ce95cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ce960:
    // 0x3ce960: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3ce960u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ce964:
    // 0x3ce964: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3ce964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ce968:
    // 0x3ce968: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ce968u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ce96c:
    // 0x3ce96c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ce96cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ce970:
    // 0x3ce970: 0x60f809  jalr        $v1
label_3ce974:
    if (ctx->pc == 0x3CE974u) {
        ctx->pc = 0x3CE974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE970u;
        // 0x3ce974: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE978u;
        goto label_3ce978;
    }
    ctx->pc = 0x3CE970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CE978u);
        ctx->pc = 0x3CE974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE970u;
        // 0x3ce974: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE970u, 0x3CE978u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CE978u;
label_3ce978:
    // 0x3ce978: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_3ce97c:
    if (ctx->pc == 0x3CE97Cu) {
        ctx->pc = 0x3CE97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE978u;
        // 0x3ce97c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE980u;
        goto label_3ce980;
    }
    ctx->pc = 0x3CE978u;
    {
        const bool branch_taken_0x3ce978 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CE97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE978u;
        // 0x3ce97c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce978) {
            ctx->pc = 0x3CE98Cu;
            goto label_3ce98c;
        }
    }
    ctx->pc = 0x3CE980u;
label_3ce980:
    // 0x3ce980: 0xc115d3c  jal         func_4574F0
label_3ce984:
    if (ctx->pc == 0x3CE984u) {
        ctx->pc = 0x3CE984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE980u;
        // 0x3ce984: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE988u;
        goto label_3ce988;
    }
    ctx->pc = 0x3CE980u;
    SET_GPR_U32(ctx, 31, 0x3CE988u);
    ctx->pc = 0x3CE984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CE980u;
    // 0x3ce984: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CE980u, 0x3CE988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE988u;
label_3ce988:
    // 0x3ce988: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3ce988u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ce98c:
    // 0x3ce98c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ce98cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ce990:
    // 0x3ce990: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ce990u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ce994:
    // 0x3ce994: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ce994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ce998:
    // 0x3ce998: 0x3e00008  jr          $ra
label_3ce99c:
    if (ctx->pc == 0x3CE99Cu) {
        ctx->pc = 0x3CE99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE998u;
        // 0x3ce99c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE9A0u;
        goto label_fallthrough_0x3ce998;
    }
    ctx->pc = 0x3CE998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CE99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE998u;
        // 0x3ce99c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3ce998:
    ctx->pc = 0x3CE9A0u;
}
