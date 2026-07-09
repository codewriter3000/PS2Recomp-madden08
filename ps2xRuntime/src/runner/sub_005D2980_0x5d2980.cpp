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

// Function: sub_005D2980
// Address: 0x5d2980 - 0x5d2d08
void sub_005D2980_0x5d2980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D2980_0x5d2980");
#endif

    switch (ctx->pc) {
        case 0x5d29b0u: goto label_5d29b0;
        case 0x5d29c0u: goto label_5d29c0;
        case 0x5d29d0u: goto label_5d29d0;
        case 0x5d2a00u: goto label_5d2a00;
        case 0x5d2a10u: goto label_5d2a10;
        case 0x5d2a44u: goto label_5d2a44;
        case 0x5d2a50u: goto label_5d2a50;
        case 0x5d2a5cu: goto label_5d2a5c;
        case 0x5d2a70u: goto label_5d2a70;
        case 0x5d2a8cu: goto label_5d2a8c;
        case 0x5d2a94u: goto label_5d2a94;
        case 0x5d2aa4u: goto label_5d2aa4;
        case 0x5d2ac4u: goto label_5d2ac4;
        case 0x5d2ae4u: goto label_5d2ae4;
        case 0x5d2b00u: goto label_5d2b00;
        case 0x5d2b1cu: goto label_5d2b1c;
        case 0x5d2b38u: goto label_5d2b38;
        case 0x5d2b48u: goto label_5d2b48;
        case 0x5d2b58u: goto label_5d2b58;
        case 0x5d2b78u: goto label_5d2b78;
        case 0x5d2b80u: goto label_5d2b80;
        case 0x5d2b88u: goto label_5d2b88;
        case 0x5d2bc4u: goto label_5d2bc4;
        case 0x5d2bd4u: goto label_5d2bd4;
        case 0x5d2be8u: goto label_5d2be8;
        case 0x5d2bf0u: goto label_5d2bf0;
        case 0x5d2bf8u: goto label_5d2bf8;
        case 0x5d2c04u: goto label_5d2c04;
        case 0x5d2c0cu: goto label_5d2c0c;
        case 0x5d2c18u: goto label_5d2c18;
        case 0x5d2c3cu: goto label_5d2c3c;
        case 0x5d2c54u: goto label_5d2c54;
        case 0x5d2c6cu: goto label_5d2c6c;
        case 0x5d2c88u: goto label_5d2c88;
        case 0x5d2c98u: goto label_5d2c98;
        case 0x5d2ca8u: goto label_5d2ca8;
        case 0x5d2cb8u: goto label_5d2cb8;
        case 0x5d2cdcu: goto label_5d2cdc;
        default: break;
    }

    ctx->pc = 0x5d2980u;

    // 0x5d2980: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5d2980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5d2984: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5d2984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5d2988: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5d2988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5d298c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5d298cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2990: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5d2990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5d2994: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5d2994u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2998: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5d2998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5d299c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5d299cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5d29a0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5d29a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5d29a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5d29a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5d29a8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5D29A8u;
    SET_GPR_U32(ctx, 31, 0x5D29B0u);
    ctx->pc = 0x5D29ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D29A8u;
    // 0x5d29ac: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5D29A8u, 0x5D29B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D29B0u;
label_5d29b0:
    // 0x5d29b0: 0x16020011  bne         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5D29B0u;
    {
        const bool branch_taken_0x5d29b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d29b0) {
            ctx->pc = 0x5D29F8u;
            goto label_5d29f8;
        }
    }
    ctx->pc = 0x5D29B8u;
    // 0x5d29b8: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x5D29B8u;
    SET_GPR_U32(ctx, 31, 0x5D29C0u);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x5D29B8u, 0x5D29C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D29C0u;
