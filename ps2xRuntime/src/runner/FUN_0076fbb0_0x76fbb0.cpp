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

// Function: FUN_0076fbb0
// Address: 0x76fbb0 - 0x76ff50
void FUN_0076fbb0_0x76fbb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076fbb0_0x76fbb0");
#endif

    switch (ctx->pc) {
        case 0x76fbfcu: goto label_76fbfc;
        case 0x76fc18u: goto label_76fc18;
        case 0x76fc5cu: goto label_76fc5c;
        case 0x76fc6cu: goto label_76fc6c;
        case 0x76fd14u: goto label_76fd14;
        case 0x76fd3cu: goto label_76fd3c;
        case 0x76fd44u: goto label_76fd44;
        case 0x76fd88u: goto label_76fd88;
        case 0x76fddcu: goto label_76fddc;
        case 0x76fdecu: goto label_76fdec;
        case 0x76fe0cu: goto label_76fe0c;
        case 0x76fe2cu: goto label_76fe2c;
        case 0x76fe3cu: goto label_76fe3c;
        case 0x76fe4cu: goto label_76fe4c;
        case 0x76fea4u: goto label_76fea4;
        case 0x76feb8u: goto label_76feb8;
        case 0x76fed4u: goto label_76fed4;
        case 0x76feecu: goto label_76feec;
        case 0x76fef8u: goto label_76fef8;
        case 0x76ff00u: goto label_76ff00;
        case 0x76ff24u: goto label_76ff24;
        default: break;
    }

    ctx->pc = 0x76fbb0u;

    // 0x76fbb0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x76fbb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x76fbb4: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x76fbb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x76fbb8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x76fbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x76fbbc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x76fbbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76fbc0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x76fbc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x76fbc4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x76fbc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x76fbc8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x76fbc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x76fbcc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x76fbccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x76fbd0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x76fbd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x76fbd4: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x76fbd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x76fbd8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x76fbd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x76fbdc: 0x8e2201b0  lw          $v0, 0x1B0($s1)
    ctx->pc = 0x76fbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
    // 0x76fbe0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x76FBE0u;
    {
        const bool branch_taken_0x76fbe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76FBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FBE0u;
        // 0x76fbe4: 0x8e330f14  lw          $s3, 0xF14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3860)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76fbe0) {
            ctx->pc = 0x76FC10u;
            goto label_76fc10;
        }
    }
    ctx->pc = 0x76FBE8u;
    // 0x76fbe8: 0x8f82d280  lw          $v0, -0x2D80($gp)
    ctx->pc = 0x76fbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955648)));
    // 0x76fbec: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x76FBECu;
    {
        const bool branch_taken_0x76fbec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x76fbec) {
            ctx->pc = 0x76FC10u;
            goto label_76fc10;
        }
    }
    ctx->pc = 0x76FBF4u;
    // 0x76fbf4: 0xc1db2c6  jal         func_76CB18
    ctx->pc = 0x76FBF4u;
    SET_GPR_U32(ctx, 31, 0x76FBFCu);
    ctx->pc = 0x76FBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76FBF4u;
    // 0x76fbf8: 0x8f851c40  lw          $a1, 0x1C40($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7232)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76CB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76CB18u, 0x76FBF4u, 0x76FBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76FBFCu;
label_76fbfc:
    // 0x76fbfc: 0x8f83d280  lw          $v1, -0x2D80($gp)
    ctx->pc = 0x76fbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955648)));
    // 0x76fc00: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x76fc00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x76fc04: 0xac22f3b0  sw          $v0, -0xC50($at)
    ctx->pc = 0x76fc04u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x90F3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90F3B0u, _value); } while (0);
    // 0x76fc08: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x76fc08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x76fc0c: 0xaf83d280  sw          $v1, -0x2D80($gp)
    ctx->pc = 0x76fc0cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294955648), GPR_U32(ctx, 3));
label_76fc10:
    // 0x76fc10: 0xc162a92  jal         func_58AA48
    ctx->pc = 0x76FC10u;
    SET_GPR_U32(ctx, 31, 0x76FC18u);
    ctx->pc = 0x58AA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AA48u, 0x76FC10u, 0x76FC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76FC18u;
