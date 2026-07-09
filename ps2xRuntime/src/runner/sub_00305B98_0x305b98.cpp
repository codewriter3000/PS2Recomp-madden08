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

// Function: sub_00305B98
// Address: 0x305b98 - 0x305d58
void sub_00305B98_0x305b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00305B98_0x305b98");
#endif

    switch (ctx->pc) {
        case 0x305b98u: goto label_305b98;
        case 0x305b9cu: goto label_305b9c;
        case 0x305ba0u: goto label_305ba0;
        case 0x305ba4u: goto label_305ba4;
        case 0x305ba8u: goto label_305ba8;
        case 0x305bacu: goto label_305bac;
        case 0x305bb0u: goto label_305bb0;
        case 0x305bb4u: goto label_305bb4;
        case 0x305bb8u: goto label_305bb8;
        case 0x305bbcu: goto label_305bbc;
        case 0x305bc0u: goto label_305bc0;
        case 0x305bc4u: goto label_305bc4;
        case 0x305bc8u: goto label_305bc8;
        case 0x305bccu: goto label_305bcc;
        case 0x305bd0u: goto label_305bd0;
        case 0x305bd4u: goto label_305bd4;
        case 0x305bd8u: goto label_305bd8;
        case 0x305bdcu: goto label_305bdc;
        case 0x305be0u: goto label_305be0;
        case 0x305be4u: goto label_305be4;
        case 0x305be8u: goto label_305be8;
        case 0x305becu: goto label_305bec;
        case 0x305bf0u: goto label_305bf0;
        case 0x305bf4u: goto label_305bf4;
        case 0x305bf8u: goto label_305bf8;
        case 0x305bfcu: goto label_305bfc;
        case 0x305c00u: goto label_305c00;
        case 0x305c04u: goto label_305c04;
        case 0x305c08u: goto label_305c08;
        case 0x305c0cu: goto label_305c0c;
        case 0x305c10u: goto label_305c10;
        case 0x305c14u: goto label_305c14;
        case 0x305c18u: goto label_305c18;
        case 0x305c1cu: goto label_305c1c;
        case 0x305c20u: goto label_305c20;
        case 0x305c24u: goto label_305c24;
        case 0x305c28u: goto label_305c28;
        case 0x305c2cu: goto label_305c2c;
        case 0x305c30u: goto label_305c30;
        case 0x305c34u: goto label_305c34;
        case 0x305c38u: goto label_305c38;
        case 0x305c3cu: goto label_305c3c;
        case 0x305c40u: goto label_305c40;
        case 0x305c44u: goto label_305c44;
        case 0x305c48u: goto label_305c48;
        case 0x305c4cu: goto label_305c4c;
        case 0x305c50u: goto label_305c50;
        case 0x305c54u: goto label_305c54;
        case 0x305c58u: goto label_305c58;
        case 0x305c5cu: goto label_305c5c;
        case 0x305c60u: goto label_305c60;
        case 0x305c64u: goto label_305c64;
        case 0x305c68u: goto label_305c68;
        case 0x305c6cu: goto label_305c6c;
        case 0x305c70u: goto label_305c70;
        case 0x305c74u: goto label_305c74;
        case 0x305c78u: goto label_305c78;
        case 0x305c7cu: goto label_305c7c;
        case 0x305c80u: goto label_305c80;
        case 0x305c84u: goto label_305c84;
        case 0x305c88u: goto label_305c88;
        case 0x305c8cu: goto label_305c8c;
        case 0x305c90u: goto label_305c90;
        case 0x305c94u: goto label_305c94;
        case 0x305c98u: goto label_305c98;
        case 0x305c9cu: goto label_305c9c;
        case 0x305ca0u: goto label_305ca0;
        case 0x305ca4u: goto label_305ca4;
        case 0x305ca8u: goto label_305ca8;
        case 0x305cacu: goto label_305cac;
        case 0x305cb0u: goto label_305cb0;
        case 0x305cb4u: goto label_305cb4;
        case 0x305cb8u: goto label_305cb8;
        case 0x305cbcu: goto label_305cbc;
        case 0x305cc0u: goto label_305cc0;
        case 0x305cc4u: goto label_305cc4;
        case 0x305cc8u: goto label_305cc8;
        case 0x305cccu: goto label_305ccc;
        case 0x305cd0u: goto label_305cd0;
        case 0x305cd4u: goto label_305cd4;
        case 0x305cd8u: goto label_305cd8;
        case 0x305cdcu: goto label_305cdc;
        case 0x305ce0u: goto label_305ce0;
        case 0x305ce4u: goto label_305ce4;
        case 0x305ce8u: goto label_305ce8;
        case 0x305cecu: goto label_305cec;
        case 0x305cf0u: goto label_305cf0;
        case 0x305cf4u: goto label_305cf4;
        case 0x305cf8u: goto label_305cf8;
        case 0x305cfcu: goto label_305cfc;
        case 0x305d00u: goto label_305d00;
        case 0x305d04u: goto label_305d04;
        case 0x305d08u: goto label_305d08;
        case 0x305d0cu: goto label_305d0c;
        case 0x305d10u: goto label_305d10;
        case 0x305d14u: goto label_305d14;
        case 0x305d18u: goto label_305d18;
        case 0x305d1cu: goto label_305d1c;
        case 0x305d20u: goto label_305d20;
        case 0x305d24u: goto label_305d24;
        case 0x305d28u: goto label_305d28;
        case 0x305d2cu: goto label_305d2c;
        case 0x305d30u: goto label_305d30;
        case 0x305d34u: goto label_305d34;
        case 0x305d38u: goto label_305d38;
        case 0x305d3cu: goto label_305d3c;
        case 0x305d40u: goto label_305d40;
        case 0x305d44u: goto label_305d44;
        case 0x305d48u: goto label_305d48;
        case 0x305d4cu: goto label_305d4c;
        case 0x305d50u: goto label_305d50;
        case 0x305d54u: goto label_305d54;
        default: break;
    }

    ctx->pc = 0x305b98u;

