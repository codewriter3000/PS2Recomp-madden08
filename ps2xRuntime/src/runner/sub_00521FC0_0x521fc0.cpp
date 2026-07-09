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

// Function: sub_00521FC0
// Address: 0x521fc0 - 0x522048
void sub_00521FC0_0x521fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00521FC0_0x521fc0");
#endif

    switch (ctx->pc) {
        case 0x521fc0u: goto label_521fc0;
        case 0x521fc4u: goto label_521fc4;
        case 0x521fc8u: goto label_521fc8;
        case 0x521fccu: goto label_521fcc;
        case 0x521fd0u: goto label_521fd0;
        case 0x521fd4u: goto label_521fd4;
        case 0x521fd8u: goto label_521fd8;
        case 0x521fdcu: goto label_521fdc;
        case 0x521fe0u: goto label_521fe0;
        case 0x521fe4u: goto label_521fe4;
        case 0x521fe8u: goto label_521fe8;
        case 0x521fecu: goto label_521fec;
        case 0x521ff0u: goto label_521ff0;
        case 0x521ff4u: goto label_521ff4;
        case 0x521ff8u: goto label_521ff8;
        case 0x521ffcu: goto label_521ffc;
        case 0x522000u: goto label_522000;
        case 0x522004u: goto label_522004;
        case 0x522008u: goto label_522008;
        case 0x52200cu: goto label_52200c;
        case 0x522010u: goto label_522010;
        case 0x522014u: goto label_522014;
        case 0x522018u: goto label_522018;
        case 0x52201cu: goto label_52201c;
        case 0x522020u: goto label_522020;
        case 0x522024u: goto label_522024;
        case 0x522028u: goto label_522028;
        case 0x52202cu: goto label_52202c;
        case 0x522030u: goto label_522030;
        case 0x522034u: goto label_522034;
        case 0x522038u: goto label_522038;
        case 0x52203cu: goto label_52203c;
        case 0x522040u: goto label_522040;
        case 0x522044u: goto label_522044;
        default: break;
    }

    ctx->pc = 0x521fc0u;

label_521fc0:
    // 0x521fc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x521fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_521fc4:
    // 0x521fc4: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x521fc4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_521fc8:
    // 0x521fc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x521fc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_521fcc:
    // 0x521fcc: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x521fccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_521fd0:
    // 0x521fd0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x521fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_521fd4:
    // 0x521fd4: 0x8d0300a4  lw          $v1, 0xA4($t0)
    ctx->pc = 0x521fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 164)));
label_521fd8:
    // 0x521fd8: 0x2449bbc0  addiu       $t1, $v0, -0x4440
    ctx->pc = 0x521fd8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949824));
label_521fdc:
    // 0x521fdc: 0x642018  mult        $a0, $v1, $a0
    ctx->pc = 0x521fdcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_521fe0:
    // 0x521fe0: 0x1241021  addu        $v0, $t1, $a0
    ctx->pc = 0x521fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
label_521fe4:
    // 0x521fe4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x521fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_521fe8:
    // 0x521fe8: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_521fec:
    if (ctx->pc == 0x521FECu) {
        ctx->pc = 0x521FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521FE8u;
        // 0x521fec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x521FF0u;
        goto label_521ff0;
    }
    ctx->pc = 0x521FE8u;
    {
        const bool branch_taken_0x521fe8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x521FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521FE8u;
        // 0x521fec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521fe8) {
            ctx->pc = 0x522004u;
            goto label_522004;
        }
    }
    ctx->pc = 0x521FF0u;
label_521ff0:
    // 0x521ff0: 0x891821  addu        $v1, $a0, $t1
    ctx->pc = 0x521ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
label_521ff4:
    // 0x521ff4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x521ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_521ff8:
    // 0x521ff8: 0x40f809  jalr        $v0
label_521ffc:
    if (ctx->pc == 0x521FFCu) {
        ctx->pc = 0x521FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521FF8u;
        // 0x521ffc: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x522000u;
        goto label_522000;
    }
    ctx->pc = 0x521FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x522000u);
        ctx->pc = 0x521FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521FF8u;
        // 0x521ffc: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x521FF8u, 0x522000u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x522000u;
label_522000:
    // 0x522000: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x522000u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_522004:
    // 0x522004: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x522004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_522008:
    // 0x522008: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x522008u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_52200c:
    // 0x52200c: 0x3e00008  jr          $ra
label_522010:
    if (ctx->pc == 0x522010u) {
        ctx->pc = 0x522010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52200Cu;
        // 0x522010: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x522014u;
        goto label_522014;
    }
    ctx->pc = 0x52200Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x522010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52200Cu;
        // 0x522010: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52200Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x522014u;
label_522014:
    // 0x522014: 0x0  nop
    ctx->pc = 0x522014u;
    // NOP
label_522018:
    // 0x522018: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x522018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_52201c:
    // 0x52201c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x52201cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_522020:
    // 0x522020: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x522020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_522024:
    // 0x522024: 0xc1472da  jal         func_51CB68
label_522028:
    if (ctx->pc == 0x522028u) {
        ctx->pc = 0x522028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522024u;
        // 0x522028: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52202Cu;
        goto label_52202c;
    }
    ctx->pc = 0x522024u;
    SET_GPR_U32(ctx, 31, 0x52202Cu);
    ctx->pc = 0x522028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522024u;
    // 0x522028: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x522024u, 0x52202Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52202Cu;
label_52202c:
    // 0x52202c: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x52202cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
label_522030:
    // 0x522030: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x522030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_522034:
    // 0x522034: 0x2e020001  sltiu       $v0, $s0, 0x1
    ctx->pc = 0x522034u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_522038:
    // 0x522038: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x522038u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_52203c:
    // 0x52203c: 0x3e00008  jr          $ra
label_522040:
    if (ctx->pc == 0x522040u) {
        ctx->pc = 0x522040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52203Cu;
        // 0x522040: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x522044u;
        goto label_522044;
    }
    ctx->pc = 0x52203Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x522040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52203Cu;
        // 0x522040: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52203Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x522044u;
label_522044:
    // 0x522044: 0x0  nop
    ctx->pc = 0x522044u;
    // NOP
}