label_76fc18:
    // 0x76fc18: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x76FC18u;
    {
        const bool branch_taken_0x76fc18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76FC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FC18u;
        // 0x76fc1c: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76fc18) {
            ctx->pc = 0x76FC30u;
            goto label_76fc30;
        }
    }
    ctx->pc = 0x76FC20u;
    // 0x76fc20: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x76fc20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x76fc24: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x76FC24u;
    {
        const bool branch_taken_0x76fc24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x76fc24) {
            ctx->pc = 0x76FC54u;
            goto label_76fc54;
        }
    }
    ctx->pc = 0x76FC2Cu;
    // 0x76fc2c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x76fc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_76fc30:
    // 0x76fc30: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x76fc30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x76fc34: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x76fc34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x76fc38: 0x8e630028  lw          $v1, 0x28($s3)
    ctx->pc = 0x76fc38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x76fc3c: 0x8e62002c  lw          $v0, 0x2C($s3)
    ctx->pc = 0x76fc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x76fc40: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x76fc40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x76fc44: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x76fc44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x76fc48: 0xae630028  sw          $v1, 0x28($s3)
    ctx->pc = 0x76fc48u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 3));
    // 0x76fc4c: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x76FC4Cu;
    {
        const bool branch_taken_0x76fc4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76FC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FC4Cu;
        // 0x76fc50: 0xae62002c  sw          $v0, 0x2C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76fc4c) {
            ctx->pc = 0x76FF24u;
            goto label_76ff24;
        }
    }
    ctx->pc = 0x76FC54u;
label_76fc54:
    // 0x76fc54: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x76FC54u;
    SET_GPR_U32(ctx, 31, 0x76FC5Cu);
    ctx->pc = 0x76FC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76FC54u;
    // 0x76fc58: 0x24170010  addiu       $s7, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x76FC54u, 0x76FC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76FC5Cu;
label_76fc5c:
    // 0x76fc5c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76fc5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76fc60: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x76fc60u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76fc64: 0xc1d66da  jal         func_759B68
    ctx->pc = 0x76FC64u;
    SET_GPR_U32(ctx, 31, 0x76FC6Cu);
    ctx->pc = 0x76FC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76FC64u;
    // 0x76fc68: 0x8e340eb0  lw          $s4, 0xEB0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3760)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x759B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x759B68u, 0x76FC64u, 0x76FC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76FC6Cu;
label_76fc6c:
    // 0x76fc6c: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x76fc6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x76fc70: 0x26240eb0  addiu       $a0, $s1, 0xEB0
    ctx->pc = 0x76fc70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3760));
    // 0x76fc74: 0x62b80b  movn        $s7, $v1, $v0
    ctx->pc = 0x76fc74u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 3));
    // 0x76fc78: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x76fc78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x76fc7c: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x76fc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x76fc80: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x76fc80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x76fc84: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x76FC84u;
    {
        const bool branch_taken_0x76fc84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76FC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FC84u;
        // 0x76fc88: 0x24120020  addiu       $s2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76fc84) {
            ctx->pc = 0x76FC9Cu;
            goto label_76fc9c;
        }
    }
    ctx->pc = 0x76FC8Cu;
    // 0x76fc8c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x76fc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x76fc90: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x76fc90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x76fc94: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x76FC94u;
    {
        const bool branch_taken_0x76fc94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76FC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FC94u;
        // 0x76fc98: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76fc94) {
            ctx->pc = 0x76FCC0u;
            goto label_76fcc0;
        }
    }
    ctx->pc = 0x76FC9Cu;
