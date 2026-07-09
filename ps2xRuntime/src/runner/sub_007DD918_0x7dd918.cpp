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

// Function: sub_007DD918
// Address: 0x7dd918 - 0x7dda20
void sub_007DD918_0x7dd918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DD918_0x7dd918");
#endif

    switch (ctx->pc) {
        case 0x7dd918u: goto label_7dd918;
        case 0x7dd91cu: goto label_7dd91c;
        case 0x7dd920u: goto label_7dd920;
        case 0x7dd924u: goto label_7dd924;
        case 0x7dd928u: goto label_7dd928;
        case 0x7dd92cu: goto label_7dd92c;
        case 0x7dd930u: goto label_7dd930;
        case 0x7dd934u: goto label_7dd934;
        case 0x7dd938u: goto label_7dd938;
        case 0x7dd93cu: goto label_7dd93c;
        case 0x7dd940u: goto label_7dd940;
        case 0x7dd944u: goto label_7dd944;
        case 0x7dd948u: goto label_7dd948;
        case 0x7dd94cu: goto label_7dd94c;
        case 0x7dd950u: goto label_7dd950;
        case 0x7dd954u: goto label_7dd954;
        case 0x7dd958u: goto label_7dd958;
        case 0x7dd95cu: goto label_7dd95c;
        case 0x7dd960u: goto label_7dd960;
        case 0x7dd964u: goto label_7dd964;
        case 0x7dd968u: goto label_7dd968;
        case 0x7dd96cu: goto label_7dd96c;
        case 0x7dd970u: goto label_7dd970;
        case 0x7dd974u: goto label_7dd974;
        case 0x7dd978u: goto label_7dd978;
        case 0x7dd97cu: goto label_7dd97c;
        case 0x7dd980u: goto label_7dd980;
        case 0x7dd984u: goto label_7dd984;
        case 0x7dd988u: goto label_7dd988;
        case 0x7dd98cu: goto label_7dd98c;
        case 0x7dd990u: goto label_7dd990;
        case 0x7dd994u: goto label_7dd994;
        case 0x7dd998u: goto label_7dd998;
        case 0x7dd99cu: goto label_7dd99c;
        case 0x7dd9a0u: goto label_7dd9a0;
        case 0x7dd9a4u: goto label_7dd9a4;
        case 0x7dd9a8u: goto label_7dd9a8;
        case 0x7dd9acu: goto label_7dd9ac;
        case 0x7dd9b0u: goto label_7dd9b0;
        case 0x7dd9b4u: goto label_7dd9b4;
        case 0x7dd9b8u: goto label_7dd9b8;
        case 0x7dd9bcu: goto label_7dd9bc;
        case 0x7dd9c0u: goto label_7dd9c0;
        case 0x7dd9c4u: goto label_7dd9c4;
        case 0x7dd9c8u: goto label_7dd9c8;
        case 0x7dd9ccu: goto label_7dd9cc;
        case 0x7dd9d0u: goto label_7dd9d0;
        case 0x7dd9d4u: goto label_7dd9d4;
        case 0x7dd9d8u: goto label_7dd9d8;
        case 0x7dd9dcu: goto label_7dd9dc;
        case 0x7dd9e0u: goto label_7dd9e0;
        case 0x7dd9e4u: goto label_7dd9e4;
        case 0x7dd9e8u: goto label_7dd9e8;
        case 0x7dd9ecu: goto label_7dd9ec;
        case 0x7dd9f0u: goto label_7dd9f0;
        case 0x7dd9f4u: goto label_7dd9f4;
        case 0x7dd9f8u: goto label_7dd9f8;
        case 0x7dd9fcu: goto label_7dd9fc;
        case 0x7dda00u: goto label_7dda00;
        case 0x7dda04u: goto label_7dda04;
        case 0x7dda08u: goto label_7dda08;
        case 0x7dda0cu: goto label_7dda0c;
        case 0x7dda10u: goto label_7dda10;
        case 0x7dda14u: goto label_7dda14;
        case 0x7dda18u: goto label_7dda18;
        case 0x7dda1cu: goto label_7dda1c;
        default: break;
    }

    ctx->pc = 0x7dd918u;

label_7dd918:
    // 0x7dd918: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x7dd918u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7dd91c:
    // 0x7dd91c: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dd91cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7dd920:
    // 0x7dd920: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7dd920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7dd924:
    // 0x7dd924: 0x8c44988c  lw          $a0, -0x6774($v0)
    ctx->pc = 0x7dd924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294940812)));
label_7dd928:
    // 0x7dd928: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dd928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7dd92c:
    // 0x7dd92c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7dd92cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7dd930:
    // 0x7dd930: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7dd930u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7dd934:
    // 0x7dd934: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7dd934u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7dd938:
    // 0x7dd938: 0xc1ecf5a  jal         func_7B3D68
