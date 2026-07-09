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

// Function: sub_005C88B0
// Address: 0x5c88b0 - 0x5c89a8
void sub_005C88B0_0x5c88b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C88B0_0x5c88b0");
#endif

    switch (ctx->pc) {
        case 0x5c88f8u: goto label_5c88f8;
        case 0x5c892cu: goto label_5c892c;
        case 0x5c8938u: goto label_5c8938;
        case 0x5c8944u: goto label_5c8944;
        default: break;
    }

    ctx->pc = 0x5c88b0u;

    // 0x5c88b0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5c88b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5c88b4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5c88b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5c88b8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5c88b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5c88bc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5c88bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c88c0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5c88c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5c88c4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5c88c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c88c8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5c88c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5c88cc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5c88ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c88d0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5c88d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5c88d4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x5c88d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c88d8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5c88d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5c88dc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5c88dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c88e0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x5c88e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x5c88e4: 0x24150016  addiu       $s5, $zero, 0x16
    ctx->pc = 0x5c88e4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x5c88e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c88e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c88ec: 0x3c1600ff  lui         $s6, 0xFF
    ctx->pc = 0x5c88ecu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)255 << 16));
    // 0x5c88f0: 0x8f859908  lw          $a1, -0x66F8($gp)
    ctx->pc = 0x5c88f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
    // 0x5c88f4: 0x0  nop
    ctx->pc = 0x5c88f4u;
    // NOP
label_5c88f8:
    // 0x5c88f8: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x5c88f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x5c88fc: 0xb01821  addu        $v1, $a1, $s0
    ctx->pc = 0x5c88fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x5c8900: 0x561024  and         $v0, $v0, $s6
    ctx->pc = 0x5c8900u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 22));
    // 0x5c8904: 0x906401b8  lbu         $a0, 0x1B8($v1)
    ctx->pc = 0x5c8904u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 440)));
    // 0x5c8908: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x5c8908u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x5c890c: 0x14820016  bne         $a0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5C890Cu;
    {
        const bool branch_taken_0x5c890c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x5C8910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C890Cu;
        // 0x5c8910: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c890c) {
            ctx->pc = 0x5C8968u;
            goto label_5c8968;
        }
    }
    ctx->pc = 0x5C8914u;
    // 0x5c8914: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x5c8914u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8918: 0x904301eb  lbu         $v1, 0x1EB($v0)
    ctx->pc = 0x5c8918u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 491)));
    // 0x5c891c: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x5C891Cu;
    {
        const bool branch_taken_0x5c891c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C8920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C891Cu;
        // 0x5c8920: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c891c) {
            ctx->pc = 0x5C8968u;
            goto label_5c8968;
        }
    }
    ctx->pc = 0x5C8924u;
    // 0x5c8924: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5C8924u;
    SET_GPR_U32(ctx, 31, 0x5C892Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5C8924u, 0x5C892Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C892Cu;
label_5c892c:
    // 0x5c892c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c892cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8930: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C8930u;
    SET_GPR_U32(ctx, 31, 0x5C8938u);
    ctx->pc = 0x5C8934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8930u;
    // 0x5c8934: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C8930u, 0x5C8938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8938u;
label_5c8938:
    // 0x5c8938: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5c8938u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c893c: 0xc17202e  jal         func_5C80B8
    ctx->pc = 0x5C893Cu;
    SET_GPR_U32(ctx, 31, 0x5C8944u);
    ctx->pc = 0x5C8940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C893Cu;
    // 0x5c8940: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C80B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C80B8u, 0x5C893Cu, 0x5C8944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8944u;
label_5c8944:
    // 0x5c8944: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5C8944u;
    {
        const bool branch_taken_0x5c8944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c8944) {
            ctx->pc = 0x5C8948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C8944u;
            // 0x5c8948: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C8964u;
            goto label_5c8964;
        }
    }
    ctx->pc = 0x5C894Cu;
    // 0x5c894c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x5c894cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5c8950: 0x54550004  bnel        $v0, $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C8950u;
    {
        const bool branch_taken_0x5c8950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x5c8950) {
            ctx->pc = 0x5C8954u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C8950u;
            // 0x5c8954: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C8964u;
            goto label_5c8964;
        }
    }
    ctx->pc = 0x5C8958u;
    // 0x5c8958: 0x12720007  beq         $s3, $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x5C8958u;
    {
        const bool branch_taken_0x5c8958 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 18));
        ctx->pc = 0x5C895Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8958u;
        // 0x5c895c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c8958) {
            ctx->pc = 0x5C8978u;
            goto label_5c8978;
        }
    }
    ctx->pc = 0x5C8960u;
    // 0x5c8960: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5c8960u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5c8964:
    // 0x5c8964: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x5c8964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_5c8968:
    // 0x5c8968: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x5c8968u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c896c: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x5c896cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5c8970: 0x1460ffe1  bnez        $v1, . + 4 + (-0x1F << 2)
    ctx->pc = 0x5C8970u;
    {
        const bool branch_taken_0x5c8970 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C8974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8970u;
        // 0x5c8974: 0x8f859908  lw          $a1, -0x66F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c8970) {
            ctx->pc = 0x5C88F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c88f8;
        }
    }
    ctx->pc = 0x5C8978u;
label_5c8978:
    // 0x5c8978: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5c8978u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c897c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5c897cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5c8980: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5c8980u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c8984: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5c8984u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c8988: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5c8988u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c898c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5c898cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c8990: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5c8990u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c8994: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x5c8994u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c8998: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c8998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c899c: 0x3e00008  jr          $ra
    ctx->pc = 0x5C899Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C89A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C899Cu;
        // 0x5c89a0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C899Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C89A4u;
    // 0x5c89a4: 0x0  nop
    ctx->pc = 0x5c89a4u;
    // NOP
}