label_5d29c0:
    // 0x5d29c0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5D29C0u;
    {
        const bool branch_taken_0x5d29c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d29c0) {
            ctx->pc = 0x5D29F8u;
            goto label_5d29f8;
        }
    }
    ctx->pc = 0x5D29C8u;
    // 0x5d29c8: 0xc147494  jal         func_51D250
    ctx->pc = 0x5D29C8u;
    SET_GPR_U32(ctx, 31, 0x5D29D0u);
    ctx->pc = 0x5D29CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D29C8u;
    // 0x5d29cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D250u, 0x5D29C8u, 0x5D29D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D29D0u;
label_5d29d0:
    // 0x5d29d0: 0x50510016  beql        $v0, $s1, . + 4 + (0x16 << 2)
    ctx->pc = 0x5D29D0u;
    {
        const bool branch_taken_0x5d29d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x5d29d0) {
            ctx->pc = 0x5D29D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D29D0u;
            // 0x5d29d4: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D2A2Cu;
            goto label_5d2a2c;
        }
    }
    ctx->pc = 0x5D29D8u;
    // 0x5d29d8: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x5D29D8u;
    {
        const bool branch_taken_0x5d29d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d29d8) {
            ctx->pc = 0x5D29DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D29D8u;
            // 0x5d29dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D2A30u;
            goto label_5d2a30;
        }
    }
    ctx->pc = 0x5D29E0u;
    // 0x5d29e0: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x5d29e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x5d29e4: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x5d29e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5d29e8: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5D29E8u;
    {
        const bool branch_taken_0x5d29e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D29ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D29E8u;
        // 0x5d29ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d29e8) {
            ctx->pc = 0x5D2A30u;
            goto label_5d2a30;
        }
    }
    ctx->pc = 0x5D29F0u;
    // 0x5d29f0: 0x100000bc  b           . + 4 + (0xBC << 2)
    ctx->pc = 0x5D29F0u;
    {
        const bool branch_taken_0x5d29f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D29F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D29F0u;
        // 0x5d29f4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d29f0) {
            ctx->pc = 0x5D2CE4u;
            goto label_5d2ce4;
        }
    }
    ctx->pc = 0x5D29F8u;
label_5d29f8:
    // 0x5d29f8: 0xc147494  jal         func_51D250
    ctx->pc = 0x5D29F8u;
    SET_GPR_U32(ctx, 31, 0x5D2A00u);
    ctx->pc = 0x5D29FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D29F8u;
    // 0x5d29fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D250u, 0x5D29F8u, 0x5D2A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2A00u;
label_5d2a00:
    // 0x5d2a00: 0x5051000a  beql        $v0, $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x5D2A00u;
    {
        const bool branch_taken_0x5d2a00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x5d2a00) {
            ctx->pc = 0x5D2A04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D2A00u;
            // 0x5d2a04: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D2A2Cu;
            goto label_5d2a2c;
        }
    }
    ctx->pc = 0x5D2A08u;
    // 0x5d2a08: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x5D2A08u;
    SET_GPR_U32(ctx, 31, 0x5D2A10u);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x5D2A08u, 0x5D2A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2A10u;
label_5d2a10:
    // 0x5d2a10: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D2A10u;
    {
        const bool branch_taken_0x5d2a10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D2A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2A10u;
        // 0x5d2a14: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2a10) {
            ctx->pc = 0x5D2A2Cu;
            goto label_5d2a2c;
        }
    }
    ctx->pc = 0x5D2A18u;
    // 0x5d2a18: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x5d2a18u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5d2a1c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D2A1Cu;
    {
        const bool branch_taken_0x5d2a1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d2a1c) {
            ctx->pc = 0x5D2A30u;
            goto label_5d2a30;
        }
    }
    ctx->pc = 0x5D2A24u;
    // 0x5d2a24: 0x100000af  b           . + 4 + (0xAF << 2)
    ctx->pc = 0x5D2A24u;
    {
        const bool branch_taken_0x5d2a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D2A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2A24u;
        // 0x5d2a28: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2a24) {
            ctx->pc = 0x5D2CE4u;
            goto label_5d2ce4;
        }
    }
    ctx->pc = 0x5D2A2Cu;