label_7dd93c:
    if (ctx->pc == 0x7DD93Cu) {
        ctx->pc = 0x7DD93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD938u;
        // 0x7dd93c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DD940u;
        goto label_7dd940;
    }
    ctx->pc = 0x7DD938u;
    SET_GPR_U32(ctx, 31, 0x7DD940u);
    ctx->pc = 0x7DD93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD938u;
    // 0x7dd93c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3D68u, 0x7DD938u, 0x7DD940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD940u;
label_7dd940:
    // 0x7dd940: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dd940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7dd944:
    // 0x7dd944: 0x3e00008  jr          $ra
label_7dd948:
    if (ctx->pc == 0x7DD948u) {
        ctx->pc = 0x7DD948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD944u;
        // 0x7dd948: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DD94Cu;
        goto label_7dd94c;
    }
    ctx->pc = 0x7DD944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DD948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD944u;
        // 0x7dd948: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DD944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DD94Cu;
label_7dd94c:
    // 0x7dd94c: 0x0  nop
    ctx->pc = 0x7dd94cu;
    // NOP
label_7dd950:
    // 0x7dd950: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7dd950u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_7dd954:
    // 0x7dd954: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7dd954u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7dd958:
    // 0x7dd958: 0x24420b58  addiu       $v0, $v0, 0xB58
    ctx->pc = 0x7dd958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2904));
label_7dd95c:
    // 0x7dd95c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dd95cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7dd960:
    // 0x7dd960: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x7dd960u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_7dd964:
    // 0x7dd964: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_7dd968:
    if (ctx->pc == 0x7DD968u) {
        ctx->pc = 0x7DD968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD964u;
        // 0x7dd968: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DD96Cu;
        goto label_7dd96c;
    }
    ctx->pc = 0x7DD964u;
    {
        const bool branch_taken_0x7dd964 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DD968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD964u;
        // 0x7dd968: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dd964) {
            ctx->pc = 0x7DD974u;
            goto label_7dd974;
        }
    }
    ctx->pc = 0x7DD96Cu;
label_7dd96c:
    // 0x7dd96c: 0xc1f1cd8  jal         func_7C7360
label_7dd970:
    if (ctx->pc == 0x7DD970u) {
        ctx->pc = 0x7DD974u;
        goto label_7dd974;
    }
    ctx->pc = 0x7DD96Cu;
    SET_GPR_U32(ctx, 31, 0x7DD974u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7DD96Cu, 0x7DD974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD974u;
label_7dd974:
    // 0x7dd974: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dd974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7dd978:
    // 0x7dd978: 0x3e00008  jr          $ra
label_7dd97c:
    if (ctx->pc == 0x7DD97Cu) {
        ctx->pc = 0x7DD97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD978u;
        // 0x7dd97c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DD980u;
        goto label_7dd980;
    }
    ctx->pc = 0x7DD978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DD97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD978u;
        // 0x7dd97c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DD978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DD980u;
label_7dd980:
    // 0x7dd980: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7dd980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_7dd984:
    // 0x7dd984: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7dd984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_7dd988:
    // 0x7dd988: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7dd988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_7dd98c:
    // 0x7dd98c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7dd98cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7dd990:
    // 0x7dd990: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dd990u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7dd994:
    // 0x7dd994: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7dd994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7dd998:
    // 0x7dd998: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7dd99c:
    if (ctx->pc == 0x7DD99Cu) {
        ctx->pc = 0x7DD99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD998u;
        // 0x7dd99c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DD9A0u;
        goto label_7dd9a0;
    }
    ctx->pc = 0x7DD998u;
    {
        const bool branch_taken_0x7dd998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DD99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD998u;
        // 0x7dd99c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dd998) {
            ctx->pc = 0x7DD9A8u;
            goto label_7dd9a8;
        }
    }
    ctx->pc = 0x7DD9A0u;
label_7dd9a0:
    // 0x7dd9a0: 0x40f809  jalr        $v0
label_7dd9a4:
    if (ctx->pc == 0x7DD9A4u) {
        ctx->pc = 0x7DD9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD9A0u;
        // 0x7dd9a4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DD9A8u;
        goto label_7dd9a8;
    }
    ctx->pc = 0x7DD9A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7DD9A8u);
        ctx->pc = 0x7DD9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD9A0u;
        // 0x7dd9a4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DD9A0u, 0x7DD9A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7DD9A8u;
label_7dd9a8:
    // 0x7dd9a8: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x7dd9a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7dd9ac:
    // 0x7dd9ac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7dd9acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7dd9b0:
    // 0x7dd9b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7dd9b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7dd9b4:
    // 0x7dd9b4: 0xc1f1cd0  jal         func_7C7340
