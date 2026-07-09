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

// Function: sub_0067E928
// Address: 0x67e928 - 0x67e9a0
void sub_0067E928_0x67e928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067E928_0x67e928");
#endif

    switch (ctx->pc) {
        case 0x67e93cu: goto label_67e93c;
        case 0x67e954u: goto label_67e954;
        case 0x67e98cu: goto label_67e98c;
        default: break;
    }

    ctx->pc = 0x67e928u;

    // 0x67e928: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x67e928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x67e92c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x67e92cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x67e930: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67e930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67e934: 0xc1c3dea  jal         func_70F7A8
    ctx->pc = 0x67E934u;
    SET_GPR_U32(ctx, 31, 0x67E93Cu);
    ctx->pc = 0x70F7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F7A8u, 0x67E934u, 0x67E93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E93Cu;
label_67e93c:
    // 0x67e93c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67e93cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e940: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x67e940u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x67e944: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x67e944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e948: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x67e948u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e94c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x67E94Cu;
    SET_GPR_U32(ctx, 31, 0x67E954u);
    ctx->pc = 0x67E950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67E94Cu;
    // 0x67e950: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x67E94Cu, 0x67E954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E954u;
label_67e954:
    // 0x67e954: 0x8f84a61c  lw          $a0, -0x59E4($gp)
    ctx->pc = 0x67e954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67e958: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x67e958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x67e95c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x67e95cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67e960: 0xa6020020  sh          $v0, 0x20($s0)
    ctx->pc = 0x67e960u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x67e964: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x67e964u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x67e968: 0x80820031  lb          $v0, 0x31($a0)
    ctx->pc = 0x67e968u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 49)));
    // 0x67e96c: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x67e96cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x67e970: 0x80830030  lb          $v1, 0x30($a0)
    ctx->pc = 0x67e970u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x67e974: 0x80820031  lb          $v0, 0x31($a0)
    ctx->pc = 0x67e974u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 49)));
    // 0x67e978: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x67E978u;
    {
        const bool branch_taken_0x67e978 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x67e978) {
            ctx->pc = 0x67E97Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67E978u;
            // 0x67e97c: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67E984u;
            goto label_67e984;
        }
    }
    ctx->pc = 0x67E980u;
    // 0x67e980: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x67e980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_67e984:
    // 0x67e984: 0xc1c3dfc  jal         func_70F7F0
    ctx->pc = 0x67E984u;
    SET_GPR_U32(ctx, 31, 0x67E98Cu);
    ctx->pc = 0x67E988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67E984u;
    // 0x67e988: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F7F0u, 0x67E984u, 0x67E98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E98Cu;
label_67e98c:
    // 0x67e98c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x67e98cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67e990: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67e990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67e994: 0x3e00008  jr          $ra
    ctx->pc = 0x67E994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67E998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E994u;
        // 0x67e998: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67E994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67E99Cu;
    // 0x67e99c: 0x0  nop
    ctx->pc = 0x67e99cu;
    // NOP
}