label_5d2a2c:
    // 0x5d2a2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5d2a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5d2a30:
    // 0x5d2a30: 0x16a200ab  bne         $s5, $v0, . + 4 + (0xAB << 2)
    ctx->pc = 0x5D2A30u;
    {
        const bool branch_taken_0x5d2a30 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D2A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2A30u;
        // 0x5d2a34: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2a30) {
            ctx->pc = 0x5D2CE0u;
            goto label_5d2ce0;
        }
    }
    ctx->pc = 0x5D2A38u;
    // 0x5d2a38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d2a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2a3c: 0xc1c3740  jal         func_70DD00
    ctx->pc = 0x5D2A3Cu;
    SET_GPR_U32(ctx, 31, 0x5D2A44u);
    ctx->pc = 0x5D2A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2A3Cu;
    // 0x5d2a40: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70DD00u, 0x5D2A3Cu, 0x5D2A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2A44u;
label_5d2a44:
    // 0x5d2a44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5d2a44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2a48: 0xc14749e  jal         func_51D278
    ctx->pc = 0x5D2A48u;
    SET_GPR_U32(ctx, 31, 0x5D2A50u);
    ctx->pc = 0x5D2A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2A48u;
    // 0x5d2a4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D278u, 0x5D2A48u, 0x5D2A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2A50u;
label_5d2a50:
    // 0x5d2a50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5d2a50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2a54: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x5D2A54u;
    SET_GPR_U32(ctx, 31, 0x5D2A5Cu);
    ctx->pc = 0x5D2A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2A54u;
    // 0x5d2a58: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x5D2A54u, 0x5D2A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2A5Cu;
label_5d2a5c:
    // 0x5d2a5c: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x5d2a5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5d2a60: 0x54550004  bnel        $v0, $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D2A60u;
    {
        const bool branch_taken_0x5d2a60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x5d2a60) {
            ctx->pc = 0x5D2A64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D2A60u;
            // 0x5d2a64: 0x8e260000  lw          $a2, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D2A74u;
            goto label_5d2a74;
        }
    }
    ctx->pc = 0x5D2A68u;
    // 0x5d2a68: 0xc12b25e  jal         func_4AC978
    ctx->pc = 0x5D2A68u;
    SET_GPR_U32(ctx, 31, 0x5D2A70u);
    ctx->pc = 0x5D2A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2A68u;
    // 0x5d2a6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AC978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AC978u, 0x5D2A68u, 0x5D2A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2A70u;
label_5d2a70:
    // 0x5d2a70: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x5d2a70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_5d2a74:
    // 0x5d2a74: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5d2a74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d2a78: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x5d2a78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x5d2a7c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5d2a7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2a80: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5d2a80u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2a84: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x5D2A84u;
    SET_GPR_U32(ctx, 31, 0x5D2A8Cu);
    ctx->pc = 0x5D2A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2A84u;
    // 0x5d2a88: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x5D2A84u, 0x5D2A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2A8Cu;
label_5d2a8c:
    // 0x5d2a8c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5D2A8Cu;
    SET_GPR_U32(ctx, 31, 0x5D2A94u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5D2A8Cu, 0x5D2A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2A94u;
label_5d2a94:
    // 0x5d2a94: 0x16020092  bne         $s0, $v0, . + 4 + (0x92 << 2)
    ctx->pc = 0x5D2A94u;
    {
        const bool branch_taken_0x5d2a94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D2A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2A94u;
        // 0x5d2a98: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2a94) {
            ctx->pc = 0x5D2CE0u;
            goto label_5d2ce0;
        }
    }
    ctx->pc = 0x5D2A9Cu;
    // 0x5d2a9c: 0xc175108  jal         func_5D4420
    ctx->pc = 0x5D2A9Cu;
    SET_GPR_U32(ctx, 31, 0x5D2AA4u);
    ctx->pc = 0x5D2AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2A9Cu;
    // 0x5d2aa0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D4420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D4420u, 0x5D2A9Cu, 0x5D2AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2AA4u;