label_7dd9b8:
    if (ctx->pc == 0x7DD9B8u) {
        ctx->pc = 0x7DD9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD9B4u;
        // 0x7dd9b8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DD9BCu;
        goto label_7dd9bc;
    }
    ctx->pc = 0x7DD9B4u;
    SET_GPR_U32(ctx, 31, 0x7DD9BCu);
    ctx->pc = 0x7DD9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD9B4u;
    // 0x7dd9b8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7DD9B4u, 0x7DD9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD9BCu;
label_7dd9bc:
    // 0x7dd9bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7dd9bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7dd9c0:
    // 0x7dd9c0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7dd9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7dd9c4:
    // 0x7dd9c4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_7dd9c8:
    if (ctx->pc == 0x7DD9C8u) {
        ctx->pc = 0x7DD9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD9C4u;
        // 0x7dd9c8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DD9CCu;
        goto label_7dd9cc;
    }
    ctx->pc = 0x7DD9C4u;
    {
        const bool branch_taken_0x7dd9c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7dd9c4) {
            ctx->pc = 0x7DD9C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DD9C4u;
            // 0x7dd9c8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DD9D8u;
            goto label_7dd9d8;
        }
    }
    ctx->pc = 0x7DD9CCu;
label_7dd9cc:
    // 0x7dd9cc: 0x40f809  jalr        $v0
label_7dd9d0:
    if (ctx->pc == 0x7DD9D0u) {
        ctx->pc = 0x7DD9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD9CCu;
        // 0x7dd9d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DD9D4u;
        goto label_7dd9d4;
    }
    ctx->pc = 0x7DD9CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7DD9D4u);
        ctx->pc = 0x7DD9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD9CCu;
        // 0x7dd9d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DD9CCu, 0x7DD9D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7DD9D4u;
label_7dd9d4:
    // 0x7dd9d4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7dd9d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7dd9d8:
    // 0x7dd9d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7dd9d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7dd9dc:
    // 0x7dd9dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7dd9dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7dd9e0:
    // 0x7dd9e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dd9e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7dd9e4:
    // 0x7dd9e4: 0x3e00008  jr          $ra
label_7dd9e8:
    if (ctx->pc == 0x7DD9E8u) {
        ctx->pc = 0x7DD9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD9E4u;
        // 0x7dd9e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DD9ECu;
        goto label_7dd9ec;
    }
    ctx->pc = 0x7DD9E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DD9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD9E4u;
        // 0x7dd9e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DD9E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DD9ECu;
label_7dd9ec:
    // 0x7dd9ec: 0x0  nop
    ctx->pc = 0x7dd9ecu;
    // NOP
label_7dd9f0:
    // 0x7dd9f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7dd9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7dd9f4:
    // 0x7dd9f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dd9f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7dd9f8:
    // 0x7dd9f8: 0xc1f1cd8  jal         func_7C7360
label_7dd9fc:
    if (ctx->pc == 0x7DD9FCu) {
        ctx->pc = 0x7DD9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD9F8u;
        // 0x7dd9fc: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DDA00u;
        goto label_7dda00;
    }
    ctx->pc = 0x7DD9F8u;
    SET_GPR_U32(ctx, 31, 0x7DDA00u);
    ctx->pc = 0x7DD9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD9F8u;
    // 0x7dd9fc: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7DD9F8u, 0x7DDA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DDA00u;
label_7dda00:
    // 0x7dda00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dda00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7dda04:
    // 0x7dda04: 0x3e00008  jr          $ra
label_7dda08:
    if (ctx->pc == 0x7DDA08u) {
        ctx->pc = 0x7DDA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDA04u;
        // 0x7dda08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DDA0Cu;
        goto label_7dda0c;
    }
    ctx->pc = 0x7DDA04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DDA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDA04u;
        // 0x7dda08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DDA04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DDA0Cu;
label_7dda0c:
    // 0x7dda0c: 0x0  nop
    ctx->pc = 0x7dda0cu;
    // NOP
label_7dda10:
    // 0x7dda10: 0x3e00008  jr          $ra
label_7dda14:
    if (ctx->pc == 0x7DDA14u) {
        ctx->pc = 0x7DDA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDA10u;
        // 0x7dda14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DDA18u;
        goto label_7dda18;
    }
    ctx->pc = 0x7DDA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DDA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDA10u;
        // 0x7dda14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DDA10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DDA18u;
label_7dda18:
    // 0x7dda18: 0x3e00008  jr          $ra
label_7dda1c:
    if (ctx->pc == 0x7DDA1Cu) {
        ctx->pc = 0x7DDA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDA18u;
        // 0x7dda1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DDA20u;
        goto label_fallthrough_0x7dda18;
    }
    ctx->pc = 0x7DDA18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DDA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDA18u;
        // 0x7dda1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DDA18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7dda18:
    ctx->pc = 0x7DDA20u;
}
