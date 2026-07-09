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

// Function: FUN_001baf18
// Address: 0x1baf18 - 0x1bb000
void FUN_001baf18_0x1baf18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001baf18_0x1baf18");
#endif

    switch (ctx->pc) {
        case 0x1baf84u: goto label_1baf84;
        case 0x1baf90u: goto label_1baf90;
        case 0x1bafc0u: goto label_1bafc0;
        default: break;
    }

    ctx->pc = 0x1baf18u;

    // 0x1baf18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1baf18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1baf1c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1baf1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1baf20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1baf20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1baf24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1baf24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1baf28: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x1baf28u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1baf2c: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x1baf2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1baf30: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BAF30u;
    {
        const bool branch_taken_0x1baf30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAF30u;
        // 0x1baf34: 0x3062ffff  andi        $v0, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1baf30) {
            ctx->pc = 0x1BAF48u;
            goto label_1baf48;
        }
    }
    ctx->pc = 0x1BAF38u;
    // 0x1baf38: 0xa6030006  sh          $v1, 0x6($s0)
    ctx->pc = 0x1baf38u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x1baf3c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1baf3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1baf40: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1BAF40u;
    {
        const bool branch_taken_0x1baf40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAF40u;
        // 0x1baf44: 0x21043  sra         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1baf40) {
            ctx->pc = 0x1BAF58u;
            goto label_1baf58;
        }
    }
    ctx->pc = 0x1BAF48u;
label_1baf48:
    // 0x1baf48: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x1baf48u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1baf4c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1baf4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1baf50: 0xa6030006  sh          $v1, 0x6($s0)
    ctx->pc = 0x1baf50u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x1baf54: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x1baf54u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_1baf58:
    // 0x1baf58: 0xa6020008  sh          $v0, 0x8($s0)
    ctx->pc = 0x1baf58u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x1baf5c: 0x96050006  lhu         $a1, 0x6($s0)
    ctx->pc = 0x1baf5cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1baf60: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1baf60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1baf64: 0x96020008  lhu         $v0, 0x8($s0)
    ctx->pc = 0x1baf64u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1baf68: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1baf68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1baf6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1baf6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1baf70: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x1baf70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1baf74: 0xa30018  mult        $zero, $a1, $v1
    ctx->pc = 0x1baf74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1baf78: 0x2812  mflo        $a1
    ctx->pc = 0x1baf78u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x1baf7c: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x1BAF7Cu;
    SET_GPR_U32(ctx, 31, 0x1BAF84u);
    ctx->pc = 0x1BAF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAF7Cu;
    // 0x1baf80: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x1BAF7Cu, 0x1BAF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAF84u;
label_1baf84:
    // 0x1baf84: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1baf84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1baf88: 0xc06eb8e  jal         func_1BAE38
    ctx->pc = 0x1BAF88u;
    SET_GPR_U32(ctx, 31, 0x1BAF90u);
    ctx->pc = 0x1BAF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAF88u;
    // 0x1baf8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BAE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BAE38u, 0x1BAF88u, 0x1BAF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAF90u;
label_1baf90:
    // 0x1baf90: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x1baf90u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1baf94: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x1baf94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1baf98: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x1BAF98u;
    {
        const bool branch_taken_0x1baf98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1baf98) {
            ctx->pc = 0x1BAF9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BAF98u;
            // 0x1baf9c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BAFF4u;
            goto label_1baff4;
        }
    }
    ctx->pc = 0x1BAFA0u;
    // 0x1bafa0: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x1bafa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1bafa4: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x1bafa4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1bafa8: 0x96030006  lhu         $v1, 0x6($s0)
    ctx->pc = 0x1bafa8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1bafac: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x1bafacu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1bafb0: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1BAFB0u;
    {
        const bool branch_taken_0x1bafb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAFB0u;
        // 0x1bafb4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bafb0) {
            ctx->pc = 0x1BAFF0u;
            goto label_1baff0;
        }
    }
    ctx->pc = 0x1BAFB8u;
    // 0x1bafb8: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x1bafb8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1bafbc: 0x0  nop
    ctx->pc = 0x1bafbcu;
    // NOP
label_1bafc0:
    // 0x1bafc0: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x1bafc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x1bafc4: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BAFC4u;
    {
        const bool branch_taken_0x1bafc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bafc4) {
            ctx->pc = 0x1BAFC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BAFC4u;
            // 0x1bafc8: 0xa4c70002  sh          $a3, 0x2($a2) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BAFD0u;
            goto label_1bafd0;
        }
    }
    ctx->pc = 0x1BAFCCu;
    // 0x1bafcc: 0xa4c70000  sh          $a3, 0x0($a2)
    ctx->pc = 0x1bafccu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 7));
label_1bafd0:
    // 0x1bafd0: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x1bafd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1bafd4: 0x96040008  lhu         $a0, 0x8($s0)
    ctx->pc = 0x1bafd4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1bafd8: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1bafd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1bafdc: 0x96030006  lhu         $v1, 0x6($s0)
    ctx->pc = 0x1bafdcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1bafe0: 0x881018  mult        $v0, $a0, $t0
    ctx->pc = 0x1bafe0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1bafe4: 0xa3182b  sltu        $v1, $a1, $v1
    ctx->pc = 0x1bafe4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1bafe8: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x1BAFE8u;
    {
        const bool branch_taken_0x1bafe8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BAFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAFE8u;
        // 0x1bafec: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bafe8) {
            ctx->pc = 0x1BAFC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bafc0;
        }
    }
    ctx->pc = 0x1BAFF0u;
label_1baff0:
    // 0x1baff0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1baff0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1baff4:
    // 0x1baff4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1baff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1baff8: 0x3e00008  jr          $ra
    ctx->pc = 0x1BAFF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BAFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAFF8u;
        // 0x1baffc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BAFF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB000u;
}