label_5d2aa4:
    // 0x5d2aa4: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5d2aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5d2aa8: 0x24030038  addiu       $v1, $zero, 0x38
    ctx->pc = 0x5d2aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x5d2aac: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x5d2aacu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5d2ab0: 0x10430033  beq         $v0, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x5D2AB0u;
    {
        const bool branch_taken_0x5d2ab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5D2AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2AB0u;
        // 0x5d2ab4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2ab0) {
            ctx->pc = 0x5D2B80u;
            goto label_5d2b80;
        }
    }
    ctx->pc = 0x5D2AB8u;
    // 0x5d2ab8: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x5d2ab8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x5d2abc: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5D2ABCu;
    SET_GPR_U32(ctx, 31, 0x5D2AC4u);
    ctx->pc = 0x5D2AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2ABCu;
    // 0x5d2ac0: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5D2ABCu, 0x5D2AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2AC4u;
label_5d2ac4:
    // 0x5d2ac4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5d2ac4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2ac8: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5d2ac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5d2acc: 0x1642002c  bne         $s2, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x5D2ACCu;
    {
        const bool branch_taken_0x5d2acc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D2AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2ACCu;
        // 0x5d2ad0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2acc) {
            ctx->pc = 0x5D2B80u;
            goto label_5d2b80;
        }
    }
    ctx->pc = 0x5D2AD4u;
    // 0x5d2ad4: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5d2ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5d2ad8: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x5d2ad8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x5d2adc: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5D2ADCu;
    SET_GPR_U32(ctx, 31, 0x5D2AE4u);
    ctx->pc = 0x5D2AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2ADCu;
    // 0x5d2ae0: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5D2ADCu, 0x5D2AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2AE4u;
label_5d2ae4:
    // 0x5d2ae4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d2ae4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2ae8: 0x16120025  bne         $s0, $s2, . + 4 + (0x25 << 2)
    ctx->pc = 0x5D2AE8u;
    {
        const bool branch_taken_0x5d2ae8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x5D2AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2AE8u;
        // 0x5d2aec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2ae8) {
            ctx->pc = 0x5D2B80u;
            goto label_5d2b80;
        }
    }
    ctx->pc = 0x5D2AF0u;
    // 0x5d2af0: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5d2af0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5d2af4: 0x24060061  addiu       $a2, $zero, 0x61
    ctx->pc = 0x5d2af4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x5d2af8: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5D2AF8u;
    SET_GPR_U32(ctx, 31, 0x5D2B00u);
    ctx->pc = 0x5D2AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2AF8u;
    // 0x5d2afc: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5D2AF8u, 0x5D2B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2B00u;
label_5d2b00:
    // 0x5d2b00: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5d2b00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2b04: 0x1650001e  bne         $s2, $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x5D2B04u;
    {
        const bool branch_taken_0x5d2b04 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        ctx->pc = 0x5D2B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2B04u;
        // 0x5d2b08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2b04) {
            ctx->pc = 0x5D2B80u;
            goto label_5d2b80;
        }
    }
    ctx->pc = 0x5D2B0Cu;
    // 0x5d2b0c: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5d2b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5d2b10: 0x24060062  addiu       $a2, $zero, 0x62
    ctx->pc = 0x5d2b10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x5d2b14: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5D2B14u;
    SET_GPR_U32(ctx, 31, 0x5D2B1Cu);
    ctx->pc = 0x5D2B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2B14u;
    // 0x5d2b18: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5D2B14u, 0x5D2B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2B1Cu;
