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

// Function: sub_00595230
// Address: 0x595230 - 0x5952a8
void sub_00595230_0x595230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00595230_0x595230");
#endif

    switch (ctx->pc) {
        case 0x59525cu: goto label_59525c;
        case 0x595268u: goto label_595268;
        default: break;
    }

    ctx->pc = 0x595230u;

    // 0x595230: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x595230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x595234: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x595234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x595238: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x595238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x59523c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x59523cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x595240: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x595240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x595244: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x595244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x595248: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x595248u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x59524c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x59524Cu;
    {
        const bool branch_taken_0x59524c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x595250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59524Cu;
        // 0x595250: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59524c) {
            ctx->pc = 0x59528Cu;
            goto label_59528c;
        }
    }
    ctx->pc = 0x595254u;
    // 0x595254: 0xc16538a  jal         func_594E28
    ctx->pc = 0x595254u;
    SET_GPR_U32(ctx, 31, 0x59525Cu);
    ctx->pc = 0x595258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x595254u;
    // 0x595258: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x594E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x594E28u, 0x595254u, 0x59525Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59525Cu;
label_59525c:
    // 0x59525c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x59525cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x595260: 0xc165412  jal         func_595048
    ctx->pc = 0x595260u;
    SET_GPR_U32(ctx, 31, 0x595268u);
    ctx->pc = 0x595264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x595260u;
    // 0x595264: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x595048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x595048u, 0x595260u, 0x595268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595268u;
label_595268:
    // 0x595268: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x595268u;
    {
        const bool branch_taken_0x595268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59526Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595268u;
        // 0x59526c: 0x3c030086  lui         $v1, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x595268) {
            ctx->pc = 0x59528Cu;
            goto label_59528c;
        }
    }
    ctx->pc = 0x595270u;
    // 0x595270: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x595270u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x595274: 0x24634b98  addiu       $v1, $v1, 0x4B98
    ctx->pc = 0x595274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19352));
    // 0x595278: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x595278u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x59527c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x59527cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x595280: 0x9482000a  lhu         $v0, 0xA($a0)
    ctx->pc = 0x595280u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x595284: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x595284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x595288: 0xa482000a  sh          $v0, 0xA($a0)
    ctx->pc = 0x595288u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 2));
label_59528c:
    // 0x59528c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x59528cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x595290: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x595290u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x595294: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x595294u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x595298: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x595298u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59529c: 0x3e00008  jr          $ra
    ctx->pc = 0x59529Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5952A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59529Cu;
        // 0x5952a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59529Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5952A4u;
    // 0x5952a4: 0x0  nop
    ctx->pc = 0x5952a4u;
    // NOP
}