label_76fc9c:
    // 0x76fc9c: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x76fc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x76fca0: 0x2404fdff  addiu       $a0, $zero, -0x201
    ctx->pc = 0x76fca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
    // 0x76fca4: 0x8e220ec0  lw          $v0, 0xEC0($s1)
    ctx->pc = 0x76fca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3776)));
    // 0x76fca8: 0x3c05000f  lui         $a1, 0xF
    ctx->pc = 0x76fca8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)15 << 16));
    // 0x76fcac: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x76fcacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x76fcb0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x76fcb0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76fcb4: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x76fcb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x76fcb8: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x76fcb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
    // 0x76fcbc: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x76fcbcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_76fcc0:
    // 0x76fcc0: 0x26220edc  addiu       $v0, $s1, 0xEDC
    ctx->pc = 0x76fcc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 3804));
    // 0x76fcc4: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x76fcc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x76fcc8: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x76fcc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x76fccc: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x76fcccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x76fcd0: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x76FCD0u;
    {
        const bool branch_taken_0x76fcd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x76FCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FCD0u;
        // 0x76fcd4: 0x24160020  addiu       $s6, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76fcd0) {
            ctx->pc = 0x76FD00u;
            goto label_76fd00;
        }
    }
    ctx->pc = 0x76FCD8u;
    // 0x76fcd8: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x76fcd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x76fcdc: 0x2107a  dsrl        $v0, $v0, 1
    ctx->pc = 0x76fcdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 1);
    // 0x76fce0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x76fce0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x76fce4: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x76FCE4u;
    {
        const bool branch_taken_0x76fce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x76fce4) {
            ctx->pc = 0x76FCE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76FCE4u;
            // 0x76fce8: 0x8e220eec  lw          $v0, 0xEEC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3820)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76FCF4u;
            goto label_76fcf4;
        }
    }
    ctx->pc = 0x76FCECu;
    // 0x76fcec: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x76FCECu;
    {
        const bool branch_taken_0x76fcec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76FCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FCECu;
        // 0x76fcf0: 0x92220f79  lbu         $v0, 0xF79($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3961)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76fcec) {
            ctx->pc = 0x76FD04u;
            goto label_76fd04;
        }
    }
    ctx->pc = 0x76FCF4u;
label_76fcf4:
    // 0x76fcf4: 0x3c03000f  lui         $v1, 0xF
    ctx->pc = 0x76fcf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
    // 0x76fcf8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x76fcf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x76fcfc: 0x2b02b  sltu        $s6, $zero, $v0
    ctx->pc = 0x76fcfcu;
    SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_76fd00:
    // 0x76fd00: 0x92220f79  lbu         $v0, 0xF79($s1)
    ctx->pc = 0x76fd00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3961)));
label_76fd04:
    // 0x76fd04: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x76FD04u;
    {
        const bool branch_taken_0x76fd04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76FD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FD04u;
        // 0x76fd08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76fd04) {
            ctx->pc = 0x76FD34u;
            goto label_76fd34;
        }
    }
    ctx->pc = 0x76FD0Cu;
    // 0x76fd0c: 0xc1db3d4  jal         func_76CF50
    ctx->pc = 0x76FD0Cu;
    SET_GPR_U32(ctx, 31, 0x76FD14u);
    ctx->pc = 0x76FD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76FD0Cu;
    // 0x76fd10: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76CF50u, 0x76FD0Cu, 0x76FD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76FD14u;
label_76fd14:
    // 0x76fd14: 0xc6210ebc  lwc1        $f1, 0xEBC($s1)
    ctx->pc = 0x76fd14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 3772)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x76fd18: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x76fd18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x76fd1c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x76fd1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x76fd20: 0x0  nop
    ctx->pc = 0x76fd20u;
    // NOP
    // 0x76fd24: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x76fd24u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x76fd28: 0x0  nop
    ctx->pc = 0x76fd28u;
    // NOP
    // 0x76fd2c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x76FD2Cu;
    {
        const bool branch_taken_0x76fd2c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x76fd2c) {
            ctx->pc = 0x76FD30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76FD2Cu;
            // 0x76fd30: 0x36520010  ori         $s2, $s2, 0x10 (Delay Slot)
            SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)16);
            ctx->in_delay_slot = false;
            ctx->pc = 0x76FD34u;
            goto label_76fd34;
        }
    }
    ctx->pc = 0x76FD34u;
label_76fd34:
    // 0x76fd34: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x76FD34u;
    SET_GPR_U32(ctx, 31, 0x76FD3Cu);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x76FD34u, 0x76FD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76FD3Cu;
label_76fd3c:
    // 0x76fd3c: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x76FD3Cu;
    SET_GPR_U32(ctx, 31, 0x76FD44u);
    ctx->pc = 0x76FD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76FD3Cu;
    // 0x76fd40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x76FD3Cu, 0x76FD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76FD44u;