label_5d2b1c:
    // 0x5d2b1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d2b1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2b20: 0x16120017  bne         $s0, $s2, . + 4 + (0x17 << 2)
    ctx->pc = 0x5D2B20u;
    {
        const bool branch_taken_0x5d2b20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x5D2B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2B20u;
        // 0x5d2b24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2b20) {
            ctx->pc = 0x5D2B80u;
            goto label_5d2b80;
        }
    }
    ctx->pc = 0x5D2B28u;
    // 0x5d2b28: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5d2b28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5d2b2c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x5d2b2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x5d2b30: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5D2B30u;
    SET_GPR_U32(ctx, 31, 0x5D2B38u);
    ctx->pc = 0x5D2B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2B30u;
    // 0x5d2b34: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5D2B30u, 0x5D2B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2B38u;
label_5d2b38:
    // 0x5d2b38: 0x14500011  bne         $v0, $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5D2B38u;
    {
        const bool branch_taken_0x5d2b38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x5D2B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2B38u;
        // 0x5d2b3c: 0x8f8492d4  lw          $a0, -0x6D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2b38) {
            ctx->pc = 0x5D2B80u;
            goto label_5d2b80;
        }
    }
    ctx->pc = 0x5D2B40u;
    // 0x5d2b40: 0xc15d354  jal         func_574D50
    ctx->pc = 0x5D2B40u;
    SET_GPR_U32(ctx, 31, 0x5D2B48u);
    ctx->pc = 0x5D2B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2B40u;
    // 0x5d2b44: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574D50u, 0x5D2B40u, 0x5D2B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2B48u;
label_5d2b48:
    // 0x5d2b48: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5d2b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2b4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5d2b4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2b50: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5D2B50u;
    SET_GPR_U32(ctx, 31, 0x5D2B58u);
    ctx->pc = 0x5D2B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2B50u;
    // 0x5d2b54: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5D2B50u, 0x5D2B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2B58u;
label_5d2b58:
    // 0x5d2b58: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5d2b58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5d2b5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5d2b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2b60: 0xa3b50000  sb          $s5, 0x0($sp)
    ctx->pc = 0x5d2b60u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 21));
    // 0x5d2b64: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5d2b64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2b68: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x5d2b68u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x5d2b6c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5d2b6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2b70: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5D2B70u;
    SET_GPR_U32(ctx, 31, 0x5D2B78u);
    ctx->pc = 0x5D2B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2B70u;
    // 0x5d2b74: 0xa3a00002  sb          $zero, 0x2($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5D2B70u, 0x5D2B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2B78u;
label_5d2b78:
    // 0x5d2b78: 0xc1207c6  jal         func_481F18
    ctx->pc = 0x5D2B78u;
    SET_GPR_U32(ctx, 31, 0x5D2B80u);
    ctx->pc = 0x5D2B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2B78u;
    // 0x5d2b7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481F18u, 0x5D2B78u, 0x5D2B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2B80u;
label_5d2b80:
    // 0x5d2b80: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5D2B80u;
    SET_GPR_U32(ctx, 31, 0x5D2B88u);
    ctx->pc = 0x5D2B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2B80u;
    // 0x5d2b84: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5D2B80u, 0x5D2B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2B88u;
label_5d2b88:
    // 0x5d2b88: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5d2b88u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2b8c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5d2b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5d2b90: 0x12620053  beq         $s3, $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x5D2B90u;
    {
        const bool branch_taken_0x5d2b90 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D2B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2B90u;
        // 0x5d2b94: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2b90) {
            ctx->pc = 0x5D2CE0u;
            goto label_5d2ce0;
        }
    }
    ctx->pc = 0x5D2B98u;
    // 0x5d2b98: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5d2b98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5d2b9c: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x5d2b9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x5d2ba0: 0x1440004f  bnez        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x5D2BA0u;
    {
        const bool branch_taken_0x5d2ba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D2BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2BA0u;
        // 0x5d2ba4: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2ba0) {
            ctx->pc = 0x5D2CE0u;
            goto label_5d2ce0;
        }
    }
    ctx->pc = 0x5D2BA8u;
    // 0x5d2ba8: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x5d2ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5d2bac: 0x24140035  addiu       $s4, $zero, 0x35
    ctx->pc = 0x5d2bacu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x5d2bb0: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x5d2bb0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x5d2bb4: 0x14540005  bne         $v0, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D2BB4u;
    {
        const bool branch_taken_0x5d2bb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x5d2bb4) {
            ctx->pc = 0x5D2BCCu;
            goto label_5d2bcc;
        }
    }
    ctx->pc = 0x5D2BBCu;
    // 0x5d2bbc: 0xc18777c  jal         func_61DDF0
    ctx->pc = 0x5D2BBCu;
    SET_GPR_U32(ctx, 31, 0x5D2BC4u);
    ctx->pc = 0x61DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDF0u, 0x5D2BBCu, 0x5D2BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2BC4u;