label_305b98:
    // 0x305b98: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x305b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_305b9c:
    // 0x305b9c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x305b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_305ba0:
    // 0x305ba0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x305ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_305ba4:
    // 0x305ba4: 0x8c441634  lw          $a0, 0x1634($v0)
    ctx->pc = 0x305ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_305ba8:
    // 0x305ba8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x305ba8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_305bac:
    // 0x305bac: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x305bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_305bb0:
    // 0x305bb0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x305bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_305bb4:
    // 0x305bb4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x305bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_305bb8:
    // 0x305bb8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x305bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_305bbc:
    // 0x305bbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x305bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_305bc0:
    // 0x305bc0: 0xc0c7b1e  jal         func_31EC78
label_305bc4:
    if (ctx->pc == 0x305BC4u) {
        ctx->pc = 0x305BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305BC0u;
        // 0x305bc4: 0x3c120089  lui         $s2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305BC8u;
        goto label_305bc8;
    }
    ctx->pc = 0x305BC0u;
    SET_GPR_U32(ctx, 31, 0x305BC8u);
    ctx->pc = 0x305BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x305BC0u;
    // 0x305bc4: 0x3c120089  lui         $s2, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EC78u, 0x305BC0u, 0x305BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x305BC8u;
label_305bc8:
    // 0x305bc8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x305bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_305bcc:
    // 0x305bcc: 0x8c501e48  lw          $s0, 0x1E48($v0)
    ctx->pc = 0x305bccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 7752)));
label_305bd0:
    // 0x305bd0: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_305bd4:
    if (ctx->pc == 0x305BD4u) {
        ctx->pc = 0x305BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305BD0u;
        // 0x305bd4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305BD8u;
        goto label_305bd8;
    }
    ctx->pc = 0x305BD0u;
    {
        const bool branch_taken_0x305bd0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x305BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305BD0u;
        // 0x305bd4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305bd0) {
            ctx->pc = 0x305C3Cu;
            goto label_305c3c;
        }
    }
    ctx->pc = 0x305BD8u;
label_305bd8:
    // 0x305bd8: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x305bd8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
label_305bdc:
    // 0x305bdc: 0x3631bfff  ori         $s1, $s1, 0xBFFF
    ctx->pc = 0x305bdcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)49151);
label_305be0:
    // 0x305be0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x305be0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_305be4:
    // 0x305be4: 0x0  nop
    ctx->pc = 0x305be4u;
    // NOP
label_305be8:
    // 0x305be8: 0x30623fc0  andi        $v0, $v1, 0x3FC0
    ctx->pc = 0x305be8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16320);