label_76fd44:
    // 0x76fd44: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x76fd44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x76fd48: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x76fd48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x76fd4c: 0x831024  and         $v0, $a0, $v1
    ctx->pc = 0x76fd4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x76fd50: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x76FD50u;
    {
        const bool branch_taken_0x76fd50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x76FD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FD50u;
        // 0x76fd54: 0x410fa  dsrl        $v0, $a0, 3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) >> 3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x76fd50) {
            ctx->pc = 0x76FD64u;
            goto label_76fd64;
        }
    }
    ctx->pc = 0x76FD58u;
    // 0x76fd58: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x76fd58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x76fd5c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x76FD5Cu;
    {
        const bool branch_taken_0x76fd5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76FD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FD5Cu;
        // 0x76fd60: 0x141100  sll         $v0, $s4, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76fd5c) {
            ctx->pc = 0x76FD98u;
            goto label_76fd98;
        }
    }
    ctx->pc = 0x76FD64u;
label_76fd64:
    // 0x76fd64: 0x32420020  andi        $v0, $s2, 0x20
    ctx->pc = 0x76fd64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)32);
    // 0x76fd68: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x76FD68u;
    {
        const bool branch_taken_0x76fd68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76FD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FD68u;
        // 0x76fd6c: 0x32c20020  andi        $v0, $s6, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x76fd68) {
            ctx->pc = 0x76FD78u;
            goto label_76fd78;
        }
    }
    ctx->pc = 0x76FD70u;
    // 0x76fd70: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x76FD70u;
    {
        const bool branch_taken_0x76fd70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76FD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FD70u;
        // 0x76fd74: 0x141100  sll         $v0, $s4, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76fd70) {
            ctx->pc = 0x76FD98u;
            goto label_76fd98;
        }
    }
    ctx->pc = 0x76FD78u;
label_76fd78:
    // 0x76fd78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76fd78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76fd7c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x76fd7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76fd80: 0xc1dbea0  jal         func_76FA80
    ctx->pc = 0x76FD80u;
    SET_GPR_U32(ctx, 31, 0x76FD88u);
    ctx->pc = 0x76FD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76FD80u;
    // 0x76fd84: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76FA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76FA80u, 0x76FD80u, 0x76FD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76FD88u;
label_76fd88:
    // 0x76fd88: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x76FD88u;
    {
        const bool branch_taken_0x76fd88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76FD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FD88u;
        // 0x76fd8c: 0x141100  sll         $v0, $s4, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76fd88) {
            ctx->pc = 0x76FD98u;
            goto label_76fd98;
        }
    }
    ctx->pc = 0x76FD90u;
    // 0x76fd90: 0x36520020  ori         $s2, $s2, 0x20
    ctx->pc = 0x76fd90u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)32);
    // 0x76fd94: 0x36d60020  ori         $s6, $s6, 0x20
    ctx->pc = 0x76fd94u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)32);
label_76fd98:
    // 0x76fd98: 0x24420da4  addiu       $v0, $v0, 0xDA4
    ctx->pc = 0x76fd98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3492));
    // 0x76fd9c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x76fd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x76fda0: 0x16800014  bnez        $s4, . + 4 + (0x14 << 2)
    ctx->pc = 0x76FDA0u;
    {
        const bool branch_taken_0x76fda0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x76FDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FDA0u;
        // 0x76fda4: 0xae620004  sw          $v0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76fda0) {
            ctx->pc = 0x76FDF4u;
            goto label_76fdf4;
        }
    }
    ctx->pc = 0x76FDA8u;
    // 0x76fda8: 0x8e2201b8  lw          $v0, 0x1B8($s1)
    ctx->pc = 0x76fda8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 440)));
    // 0x76fdac: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x76FDACu;
    {
        const bool branch_taken_0x76fdac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76FDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FDACu;
        // 0x76fdb0: 0x26230de4  addiu       $v1, $s1, 0xDE4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 3556));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76fdac) {
            ctx->pc = 0x76FDF4u;
            goto label_76fdf4;
        }
    }
    ctx->pc = 0x76FDB4u;
    // 0x76fdb4: 0x36520002  ori         $s2, $s2, 0x2
    ctx->pc = 0x76fdb4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)2);
    // 0x76fdb8: 0x32420020  andi        $v0, $s2, 0x20
    ctx->pc = 0x76fdb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)32);
    // 0x76fdbc: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x76FDBCu;
    {
        const bool branch_taken_0x76fdbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76FDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FDBCu;
        // 0x76fdc0: 0xae630008  sw          $v1, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76fdbc) {
            ctx->pc = 0x76FDF8u;
            goto label_76fdf8;
        }
    }
    ctx->pc = 0x76FDC4u;
    // 0x76fdc4: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x76fdc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x76fdc8: 0x8e27005c  lw          $a3, 0x5C($s1)
    ctx->pc = 0x76fdc8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x76fdcc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76fdccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76fdd0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x76fdd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76fdd4: 0xc162b02  jal         func_58AC08
    ctx->pc = 0x76FDD4u;
    SET_GPR_U32(ctx, 31, 0x76FDDCu);
    ctx->pc = 0x76FDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76FDD4u;
    // 0x76fdd8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AC08u, 0x76FDD4u, 0x76FDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76FDDCu;