label_5d2bc4:
    // 0x5d2bc4: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x5D2BC4u;
    {
        const bool branch_taken_0x5d2bc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D2BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2BC4u;
        // 0x5d2bc8: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2bc4) {
            ctx->pc = 0x5D2CE0u;
            goto label_5d2ce0;
        }
    }
    ctx->pc = 0x5D2BCCu;
label_5d2bcc:
    // 0x5d2bcc: 0xc1783d8  jal         func_5E0F60
    ctx->pc = 0x5D2BCCu;
    SET_GPR_U32(ctx, 31, 0x5D2BD4u);
    ctx->pc = 0x5E0F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F60u, 0x5D2BCCu, 0x5D2BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2BD4u;
label_5d2bd4:
    // 0x5d2bd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5d2bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2bd8: 0x54800026  bnel        $a0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x5D2BD8u;
    {
        const bool branch_taken_0x5d2bd8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d2bd8) {
            ctx->pc = 0x5D2BDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D2BD8u;
            // 0x5d2bdc: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D2C74u;
            goto label_5d2c74;
        }
    }
    ctx->pc = 0x5D2BE0u;
    // 0x5d2be0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5D2BE0u;
    SET_GPR_U32(ctx, 31, 0x5D2BE8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5D2BE0u, 0x5D2BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2BE8u;
label_5d2be8:
    // 0x5d2be8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5D2BE8u;
    SET_GPR_U32(ctx, 31, 0x5D2BF0u);
    ctx->pc = 0x5D2BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2BE8u;
    // 0x5d2bec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5D2BE8u, 0x5D2BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2BF0u;
label_5d2bf0:
    // 0x5d2bf0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5D2BF0u;
    SET_GPR_U32(ctx, 31, 0x5D2BF8u);
    ctx->pc = 0x5D2BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2BF0u;
    // 0x5d2bf4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5D2BF0u, 0x5D2BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2BF8u;
label_5d2bf8:
    // 0x5d2bf8: 0x9045156a  lbu         $a1, 0x156A($v0)
    ctx->pc = 0x5d2bf8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5482)));
    // 0x5d2bfc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5D2BFCu;
    SET_GPR_U32(ctx, 31, 0x5D2C04u);
    ctx->pc = 0x5D2C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2BFCu;
    // 0x5d2c00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5D2BFCu, 0x5D2C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2C04u;
label_5d2c04:
    // 0x5d2c04: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5D2C04u;
    SET_GPR_U32(ctx, 31, 0x5D2C0Cu);
    ctx->pc = 0x5D2C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2C04u;
    // 0x5d2c08: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5D2C04u, 0x5D2C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2C0Cu;
label_5d2c0c:
    // 0x5d2c0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5d2c0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2c10: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5D2C10u;
    SET_GPR_U32(ctx, 31, 0x5D2C18u);
    ctx->pc = 0x5D2C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2C10u;
    // 0x5d2c14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5D2C10u, 0x5D2C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2C18u;