label_305bec:
    // 0x305bec: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_305bf0:
    if (ctx->pc == 0x305BF0u) {
        ctx->pc = 0x305BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305BECu;
        // 0x305bf0: 0x31383  sra         $v0, $v1, 14 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305BF4u;
        goto label_305bf4;
    }
    ctx->pc = 0x305BECu;
    {
        const bool branch_taken_0x305bec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x305BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305BECu;
        // 0x305bf0: 0x31383  sra         $v0, $v1, 14 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305bec) {
            ctx->pc = 0x305C30u;
            goto label_305c30;
        }
    }
    ctx->pc = 0x305BF4u;
label_305bf4:
    // 0x305bf4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x305bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_305bf8:
    // 0x305bf8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x305bf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_305bfc:
    // 0x305bfc: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_305c00:
    if (ctx->pc == 0x305C00u) {
        ctx->pc = 0x305C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305BFCu;
        // 0x305c00: 0x8e10fffc  lw          $s0, -0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305C04u;
        goto label_305c04;
    }
    ctx->pc = 0x305BFCu;
    {
        const bool branch_taken_0x305bfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x305bfc) {
            ctx->pc = 0x305C00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x305BFCu;
            // 0x305c00: 0x8e10fffc  lw          $s0, -0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967292)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x305C34u;
            goto label_305c34;
        }
    }
    ctx->pc = 0x305C04u;
label_305c04:
    // 0x305c04: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x305c04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_305c08:
    // 0x305c08: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_305c0c:
    if (ctx->pc == 0x305C0Cu) {
        ctx->pc = 0x305C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305C08u;
        // 0x305c0c: 0x8e10fffc  lw          $s0, -0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305C10u;
        goto label_305c10;
    }
    ctx->pc = 0x305C08u;
    {
        const bool branch_taken_0x305c08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x305c08) {
            ctx->pc = 0x305C0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x305C08u;
            // 0x305c0c: 0x8e10fffc  lw          $s0, -0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967292)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x305C34u;
            goto label_305c34;
        }
    }
    ctx->pc = 0x305C10u;
label_305c10:
    // 0x305c10: 0x711024  and         $v0, $v1, $s1
    ctx->pc = 0x305c10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_305c14:
    // 0x305c14: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x305c14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
label_305c18:
    // 0x305c18: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x305c18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_305c1c:
    // 0x305c1c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x305c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_305c20:
    // 0x305c20: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x305c20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_305c24:
    // 0x305c24: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x305c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_305c28:
    // 0x305c28: 0x40f809  jalr        $v0
label_305c2c:
    if (ctx->pc == 0x305C2Cu) {
        ctx->pc = 0x305C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305C28u;
        // 0x305c2c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305C30u;
        goto label_305c30;
    }
    ctx->pc = 0x305C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x305C30u);
        ctx->pc = 0x305C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305C28u;
        // 0x305c2c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x305C28u, 0x305C30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x305C30u;
label_305c30:
    // 0x305c30: 0x8e10fffc  lw          $s0, -0x4($s0)
    ctx->pc = 0x305c30u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967292)));
label_305c34:
    // 0x305c34: 0x5600ffec  bnel        $s0, $zero, . + 4 + (-0x14 << 2)
label_305c38:
    if (ctx->pc == 0x305C38u) {
        ctx->pc = 0x305C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305C34u;
        // 0x305c38: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305C3Cu;
        goto label_305c3c;
    }
    ctx->pc = 0x305C34u;
    {
        const bool branch_taken_0x305c34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x305c34) {
            ctx->pc = 0x305C38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x305C34u;
            // 0x305c38: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x305BE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_305be8;
        }
    }
    ctx->pc = 0x305C3Cu;
label_305c3c:
    // 0x305c3c: 0xc0b612a  jal         func_2D84A8
label_305c40:
    if (ctx->pc == 0x305C40u) {
        ctx->pc = 0x305C44u;
        goto label_305c44;
    }
    ctx->pc = 0x305C3Cu;
    SET_GPR_U32(ctx, 31, 0x305C44u);
    ctx->pc = 0x2D84A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D84A8u, 0x305C3Cu, 0x305C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x305C44u;
label_305c44:
    // 0x305c44: 0x8e512c60  lw          $s1, 0x2C60($s2)
    ctx->pc = 0x305c44u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11360)));