label_76fddc:
    // 0x76fddc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x76fddcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76fde0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76fde0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76fde4: 0xc1db416  jal         func_76D058
    ctx->pc = 0x76FDE4u;
    SET_GPR_U32(ctx, 31, 0x76FDECu);
    ctx->pc = 0x76FDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76FDE4u;
    // 0x76fde8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76D058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76D058u, 0x76FDE4u, 0x76FDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76FDECu;
label_76fdec:
    // 0x76fdec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x76FDECu;
    {
        const bool branch_taken_0x76fdec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76FDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FDECu;
        // 0x76fdf0: 0x8e2201bc  lw          $v0, 0x1BC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 444)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76fdec) {
            ctx->pc = 0x76FDFCu;
            goto label_76fdfc;
        }
    }
    ctx->pc = 0x76FDF4u;
label_76fdf4:
    // 0x76fdf4: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x76fdf4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
label_76fdf8:
    // 0x76fdf8: 0x8e2201bc  lw          $v0, 0x1BC($s1)
    ctx->pc = 0x76fdf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 444)));
label_76fdfc:
    // 0x76fdfc: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x76FDFCu;
    {
        const bool branch_taken_0x76fdfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76FE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FDFCu;
        // 0x76fe00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76fdfc) {
            ctx->pc = 0x76FE54u;
            goto label_76fe54;
        }
    }
    ctx->pc = 0x76FE04u;
    // 0x76fe04: 0xc15709a  jal         func_55C268
    ctx->pc = 0x76FE04u;
    SET_GPR_U32(ctx, 31, 0x76FE0Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x76FE04u, 0x76FE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76FE0Cu;
label_76fe0c:
    // 0x76fe0c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x76fe0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x76fe10: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x76FE10u;
    {
        const bool branch_taken_0x76fe10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x76fe10) {
            ctx->pc = 0x76FE14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76FE10u;
            // 0x76fe14: 0x8e2401bc  lw          $a0, 0x1BC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 444)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76FE20u;
            goto label_76fe20;
        }
    }
    ctx->pc = 0x76FE18u;
    // 0x76fe18: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x76FE18u;
    {
        const bool branch_taken_0x76fe18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76FE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FE18u;
        // 0x76fe1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76fe18) {
            ctx->pc = 0x76FE2Cu;
            goto label_76fe2c;
        }
    }
    ctx->pc = 0x76FE20u;
label_76fe20:
    // 0x76fe20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76fe20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76fe24: 0xc20482a  jal         func_8120A8
    ctx->pc = 0x76FE24u;
    SET_GPR_U32(ctx, 31, 0x76FE2Cu);
    ctx->pc = 0x76FE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76FE24u;
    // 0x76fe28: 0xc62c0eb4  lwc1        $f12, 0xEB4($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 3764)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x8120A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8120A8u, 0x76FE24u, 0x76FE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76FE2Cu;
label_76fe2c:
    // 0x76fe2c: 0xa2620030  sb          $v0, 0x30($s3)
    ctx->pc = 0x76fe2cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 48), (uint8_t)GPR_U32(ctx, 2));
    // 0x76fe30: 0x8e2401bc  lw          $a0, 0x1BC($s1)
    ctx->pc = 0x76fe30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 444)));
    // 0x76fe34: 0xc204876  jal         func_8121D8
    ctx->pc = 0x76FE34u;
    SET_GPR_U32(ctx, 31, 0x76FE3Cu);
    ctx->pc = 0x76FE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76FE34u;
    // 0x76fe38: 0x82650030  lb          $a1, 0x30($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8121D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8121D8u, 0x76FE34u, 0x76FE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76FE3Cu;