label_5d2c18:
    // 0x5d2c18: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5d2c18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2c1c: 0x1250000f  beq         $s2, $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x5D2C1Cu;
    {
        const bool branch_taken_0x5d2c1c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 16));
        ctx->pc = 0x5D2C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2C1Cu;
        // 0x5d2c20: 0x8f8292d4  lw          $v0, -0x6D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2c1c) {
            ctx->pc = 0x5D2C5Cu;
            goto label_5d2c5c;
        }
    }
    ctx->pc = 0x5D2C24u;
    // 0x5d2c24: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5d2c24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5d2c28: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D2C28u;
    {
        const bool branch_taken_0x5d2c28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d2c28) {
            ctx->pc = 0x5D2C2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D2C28u;
            // 0x5d2c2c: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D2C40u;
            goto label_5d2c40;
        }
    }
    ctx->pc = 0x5D2C30u;
    // 0x5d2c30: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5d2c30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2c34: 0xc1514a4  jal         func_545290
    ctx->pc = 0x5D2C34u;
    SET_GPR_U32(ctx, 31, 0x5D2C3Cu);
    ctx->pc = 0x5D2C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2C34u;
    // 0x5d2c38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545290u, 0x5D2C34u, 0x5D2C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2C3Cu;
label_5d2c3c:
    // 0x5d2c3c: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x5d2c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_5d2c40:
    // 0x5d2c40: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x5d2c40u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x5d2c44: 0x10740026  beq         $v1, $s4, . + 4 + (0x26 << 2)
    ctx->pc = 0x5D2C44u;
    {
        const bool branch_taken_0x5d2c44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x5D2C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2C44u;
        // 0x5d2c48: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2c44) {
            ctx->pc = 0x5D2CE0u;
            goto label_5d2ce0;
        }
    }
    ctx->pc = 0x5D2C4Cu;
    // 0x5d2c4c: 0xc185ff8  jal         func_617FE0
    ctx->pc = 0x5D2C4Cu;
    SET_GPR_U32(ctx, 31, 0x5D2C54u);
    ctx->pc = 0x5D2C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2C4Cu;
    // 0x5d2c50: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617FE0u, 0x5D2C4Cu, 0x5D2C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2C54u;
label_5d2c54:
    // 0x5d2c54: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x5D2C54u;
    {
        const bool branch_taken_0x5d2c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D2C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2C54u;
        // 0x5d2c58: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2c54) {
            ctx->pc = 0x5D2CE0u;
            goto label_5d2ce0;
        }
    }
    ctx->pc = 0x5D2C5Cu;
label_5d2c5c:
    // 0x5d2c5c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5d2c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5d2c60: 0x8c846a44  lw          $a0, 0x6A44($a0)
    ctx->pc = 0x5d2c60u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906A44u));
    // 0x5d2c64: 0xc15d354  jal         func_574D50
    ctx->pc = 0x5D2C64u;
    SET_GPR_U32(ctx, 31, 0x5D2C6Cu);
    ctx->pc = 0x5D2C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2C64u;
    // 0x5d2c68: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574D50u, 0x5D2C64u, 0x5D2C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2C6Cu;
label_5d2c6c:
    // 0x5d2c6c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x5D2C6Cu;
    {
        const bool branch_taken_0x5d2c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D2C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2C6Cu;
        // 0x5d2c70: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2c6c) {
            ctx->pc = 0x5D2CE0u;
            goto label_5d2ce0;
        }
    }
    ctx->pc = 0x5D2C74u;
label_5d2c74:
    // 0x5d2c74: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x5d2c74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x5d2c78: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D2C78u;
    {
        const bool branch_taken_0x5d2c78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d2c78) {
            ctx->pc = 0x5D2C90u;
            goto label_5d2c90;
        }
    }
    ctx->pc = 0x5D2C80u;
    // 0x5d2c80: 0xc151506  jal         func_545418
    ctx->pc = 0x5D2C80u;
    SET_GPR_U32(ctx, 31, 0x5D2C88u);
    ctx->pc = 0x5D2C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2C80u;
    // 0x5d2c84: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545418u, 0x5D2C80u, 0x5D2C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2C88u;