label_305c48:
    // 0x305c48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x305c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_305c4c:
    // 0x305c4c: 0x8e701e48  lw          $s0, 0x1E48($s3)
    ctx->pc = 0x305c4cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 7752)));
label_305c50:
    // 0x305c50: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
label_305c54:
    if (ctx->pc == 0x305C54u) {
        ctx->pc = 0x305C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305C50u;
        // 0x305c54: 0xae422c60  sw          $v0, 0x2C60($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 11360), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305C58u;
        goto label_305c58;
    }
    ctx->pc = 0x305C50u;
    {
        const bool branch_taken_0x305c50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x305C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305C50u;
        // 0x305c54: 0xae422c60  sw          $v0, 0x2C60($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 11360), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305c50) {
            ctx->pc = 0x305CA4u;
            goto label_305ca4;
        }
    }
    ctx->pc = 0x305C58u;
label_305c58:
    // 0x305c58: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x305c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_305c5c:
    // 0x305c5c: 0x0  nop
    ctx->pc = 0x305c5cu;
    // NOP
label_305c60:
    // 0x305c60: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x305c60u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
label_305c64:
    // 0x305c64: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x305c64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_305c68:
    // 0x305c68: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
label_305c6c:
    if (ctx->pc == 0x305C6Cu) {
        ctx->pc = 0x305C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305C68u;
        // 0x305c6c: 0x8e10fffc  lw          $s0, -0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305C70u;
        goto label_305c70;
    }
    ctx->pc = 0x305C68u;
    {
        const bool branch_taken_0x305c68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x305c68) {
            ctx->pc = 0x305C6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x305C68u;
            // 0x305c6c: 0x8e10fffc  lw          $s0, -0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967292)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x305C9Cu;
            goto label_305c9c;
        }
    }
    ctx->pc = 0x305C70u;
label_305c70:
    // 0x305c70: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x305c70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_305c74:
    // 0x305c74: 0x84440058  lh          $a0, 0x58($v0)
    ctx->pc = 0x305c74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
label_305c78:
    // 0x305c78: 0x8c43005c  lw          $v1, 0x5C($v0)
    ctx->pc = 0x305c78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_305c7c:
    // 0x305c7c: 0x60f809  jalr        $v1
label_305c80:
    if (ctx->pc == 0x305C80u) {
        ctx->pc = 0x305C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305C7Cu;
        // 0x305c80: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305C84u;
        goto label_305c84;
    }
    ctx->pc = 0x305C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x305C84u);
        ctx->pc = 0x305C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305C7Cu;
        // 0x305c80: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x305C7Cu, 0x305C84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x305C84u;
label_305c84:
    // 0x305c84: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x305c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_305c88:
    // 0x305c88: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x305c88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_305c8c:
    // 0x305c8c: 0x8c430064  lw          $v1, 0x64($v0)
    ctx->pc = 0x305c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_305c90:
    // 0x305c90: 0x60f809  jalr        $v1
label_305c94:
    if (ctx->pc == 0x305C94u) {
        ctx->pc = 0x305C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305C90u;
        // 0x305c94: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305C98u;
        goto label_305c98;
    }
    ctx->pc = 0x305C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x305C98u);
        ctx->pc = 0x305C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305C90u;
        // 0x305c94: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x305C90u, 0x305C98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x305C98u;
label_305c98:
    // 0x305c98: 0x8e10fffc  lw          $s0, -0x4($s0)
    ctx->pc = 0x305c98u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967292)));
label_305c9c:
    // 0x305c9c: 0x5600fff0  bnel        $s0, $zero, . + 4 + (-0x10 << 2)
label_305ca0:
    if (ctx->pc == 0x305CA0u) {
        ctx->pc = 0x305CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305C9Cu;
        // 0x305ca0: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305CA4u;
        goto label_305ca4;
    }
    ctx->pc = 0x305C9Cu;
    {
        const bool branch_taken_0x305c9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x305c9c) {
            ctx->pc = 0x305CA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x305C9Cu;
            // 0x305ca0: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x305C60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_305c60;
        }
    }
    ctx->pc = 0x305CA4u;
label_305ca4:
    // 0x305ca4: 0x8e651e48  lw          $a1, 0x1E48($s3)
    ctx->pc = 0x305ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 7752)));
