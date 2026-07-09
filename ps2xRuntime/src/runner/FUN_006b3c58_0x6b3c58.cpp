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

// Function: FUN_006b3c58
// Address: 0x6b3c58 - 0x6b3d98
void FUN_006b3c58_0x6b3c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b3c58_0x6b3c58");
#endif

    switch (ctx->pc) {
        case 0x6b3c90u: goto label_6b3c90;
        case 0x6b3cc8u: goto label_6b3cc8;
        case 0x6b3cdcu: goto label_6b3cdc;
        case 0x6b3d40u: goto label_6b3d40;
        case 0x6b3d4cu: goto label_6b3d4c;
        case 0x6b3d68u: goto label_6b3d68;
        default: break;
    }

    ctx->pc = 0x6b3c58u;

    // 0x6b3c58: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x6b3c58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x6b3c5c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x6b3c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x6b3c60: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x6b3c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x6b3c64: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x6b3c64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3c68: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x6b3c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x6b3c6c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x6b3c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x6b3c70: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x6b3c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x6b3c74: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x6b3c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x6b3c78: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x6b3c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x6b3c7c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x6b3c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x6b3c80: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x6b3c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x6b3c84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6b3c84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6b3c88: 0xc1acec4  jal         func_6B3B10
    ctx->pc = 0x6B3C88u;
    SET_GPR_U32(ctx, 31, 0x6B3C90u);
    ctx->pc = 0x6B3C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3C88u;
    // 0x6b3c8c: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B3B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B3B10u, 0x6B3C88u, 0x6B3C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3C90u;
label_6b3c90:
    // 0x6b3c90: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x6B3C90u;
    {
        const bool branch_taken_0x6b3c90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B3C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3C90u;
        // 0x6b3c94: 0x8f82b8d8  lw          $v0, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b3c90) {
            ctx->pc = 0x6B3D58u;
            goto label_6b3d58;
        }
    }
    ctx->pc = 0x6B3C98u;
    // 0x6b3c98: 0x3c120001  lui         $s2, 0x1
    ctx->pc = 0x6b3c98u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
    // 0x6b3c9c: 0x3c113254  lui         $s1, 0x3254
    ctx->pc = 0x6b3c9cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)12884 << 16));
    // 0x6b3ca0: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x6b3ca0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x6b3ca4: 0x3c1e008e  lui         $fp, 0x8E
    ctx->pc = 0x6b3ca4u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)142 << 16));
    // 0x6b3ca8: 0x36522a8c  ori         $s2, $s2, 0x2A8C
    ctx->pc = 0x6b3ca8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)10892);
    // 0x6b3cac: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x6b3cacu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b3cb0: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x6b3cb0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6b3cb4: 0x3c150001  lui         $s5, 0x1
    ctx->pc = 0x6b3cb4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)1 << 16));
    // 0x6b3cb8: 0x36314250  ori         $s1, $s1, 0x4250
    ctx->pc = 0x6b3cb8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16976);
    // 0x6b3cbc: 0x36104040  ori         $s0, $s0, 0x4040
    ctx->pc = 0x6b3cbcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16448);
    // 0x6b3cc0: 0x8f86b8d8  lw          $a2, -0x4728($gp)
    ctx->pc = 0x6b3cc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b3cc4: 0x0  nop
    ctx->pc = 0x6b3cc4u;
    // NOP
label_6b3cc8:
    // 0x6b3cc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6b3cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3ccc: 0x27c548d8  addiu       $a1, $fp, 0x48D8
    ctx->pc = 0x6b3cccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 18648));
    // 0x6b3cd0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6b3cd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3cd4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6B3CD4u;
    SET_GPR_U32(ctx, 31, 0x6B3CDCu);
    ctx->pc = 0x6B3CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3CD4u;
    // 0x6b3cd8: 0xd23021  addu        $a2, $a2, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6B3CD4u, 0x6B3CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3CDCu;
