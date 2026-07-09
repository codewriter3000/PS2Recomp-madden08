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

// Function: sub_0063A928
// Address: 0x63a928 - 0x63a9a8
void sub_0063A928_0x63a928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063A928_0x63a928");
#endif

    switch (ctx->pc) {
        case 0x63a954u: goto label_63a954;
        case 0x63a96cu: goto label_63a96c;
        default: break;
    }

    ctx->pc = 0x63a928u;

    // 0x63a928: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x63a928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x63a92c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63a92cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63a930: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x63a930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x63a934: 0x24a53d00  addiu       $a1, $a1, 0x3D00
    ctx->pc = 0x63a934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15616));
    // 0x63a938: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x63a938u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63a93c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x63a93cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x63a940: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x63a940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x63a944: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63a944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63a948: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x63a948u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63a94c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63A94Cu;
    SET_GPR_U32(ctx, 31, 0x63A954u);
    ctx->pc = 0x63A950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63A94Cu;
    // 0x63a950: 0x2411003f  addiu       $s1, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63A94Cu, 0x63A954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63A954u;
label_63a954:
    // 0x63a954: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x63a954u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63a958: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x63A958u;
    {
        const bool branch_taken_0x63a958 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x63A95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A958u;
        // 0x63a95c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a958) {
            ctx->pc = 0x63A970u;
            goto label_63a970;
        }
    }
    ctx->pc = 0x63A960u;
    // 0x63a960: 0x24510001  addiu       $s1, $v0, 0x1
    ctx->pc = 0x63a960u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x63a964: 0xc18ea06  jal         func_63A818
    ctx->pc = 0x63A964u;
    SET_GPR_U32(ctx, 31, 0x63A96Cu);
    ctx->pc = 0x63A968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63A964u;
    // 0x63a968: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A818u, 0x63A964u, 0x63A96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63A96Cu;
label_63a96c:
    // 0x63a96c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x63a96cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63a970:
    // 0x63a970: 0x52000007  beql        $s0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x63A970u;
    {
        const bool branch_taken_0x63a970 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x63a970) {
            ctx->pc = 0x63A974u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63A970u;
            // 0x63a974: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63A990u;
            goto label_63a990;
        }
    }
    ctx->pc = 0x63A978u;
    // 0x63a978: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x63A978u;
    {
        const bool branch_taken_0x63a978 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x63A97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A978u;
        // 0x63a97c: 0x2402003f  addiu       $v0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a978) {
            ctx->pc = 0x63A988u;
            goto label_63a988;
        }
    }
    ctx->pc = 0x63A980u;
    // 0x63a980: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x63A980u;
    {
        const bool branch_taken_0x63a980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63A984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A980u;
        // 0x63a984: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a980) {
            ctx->pc = 0x63A98Cu;
            goto label_63a98c;
        }
    }
    ctx->pc = 0x63A988u;
label_63a988:
    // 0x63a988: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x63a988u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_63a98c:
    // 0x63a98c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x63a98cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_63a990:
    // 0x63a990: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x63a990u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63a994: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x63a994u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x63a998: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x63a998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x63a99c: 0x3e00008  jr          $ra
    ctx->pc = 0x63A99Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63A9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A99Cu;
        // 0x63a9a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63A99Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63A9A4u;
    // 0x63a9a4: 0x0  nop
    ctx->pc = 0x63a9a4u;
    // NOP
}