label_305ca8:
    // 0x305ca8: 0x10a00018  beqz        $a1, . + 4 + (0x18 << 2)
label_305cac:
    if (ctx->pc == 0x305CACu) {
        ctx->pc = 0x305CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305CA8u;
        // 0x305cac: 0xae512c60  sw          $s1, 0x2C60($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 11360), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305CB0u;
        goto label_305cb0;
    }
    ctx->pc = 0x305CA8u;
    {
        const bool branch_taken_0x305ca8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x305CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305CA8u;
        // 0x305cac: 0xae512c60  sw          $s1, 0x2C60($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 11360), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305ca8) {
            ctx->pc = 0x305D0Cu;
            goto label_305d0c;
        }
    }
    ctx->pc = 0x305CB0u;
label_305cb0:
    // 0x305cb0: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x305cb0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
label_305cb4:
    // 0x305cb4: 0x3631bfff  ori         $s1, $s1, 0xBFFF
    ctx->pc = 0x305cb4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)49151);
label_305cb8:
    // 0x305cb8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x305cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_305cbc:
    // 0x305cbc: 0x0  nop
    ctx->pc = 0x305cbcu;
    // NOP
label_305cc0:
    // 0x305cc0: 0x24a48000  addiu       $a0, $a1, -0x8000
    ctx->pc = 0x305cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934528));
label_305cc4:
    // 0x305cc4: 0x31383  sra         $v0, $v1, 14
    ctx->pc = 0x305cc4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 14));
label_305cc8:
    // 0x305cc8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x305cc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_305ccc:
    // 0x305ccc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_305cd0:
    if (ctx->pc == 0x305CD0u) {
        ctx->pc = 0x305CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305CCCu;
        // 0x305cd0: 0x8c907ff8  lw          $s0, 0x7FF8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32760)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305CD4u;
        goto label_305cd4;
    }
    ctx->pc = 0x305CCCu;
    {
        const bool branch_taken_0x305ccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x305CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305CCCu;
        // 0x305cd0: 0x8c907ff8  lw          $s0, 0x7FF8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305ccc) {
            ctx->pc = 0x305CF8u;
            goto label_305cf8;
        }
    }
    ctx->pc = 0x305CD4u;
label_305cd4:
    // 0x305cd4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x305cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_305cd8:
    // 0x305cd8: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x305cd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_305cdc:
    // 0x305cdc: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x305cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_305ce0:
    // 0x305ce0: 0x60f809  jalr        $v1
label_305ce4:
    if (ctx->pc == 0x305CE4u) {
        ctx->pc = 0x305CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305CE0u;
        // 0x305ce4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305CE8u;
        goto label_305ce8;
    }
    ctx->pc = 0x305CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x305CE8u);
        ctx->pc = 0x305CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305CE0u;
        // 0x305ce4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x305CE0u, 0x305CE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x305CE8u;
label_305ce8:
    // 0x305ce8: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_305cec:
    if (ctx->pc == 0x305CECu) {
        ctx->pc = 0x305CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305CE8u;
        // 0x305cec: 0x8e651e48  lw          $a1, 0x1E48($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 7752)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305CF0u;
        goto label_305cf0;
    }
    ctx->pc = 0x305CE8u;
    {
        const bool branch_taken_0x305ce8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x305CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305CE8u;
        // 0x305cec: 0x8e651e48  lw          $a1, 0x1E48($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 7752)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305ce8) {
            ctx->pc = 0x305D04u;
            goto label_305d04;
        }
    }
    ctx->pc = 0x305CF0u;
label_305cf0:
    // 0x305cf0: 0x10000004  b           . + 4 + (0x4 << 2)
label_305cf4:
    if (ctx->pc == 0x305CF4u) {
        ctx->pc = 0x305CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305CF0u;
        // 0x305cf4: 0x8e05fffc  lw          $a1, -0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305CF8u;
        goto label_305cf8;
    }
    ctx->pc = 0x305CF0u;
    {
        const bool branch_taken_0x305cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x305CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305CF0u;
        // 0x305cf4: 0x8e05fffc  lw          $a1, -0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305cf0) {
            ctx->pc = 0x305D04u;
            goto label_305d04;
        }
    }
    ctx->pc = 0x305CF8u;
