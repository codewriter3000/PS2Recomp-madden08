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

// Function: sub_006711E8
// Address: 0x6711e8 - 0x671298
void sub_006711E8_0x6711e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006711E8_0x6711e8");
#endif

    switch (ctx->pc) {
        case 0x67125cu: goto label_67125c;
        case 0x67127cu: goto label_67127c;
        default: break;
    }

    ctx->pc = 0x6711e8u;

    // 0x6711e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6711e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6711ec: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x6711ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6711f0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6711f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6711f4: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x6711f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6711f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6711f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6711fc: 0x91020010  lbu         $v0, 0x10($t0)
    ctx->pc = 0x6711fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x671200: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x671200u;
    {
        const bool branch_taken_0x671200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x671204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671200u;
        // 0x671204: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671200) {
            ctx->pc = 0x671264u;
            goto label_671264;
        }
    }
    ctx->pc = 0x671208u;
    // 0x671208: 0x3c024e41  lui         $v0, 0x4E41
    ctx->pc = 0x671208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20033 << 16));
    // 0x67120c: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x67120cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x671210: 0x34425246  ori         $v0, $v0, 0x5246
    ctx->pc = 0x671210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21062);
    // 0x671214: 0x24862fa8  addiu       $a2, $a0, 0x2FA8
    ctx->pc = 0x671214u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 12200));
    // 0x671218: 0xac822fa8  sw          $v0, 0x2FA8($a0)
    ctx->pc = 0x671218u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x932FA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932FA8u, _value); } while (0);
    // 0x67121c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x67121cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x671220: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x671220u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x932FACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932FACu, _value); } while (0);
    // 0x671224: 0x3c070080  lui         $a3, 0x80
    ctx->pc = 0x671224u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)128 << 16));
    // 0x671228: 0x24e78070  addiu       $a3, $a3, -0x7F90
    ctx->pc = 0x671228u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294934640));
    // 0x67122c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x67122cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671230: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x671230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x671234: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x671234u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x671238: 0x24a58000  addiu       $a1, $a1, -0x8000
    ctx->pc = 0x671238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934528));
    // 0x67123c: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x67123cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x932FB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932FB0u, _value); } while (0);
    // 0x671240: 0x8d02000c  lw          $v0, 0xC($t0)
    ctx->pc = 0x671240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x671244: 0xacc90010  sw          $t1, 0x10($a2)
    ctx->pc = 0x671244u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x932FB8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932FB8u, _value); } while (0);
    // 0x671248: 0xacc2000c  sw          $v0, 0xC($a2)
    ctx->pc = 0x671248u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x932FB4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932FB4u, _value); } while (0);
    // 0x67124c: 0xacc70014  sw          $a3, 0x14($a2)
    ctx->pc = 0x67124cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x932FBCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932FBCu, _value); } while (0);
    // 0x671250: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x671250u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x671254: 0xc1fe2e0  jal         func_7F8B80
    ctx->pc = 0x671254u;
    SET_GPR_U32(ctx, 31, 0x67125Cu);
    ctx->pc = 0x671258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671254u;
    // 0x671258: 0x8d060004  lw          $a2, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8B80u, 0x671254u, 0x67125Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67125Cu;
label_67125c:
    // 0x67125c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x67125Cu;
    {
        const bool branch_taken_0x67125c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x671260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67125Cu;
        // 0x671260: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67125c) {
            ctx->pc = 0x671284u;
            goto label_671284;
        }
    }
    ctx->pc = 0x671264u;
label_671264:
    // 0x671264: 0x8d05000c  lw          $a1, 0xC($t0)
    ctx->pc = 0x671264u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x671268: 0x3c044e41  lui         $a0, 0x4E41
    ctx->pc = 0x671268u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20033 << 16));
    // 0x67126c: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x67126cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671270: 0x34845246  ori         $a0, $a0, 0x5246
    ctx->pc = 0x671270u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21062);
    // 0x671274: 0xc1fe2b0  jal         func_7F8AC0
    ctx->pc = 0x671274u;
    SET_GPR_U32(ctx, 31, 0x67127Cu);
    ctx->pc = 0x671278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671274u;
    // 0x671278: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8AC0u, 0x671274u, 0x67127Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67127Cu;
label_67127c:
    // 0x67127c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67127cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671280: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x671280u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_671284:
    // 0x671284: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x671284u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x671288: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x671288u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67128c: 0x3e00008  jr          $ra
    ctx->pc = 0x67128Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x671290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67128Cu;
        // 0x671290: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67128Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x671294u;
    // 0x671294: 0x0  nop
    ctx->pc = 0x671294u;
    // NOP
}