label_5d2c88:
    // 0x5d2c88: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x5D2C88u;
    {
        const bool branch_taken_0x5d2c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D2C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2C88u;
        // 0x5d2c8c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2c88) {
            ctx->pc = 0x5D2CE0u;
            goto label_5d2ce0;
        }
    }
    ctx->pc = 0x5D2C90u;
label_5d2c90:
    // 0x5d2c90: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x5D2C90u;
    SET_GPR_U32(ctx, 31, 0x5D2C98u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x5D2C90u, 0x5D2C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2C98u;
label_5d2c98:
    // 0x5d2c98: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5D2C98u;
    {
        const bool branch_taken_0x5d2c98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D2C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2C98u;
        // 0x5d2c9c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2c98) {
            ctx->pc = 0x5D2CE0u;
            goto label_5d2ce0;
        }
    }
    ctx->pc = 0x5D2CA0u;
    // 0x5d2ca0: 0xc16d9d4  jal         func_5B6750
    ctx->pc = 0x5D2CA0u;
    SET_GPR_U32(ctx, 31, 0x5D2CA8u);
    ctx->pc = 0x5B6750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6750u, 0x5D2CA0u, 0x5D2CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2CA8u;
label_5d2ca8:
    // 0x5d2ca8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5D2CA8u;
    {
        const bool branch_taken_0x5d2ca8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D2CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2CA8u;
        // 0x5d2cac: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2ca8) {
            ctx->pc = 0x5D2CE0u;
            goto label_5d2ce0;
        }
    }
    ctx->pc = 0x5D2CB0u;
    // 0x5d2cb0: 0xc16da28  jal         func_5B68A0
    ctx->pc = 0x5D2CB0u;
    SET_GPR_U32(ctx, 31, 0x5D2CB8u);
    ctx->pc = 0x5B68A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B68A0u, 0x5D2CB0u, 0x5D2CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2CB8u;
label_5d2cb8:
    // 0x5d2cb8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5D2CB8u;
    {
        const bool branch_taken_0x5d2cb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D2CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2CB8u;
        // 0x5d2cbc: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2cb8) {
            ctx->pc = 0x5D2CE0u;
            goto label_5d2ce0;
        }
    }
    ctx->pc = 0x5D2CC0u;
    // 0x5d2cc0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x5d2cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x5d2cc4: 0x8c426a44  lw          $v0, 0x6A44($v0)
    ctx->pc = 0x5d2cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x906A44u));
    // 0x5d2cc8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x5d2cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5d2ccc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D2CCCu;
    {
        const bool branch_taken_0x5d2ccc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D2CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2CCCu;
        // 0x5d2cd0: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2ccc) {
            ctx->pc = 0x5D2CE0u;
            goto label_5d2ce0;
        }
    }
    ctx->pc = 0x5D2CD4u;
    // 0x5d2cd4: 0xc151506  jal         func_545418
    ctx->pc = 0x5D2CD4u;
    SET_GPR_U32(ctx, 31, 0x5D2CDCu);
    ctx->pc = 0x5D2CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2CD4u;
    // 0x5d2cd8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545418u, 0x5D2CD4u, 0x5D2CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2CDCu;
label_5d2cdc:
    // 0x5d2cdc: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x5d2cdcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_5d2ce0:
    // 0x5d2ce0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5d2ce0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_5d2ce4:
    // 0x5d2ce4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5d2ce4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5d2ce8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5d2ce8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5d2cec: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5d2cecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d2cf0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5d2cf0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d2cf4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5d2cf4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d2cf8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5d2cf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d2cfc: 0x3e00008  jr          $ra
    ctx->pc = 0x5D2CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D2D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2CFCu;
        // 0x5d2d00: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D2CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D2D04u;
    // 0x5d2d04: 0x0  nop
    ctx->pc = 0x5d2d04u;
    // NOP
}