label_305cf8:
    // 0x305cf8: 0x711024  and         $v0, $v1, $s1
    ctx->pc = 0x305cf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_305cfc:
    // 0x305cfc: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x305cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_305d00:
    // 0x305d00: 0x8c857ffc  lw          $a1, 0x7FFC($a0)
    ctx->pc = 0x305d00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32764)));
label_305d04:
    // 0x305d04: 0x54a0ffee  bnel        $a1, $zero, . + 4 + (-0x12 << 2)
label_305d08:
    if (ctx->pc == 0x305D08u) {
        ctx->pc = 0x305D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305D04u;
        // 0x305d08: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305D0Cu;
        goto label_305d0c;
    }
    ctx->pc = 0x305D04u;
    {
        const bool branch_taken_0x305d04 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x305d04) {
            ctx->pc = 0x305D08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x305D04u;
            // 0x305d08: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x305CC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_305cc0;
        }
    }
    ctx->pc = 0x305D0Cu;
label_305d0c:
    // 0x305d0c: 0xc0c7b1e  jal         func_31EC78
label_305d10:
    if (ctx->pc == 0x305D10u) {
        ctx->pc = 0x305D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305D0Cu;
        // 0x305d10: 0x8e841634  lw          $a0, 0x1634($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 5684)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305D14u;
        goto label_305d14;
    }
    ctx->pc = 0x305D0Cu;
    SET_GPR_U32(ctx, 31, 0x305D14u);
    ctx->pc = 0x305D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x305D0Cu;
    // 0x305d10: 0x8e841634  lw          $a0, 0x1634($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 5684)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EC78u, 0x305D0Cu, 0x305D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x305D14u;
label_305d14:
    // 0x305d14: 0xc0c7a6a  jal         func_31E9A8
label_305d18:
    if (ctx->pc == 0x305D18u) {
        ctx->pc = 0x305D1Cu;
        goto label_305d1c;
    }
    ctx->pc = 0x305D14u;
    SET_GPR_U32(ctx, 31, 0x305D1Cu);
    ctx->pc = 0x31E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31E9A8u, 0x305D14u, 0x305D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x305D1Cu;
label_305d1c:
    // 0x305d1c: 0xc0c7ac6  jal         func_31EB18
label_305d20:
    if (ctx->pc == 0x305D20u) {
        ctx->pc = 0x305D24u;
        goto label_305d24;
    }
    ctx->pc = 0x305D1Cu;
    SET_GPR_U32(ctx, 31, 0x305D24u);
    ctx->pc = 0x31EB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EB18u, 0x305D1Cu, 0x305D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x305D24u;
label_305d24:
    // 0x305d24: 0xc0c7a98  jal         func_31EA60
label_305d28:
    if (ctx->pc == 0x305D28u) {
        ctx->pc = 0x305D2Cu;
        goto label_305d2c;
    }
    ctx->pc = 0x305D24u;
    SET_GPR_U32(ctx, 31, 0x305D2Cu);
    ctx->pc = 0x31EA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EA60u, 0x305D24u, 0x305D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x305D2Cu;
label_305d2c:
    // 0x305d2c: 0xc0c99ec  jal         func_3267B0
label_305d30:
    if (ctx->pc == 0x305D30u) {
        ctx->pc = 0x305D34u;
        goto label_305d34;
    }
    ctx->pc = 0x305D2Cu;
    SET_GPR_U32(ctx, 31, 0x305D34u);
    ctx->pc = 0x3267B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3267B0u, 0x305D2Cu, 0x305D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x305D34u;
label_305d34:
    // 0x305d34: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x305d34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_305d38:
    // 0x305d38: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x305d38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_305d3c:
    // 0x305d3c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x305d3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_305d40:
    // 0x305d40: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x305d40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_305d44:
    // 0x305d44: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x305d44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_305d48:
    // 0x305d48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x305d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_305d4c:
    // 0x305d4c: 0x3e00008  jr          $ra
label_305d50:
    if (ctx->pc == 0x305D50u) {
        ctx->pc = 0x305D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305D4Cu;
        // 0x305d50: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305D54u;
        goto label_305d54;
    }
    ctx->pc = 0x305D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x305D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305D4Cu;
        // 0x305d50: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x305D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x305D54u;
label_305d54:
    // 0x305d54: 0x0  nop
    ctx->pc = 0x305d54u;
    // NOP
}