label_76fe3c:
    // 0x76fe3c: 0xae62000c  sw          $v0, 0xC($s3)
    ctx->pc = 0x76fe3cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
    // 0x76fe40: 0x82650030  lb          $a1, 0x30($s3)
    ctx->pc = 0x76fe40u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x76fe44: 0xc204876  jal         func_8121D8
    ctx->pc = 0x76FE44u;
    SET_GPR_U32(ctx, 31, 0x76FE4Cu);
    ctx->pc = 0x76FE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76FE44u;
    // 0x76fe48: 0x8e2401c0  lw          $a0, 0x1C0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 448)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8121D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8121D8u, 0x76FE44u, 0x76FE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76FE4Cu;
label_76fe4c:
    // 0x76fe4c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x76FE4Cu;
    {
        const bool branch_taken_0x76fe4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76FE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FE4Cu;
        // 0x76fe50: 0xae620010  sw          $v0, 0x10($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76fe4c) {
            ctx->pc = 0x76FE60u;
            goto label_76fe60;
        }
    }
    ctx->pc = 0x76FE54u;
label_76fe54:
    // 0x76fe54: 0xae60000c  sw          $zero, 0xC($s3)
    ctx->pc = 0x76fe54u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
    // 0x76fe58: 0xa2620030  sb          $v0, 0x30($s3)
    ctx->pc = 0x76fe58u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 48), (uint8_t)GPR_U32(ctx, 2));
    // 0x76fe5c: 0xae600010  sw          $zero, 0x10($s3)
    ctx->pc = 0x76fe5cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 0));
label_76fe60:
    // 0x76fe60: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x76fe60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x76fe64: 0x36430040  ori         $v1, $s2, 0x40
    ctx->pc = 0x76fe64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)64);
    // 0x76fe68: 0xa2740031  sb          $s4, 0x31($s3)
    ctx->pc = 0x76fe68u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 49), (uint8_t)GPR_U32(ctx, 20));
    // 0x76fe6c: 0x210fa  dsrl        $v0, $v0, 3
    ctx->pc = 0x76fe6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 3);
    // 0x76fe70: 0xae76002c  sw          $s6, 0x2C($s3)
    ctx->pc = 0x76fe70u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 22));
    // 0x76fe74: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x76fe74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x76fe78: 0xae600014  sw          $zero, 0x14($s3)
    ctx->pc = 0x76fe78u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 0));
    // 0x76fe7c: 0x62900a  movz        $s2, $v1, $v0
    ctx->pc = 0x76fe7cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
    // 0x76fe80: 0xae600018  sw          $zero, 0x18($s3)
    ctx->pc = 0x76fe80u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 0));
    // 0x76fe84: 0xae720028  sw          $s2, 0x28($s3)
    ctx->pc = 0x76fe84u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 18));
    // 0x76fe88: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x76fe88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x76fe8c: 0x210fa  dsrl        $v0, $v0, 3
    ctx->pc = 0x76fe8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 3);
    // 0x76fe90: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x76fe90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x76fe94: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x76FE94u;
    {
        const bool branch_taken_0x76fe94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76FE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FE94u;
        // 0x76fe98: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76fe94) {
            ctx->pc = 0x76FF1Cu;
            goto label_76ff1c;
        }
    }
    ctx->pc = 0x76FE9Cu;
    // 0x76fe9c: 0xc11b11a  jal         func_46C468
    ctx->pc = 0x76FE9Cu;
    SET_GPR_U32(ctx, 31, 0x76FEA4u);
    ctx->pc = 0x46C468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C468u, 0x76FE9Cu, 0x76FEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76FEA4u;
label_76fea4:
    // 0x76fea4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x76FEA4u;
    {
        const bool branch_taken_0x76fea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76FEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FEA4u;
        // 0x76fea8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76fea4) {
            ctx->pc = 0x76FEC0u;
            goto label_76fec0;
        }
    }
    ctx->pc = 0x76FEACu;
    // 0x76feac: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x76feacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76feb0: 0xc1db850  jal         func_76E140
    ctx->pc = 0x76FEB0u;
    SET_GPR_U32(ctx, 31, 0x76FEB8u);
    ctx->pc = 0x76FEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76FEB0u;
    // 0x76feb4: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76E140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76E140u, 0x76FEB0u, 0x76FEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76FEB8u;
label_76feb8:
    // 0x76feb8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x76FEB8u;
    {
        const bool branch_taken_0x76feb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76FEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FEB8u;
        // 0x76febc: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76feb8) {
            ctx->pc = 0x76FF28u;
            goto label_76ff28;
        }
    }
    ctx->pc = 0x76FEC0u;
