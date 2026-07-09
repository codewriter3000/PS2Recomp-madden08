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

// Function: sub_00244E50
// Address: 0x244e50 - 0x244f08
void sub_00244E50_0x244e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244E50_0x244e50");
#endif

    switch (ctx->pc) {
        case 0x244ee4u: goto label_244ee4;
        default: break;
    }

    ctx->pc = 0x244e50u;

    // 0x244e50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x244e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x244e54: 0x8f87e288  lw          $a3, -0x1D78($gp)
    ctx->pc = 0x244e54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959752)));
    // 0x244e58: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x244e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x244e5c: 0x10e20010  beq         $a3, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x244E5Cu;
    {
        const bool branch_taken_0x244e5c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x244E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244E5Cu;
        // 0x244e60: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244e5c) {
            ctx->pc = 0x244EA0u;
            goto label_244ea0;
        }
    }
    ctx->pc = 0x244E64u;
    // 0x244e64: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x244e64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x244e68: 0x8c624c68  lw          $v0, 0x4C68($v1)
    ctx->pc = 0x244e68u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x884C68u));
    // 0x244e6c: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x244E6Cu;
    {
        const bool branch_taken_0x244e6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x244E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244E6Cu;
        // 0x244e70: 0x24684c68  addiu       $t0, $v1, 0x4C68 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 19560));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244e6c) {
            ctx->pc = 0x244EECu;
            goto label_244eec;
        }
    }
    ctx->pc = 0x244E74u;
    // 0x244e74: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x244e74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x244e78: 0xac604c68  sw          $zero, 0x4C68($v1)
    ctx->pc = 0x244e78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 19560), GPR_U32(ctx, 0));
    // 0x244e7c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x244e7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x244e80: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x244e80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x244e84: 0xad020008  sw          $v0, 0x8($t0)
    ctx->pc = 0x244e84u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 2));
    // 0x244e88: 0x24a5f280  addiu       $a1, $a1, -0xD80
    ctx->pc = 0x244e88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963840));
    // 0x244e8c: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x244e8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244e90: 0xa5000004  sh          $zero, 0x4($t0)
    ctx->pc = 0x244e90u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x244e94: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x244e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244e98: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x244E98u;
    {
        const bool branch_taken_0x244e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244E98u;
        // 0x244e9c: 0xad00000c  sw          $zero, 0xC($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244e98) {
            ctx->pc = 0x244EDCu;
            goto label_244edc;
        }
    }
    ctx->pc = 0x244EA0u;
label_244ea0:
    // 0x244ea0: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x244ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x244ea4: 0x8c624c68  lw          $v0, 0x4C68($v1)
    ctx->pc = 0x244ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x884C68u));
    // 0x244ea8: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x244EA8u;
    {
        const bool branch_taken_0x244ea8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x244EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244EA8u;
        // 0x244eac: 0x24644c68  addiu       $a0, $v1, 0x4C68 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 19560));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244ea8) {
            ctx->pc = 0x244EECu;
            goto label_244eec;
        }
    }
    ctx->pc = 0x244EB0u;
    // 0x244eb0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x244eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x244eb4: 0xac604c68  sw          $zero, 0x4C68($v1)
    ctx->pc = 0x244eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 19560), GPR_U32(ctx, 0));
    // 0x244eb8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x244eb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x244ebc: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x244ebcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244ec0: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x244ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x244ec4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x244ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x244ec8: 0xa4800004  sh          $zero, 0x4($a0)
    ctx->pc = 0x244ec8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x244ecc: 0x24a5f2d8  addiu       $a1, $a1, -0xD28
    ctx->pc = 0x244eccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963928));
    // 0x244ed0: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x244ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x244ed4: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x244ed4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x244ed8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x244ed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_244edc:
    // 0x244edc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x244EDCu;
    SET_GPR_U32(ctx, 31, 0x244EE4u);
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x244EDCu, 0x244EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244EE4u;
label_244ee4:
    // 0x244ee4: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x244ee4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244ee8: 0xa783e286  sh          $v1, -0x1D7A($gp)
    ctx->pc = 0x244ee8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294959750), (uint16_t)GPR_U32(ctx, 3));
label_244eec:
    // 0x244eec: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x244eecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x244ef0: 0x240203f7  addiu       $v0, $zero, 0x3F7
    ctx->pc = 0x244ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
    // 0x244ef4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x244ef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x244ef8: 0xac620908  sw          $v0, 0x908($v1)
    ctx->pc = 0x244ef8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x940908u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x940908u, _value); } while (0);
    // 0x244efc: 0x3e00008  jr          $ra
    ctx->pc = 0x244EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244EFCu;
        // 0x244f00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244F04u;
    // 0x244f04: 0x0  nop
    ctx->pc = 0x244f04u;
    // NOP
}