label_6b3cdc:
    // 0x6b3cdc: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x6B3CDCu;
    {
        const bool branch_taken_0x6b3cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B3CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3CDCu;
        // 0x6b3ce0: 0x8f86b8d8  lw          $a2, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b3cdc) {
            ctx->pc = 0x6B3D54u;
            goto label_6b3d54;
        }
    }
    ctx->pc = 0x6B3CE4u;
    // 0x6b3ce4: 0x3c043144  lui         $a0, 0x3144
    ctx->pc = 0x6b3ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12612 << 16));
    // 0x6b3ce8: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x6b3ce8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x6b3cec: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6b3cecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3cf0: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x6b3cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x6b3cf4: 0x24080033  addiu       $t0, $zero, 0x33
    ctx->pc = 0x6b3cf4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x6b3cf8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6b3cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6b3cfc: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x6b3cfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x6b3d00: 0xa0d7052b  sb          $s7, 0x52B($a2)
    ctx->pc = 0x6b3d00u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1323), (uint8_t)GPR_U32(ctx, 23));
    // 0x6b3d04: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b3d04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b3d08: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x6b3d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x6b3d0c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6b3d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6b3d10: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6b3d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b3d14: 0xa076052a  sb          $s6, 0x52A($v1)
    ctx->pc = 0x6b3d14u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1322), (uint8_t)GPR_U32(ctx, 22));
    // 0x6b3d18: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b3d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b3d1c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x6b3d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x6b3d20: 0x553021  addu        $a2, $v0, $s5
    ctx->pc = 0x6b3d20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x6b3d24: 0x503821  addu        $a3, $v0, $s0
    ctx->pc = 0x6b3d24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6b3d28: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x6b3d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6b3d2c: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x6b3d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x6b3d30: 0x90c92a78  lbu         $t1, 0x2A78($a2)
    ctx->pc = 0x6b3d30u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 10872)));
    // 0x6b3d34: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x6b3d34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b3d38: 0xc1ad0e8  jal         func_6B43A0
    ctx->pc = 0x6B3D38u;
    SET_GPR_U32(ctx, 31, 0x6B3D40u);
    ctx->pc = 0x6B3D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3D38u;
    // 0x6b3d3c: 0x229200b  movn        $a0, $s1, $t1 (Delay Slot)
    if (GPR_U64(ctx, 9) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B43A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B43A0u, 0x6B3D38u, 0x6B3D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3D40u;
label_6b3d40:
    // 0x6b3d40: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x6b3d40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b3d44: 0xc1acf66  jal         func_6B3D98
    ctx->pc = 0x6B3D44u;
    SET_GPR_U32(ctx, 31, 0x6B3D4Cu);
    ctx->pc = 0x6B3D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3D44u;
    // 0x6b3d48: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B3D98u, 0x6B3D44u, 0x6B3D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3D4Cu;
label_6b3d4c:
    // 0x6b3d4c: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x6B3D4Cu;
    {
        const bool branch_taken_0x6b3d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B3D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3D4Cu;
        // 0x6b3d50: 0x8f86b8d8  lw          $a2, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b3d4c) {
            ctx->pc = 0x6B3CC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b3cc8;
        }
    }
    ctx->pc = 0x6B3D54u;
label_6b3d54:
    // 0x6b3d54: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b3d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
label_6b3d58:
    // 0x6b3d58: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x6b3d58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x6b3d5c: 0x34842a8c  ori         $a0, $a0, 0x2A8C
    ctx->pc = 0x6b3d5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)10892);
    // 0x6b3d60: 0xc1afb78  jal         func_6BEDE0
    ctx->pc = 0x6B3D60u;
    SET_GPR_U32(ctx, 31, 0x6B3D68u);
    ctx->pc = 0x6B3D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3D60u;
    // 0x6b3d64: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEDE0u, 0x6B3D60u, 0x6B3D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3D68u;
label_6b3d68:
    // 0x6b3d68: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x6b3d68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6b3d6c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x6b3d6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6b3d70: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x6b3d70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6b3d74: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x6b3d74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6b3d78: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x6b3d78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6b3d7c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x6b3d7cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6b3d80: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x6b3d80u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b3d84: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x6b3d84u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b3d88: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x6b3d88u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b3d8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6b3d8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b3d90: 0x3e00008  jr          $ra
    ctx->pc = 0x6B3D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B3D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3D90u;
        // 0x6b3d94: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B3D90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B3D98u;
}