label_76fec0:
    // 0x76fec0: 0x32420020  andi        $v0, $s2, 0x20
    ctx->pc = 0x76fec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)32);
    // 0x76fec4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x76FEC4u;
    {
        const bool branch_taken_0x76fec4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76FEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FEC4u;
        // 0x76fec8: 0x32c20020  andi        $v0, $s6, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x76fec4) {
            ctx->pc = 0x76FEDCu;
            goto label_76fedc;
        }
    }
    ctx->pc = 0x76FECCu;
    // 0x76fecc: 0xc1db402  jal         func_76D008
    ctx->pc = 0x76FECCu;
    SET_GPR_U32(ctx, 31, 0x76FED4u);
    ctx->pc = 0x76FED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76FECCu;
    // 0x76fed0: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76D008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76D008u, 0x76FECCu, 0x76FED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76FED4u;
label_76fed4:
    // 0x76fed4: 0xae620014  sw          $v0, 0x14($s3)
    ctx->pc = 0x76fed4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
    // 0x76fed8: 0x32c20020  andi        $v0, $s6, 0x20
    ctx->pc = 0x76fed8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)32);
label_76fedc:
    // 0x76fedc: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x76FEDCu;
    {
        const bool branch_taken_0x76fedc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76FEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FEDCu;
        // 0x76fee0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76fedc) {
            ctx->pc = 0x76FF28u;
            goto label_76ff28;
        }
    }
    ctx->pc = 0x76FEE4u;
    // 0x76fee4: 0xc2065d6  jal         func_819758
    ctx->pc = 0x76FEE4u;
    SET_GPR_U32(ctx, 31, 0x76FEECu);
    ctx->pc = 0x76FEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76FEE4u;
    // 0x76fee8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819758u, 0x76FEE4u, 0x76FEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76FEECu;
label_76feec:
    // 0x76feec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x76feecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76fef0: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x76FEF0u;
    {
        const bool branch_taken_0x76fef0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x76FEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FEF0u;
        // 0x76fef4: 0x26710018  addiu       $s1, $s3, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76fef0) {
            ctx->pc = 0x76FF24u;
            goto label_76ff24;
        }
    }
    ctx->pc = 0x76FEF8u;
label_76fef8:
    // 0x76fef8: 0xc1db402  jal         func_76D008
    ctx->pc = 0x76FEF8u;
    SET_GPR_U32(ctx, 31, 0x76FF00u);
    ctx->pc = 0x76FEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76FEF8u;
    // 0x76fefc: 0x26040006  addiu       $a0, $s0, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76D008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76D008u, 0x76FEF8u, 0x76FF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76FF00u;
label_76ff00:
    // 0x76ff00: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x76ff00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x76ff04: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x76ff04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x76ff08: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x76ff08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x76ff0c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x76FF0Cu;
    {
        const bool branch_taken_0x76ff0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76FF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FF0Cu;
        // 0x76ff10: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76ff0c) {
            ctx->pc = 0x76FEF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76fef8;
        }
    }
    ctx->pc = 0x76FF14u;
    // 0x76ff14: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x76FF14u;
    {
        const bool branch_taken_0x76ff14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76FF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FF14u;
        // 0x76ff18: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76ff14) {
            ctx->pc = 0x76FF28u;
            goto label_76ff28;
        }
    }
    ctx->pc = 0x76FF1Cu;
label_76ff1c:
    // 0x76ff1c: 0xc1db7ee  jal         func_76DFB8
    ctx->pc = 0x76FF1Cu;
    SET_GPR_U32(ctx, 31, 0x76FF24u);
    ctx->pc = 0x76FF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76FF1Cu;
    // 0x76ff20: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76DFB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76DFB8u, 0x76FF1Cu, 0x76FF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76FF24u;
label_76ff24:
    // 0x76ff24: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x76ff24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_76ff28:
    // 0x76ff28: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x76ff28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x76ff2c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x76ff2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x76ff30: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x76ff30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x76ff34: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x76ff34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x76ff38: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x76ff38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x76ff3c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x76ff3cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x76ff40: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x76ff40u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76ff44: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x76ff44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76ff48: 0x3e00008  jr          $ra
    ctx->pc = 0x76FF48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76FF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FF48u;
        // 0x76ff4c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76FF48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76FF50u;
}
