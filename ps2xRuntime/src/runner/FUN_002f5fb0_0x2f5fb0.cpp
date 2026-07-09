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

// Function: FUN_002f5fb0
// Address: 0x2f5fb0 - 0x2f6148
void FUN_002f5fb0_0x2f5fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f5fb0_0x2f5fb0");
#endif

    switch (ctx->pc) {
        case 0x2f5fb0u: goto label_2f5fb0;
        case 0x2f5fb4u: goto label_2f5fb4;
        case 0x2f5fb8u: goto label_2f5fb8;
        case 0x2f5fbcu: goto label_2f5fbc;
        case 0x2f5fc0u: goto label_2f5fc0;
        case 0x2f5fc4u: goto label_2f5fc4;
        case 0x2f5fc8u: goto label_2f5fc8;
        case 0x2f5fccu: goto label_2f5fcc;
        case 0x2f5fd0u: goto label_2f5fd0;
        case 0x2f5fd4u: goto label_2f5fd4;
        case 0x2f5fd8u: goto label_2f5fd8;
        case 0x2f5fdcu: goto label_2f5fdc;
        case 0x2f5fe0u: goto label_2f5fe0;
        case 0x2f5fe4u: goto label_2f5fe4;
        case 0x2f5fe8u: goto label_2f5fe8;
        case 0x2f5fecu: goto label_2f5fec;
        case 0x2f5ff0u: goto label_2f5ff0;
        case 0x2f5ff4u: goto label_2f5ff4;
        case 0x2f5ff8u: goto label_2f5ff8;
        case 0x2f5ffcu: goto label_2f5ffc;
        case 0x2f6000u: goto label_2f6000;
        case 0x2f6004u: goto label_2f6004;
        case 0x2f6008u: goto label_2f6008;
        case 0x2f600cu: goto label_2f600c;
        case 0x2f6010u: goto label_2f6010;
        case 0x2f6014u: goto label_2f6014;
        case 0x2f6018u: goto label_2f6018;
        case 0x2f601cu: goto label_2f601c;
        case 0x2f6020u: goto label_2f6020;
        case 0x2f6024u: goto label_2f6024;
        case 0x2f6028u: goto label_2f6028;
        case 0x2f602cu: goto label_2f602c;
        case 0x2f6030u: goto label_2f6030;
        case 0x2f6034u: goto label_2f6034;
        case 0x2f6038u: goto label_2f6038;
        case 0x2f603cu: goto label_2f603c;
        case 0x2f6040u: goto label_2f6040;
        case 0x2f6044u: goto label_2f6044;
        case 0x2f6048u: goto label_2f6048;
        case 0x2f604cu: goto label_2f604c;
        case 0x2f6050u: goto label_2f6050;
        case 0x2f6054u: goto label_2f6054;
        case 0x2f6058u: goto label_2f6058;
        case 0x2f605cu: goto label_2f605c;
        case 0x2f6060u: goto label_2f6060;
        case 0x2f6064u: goto label_2f6064;
        case 0x2f6068u: goto label_2f6068;
        case 0x2f606cu: goto label_2f606c;
        case 0x2f6070u: goto label_2f6070;
        case 0x2f6074u: goto label_2f6074;
        case 0x2f6078u: goto label_2f6078;
        case 0x2f607cu: goto label_2f607c;
        case 0x2f6080u: goto label_2f6080;
        case 0x2f6084u: goto label_2f6084;
        case 0x2f6088u: goto label_2f6088;
        case 0x2f608cu: goto label_2f608c;
        case 0x2f6090u: goto label_2f6090;
        case 0x2f6094u: goto label_2f6094;
        case 0x2f6098u: goto label_2f6098;
        case 0x2f609cu: goto label_2f609c;
        case 0x2f60a0u: goto label_2f60a0;
        case 0x2f60a4u: goto label_2f60a4;
        case 0x2f60a8u: goto label_2f60a8;
        case 0x2f60acu: goto label_2f60ac;
        case 0x2f60b0u: goto label_2f60b0;
        case 0x2f60b4u: goto label_2f60b4;
        case 0x2f60b8u: goto label_2f60b8;
        case 0x2f60bcu: goto label_2f60bc;
        case 0x2f60c0u: goto label_2f60c0;
        case 0x2f60c4u: goto label_2f60c4;
        case 0x2f60c8u: goto label_2f60c8;
        case 0x2f60ccu: goto label_2f60cc;
        case 0x2f60d0u: goto label_2f60d0;
        case 0x2f60d4u: goto label_2f60d4;
        case 0x2f60d8u: goto label_2f60d8;
        case 0x2f60dcu: goto label_2f60dc;
        case 0x2f60e0u: goto label_2f60e0;
        case 0x2f60e4u: goto label_2f60e4;
        case 0x2f60e8u: goto label_2f60e8;
        case 0x2f60ecu: goto label_2f60ec;
        case 0x2f60f0u: goto label_2f60f0;
        case 0x2f60f4u: goto label_2f60f4;
        case 0x2f60f8u: goto label_2f60f8;
        case 0x2f60fcu: goto label_2f60fc;
        case 0x2f6100u: goto label_2f6100;
        case 0x2f6104u: goto label_2f6104;
        case 0x2f6108u: goto label_2f6108;
        case 0x2f610cu: goto label_2f610c;
        case 0x2f6110u: goto label_2f6110;
        case 0x2f6114u: goto label_2f6114;
        case 0x2f6118u: goto label_2f6118;
        case 0x2f611cu: goto label_2f611c;
        case 0x2f6120u: goto label_2f6120;
        case 0x2f6124u: goto label_2f6124;
        case 0x2f6128u: goto label_2f6128;
        case 0x2f612cu: goto label_2f612c;
        case 0x2f6130u: goto label_2f6130;
        case 0x2f6134u: goto label_2f6134;
        case 0x2f6138u: goto label_2f6138;
        case 0x2f613cu: goto label_2f613c;
        case 0x2f6140u: goto label_2f6140;
        case 0x2f6144u: goto label_2f6144;
        default: break;
    }

    ctx->pc = 0x2f5fb0u;

label_2f5fb0:
    // 0x2f5fb0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2f5fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_2f5fb4:
    // 0x2f5fb4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2f5fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2f5fb8:
    // 0x2f5fb8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2f5fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_2f5fbc:
    // 0x2f5fbc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2f5fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_2f5fc0:
    // 0x2f5fc0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2f5fc0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f5fc4:
    // 0x2f5fc4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2f5fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_2f5fc8:
    // 0x2f5fc8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2f5fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_2f5fcc:
    // 0x2f5fcc: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2f5fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_2f5fd0:
    // 0x2f5fd0: 0x10a20004  beq         $a1, $v0, . + 4 + (0x4 << 2)
label_2f5fd4:
    if (ctx->pc == 0x2F5FD4u) {
        ctx->pc = 0x2F5FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5FD0u;
        // 0x2f5fd4: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5FD8u;
        goto label_2f5fd8;
    }
    ctx->pc = 0x2F5FD0u;
    {
        const bool branch_taken_0x2f5fd0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2F5FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5FD0u;
        // 0x2f5fd4: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5fd0) {
            ctx->pc = 0x2F5FE4u;
            goto label_2f5fe4;
        }
    }
    ctx->pc = 0x2F5FD8u;
label_2f5fd8:
    // 0x2f5fd8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f5fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f5fdc:
    // 0x2f5fdc: 0x10000052  b           . + 4 + (0x52 << 2)
label_2f5fe0:
    if (ctx->pc == 0x2F5FE0u) {
        ctx->pc = 0x2F5FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5FDCu;
        // 0x2f5fe0: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5FE4u;
        goto label_2f5fe4;
    }
    ctx->pc = 0x2F5FDCu;
    {
        const bool branch_taken_0x2f5fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5FDCu;
        // 0x2f5fe0: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5fdc) {
            ctx->pc = 0x2F6128u;
            goto label_2f6128;
        }
    }
    ctx->pc = 0x2F5FE4u;
label_2f5fe4:
    // 0x2f5fe4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f5fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f5fe8:
    // 0x2f5fe8: 0x8c443148  lw          $a0, 0x3148($v0)
    ctx->pc = 0x2f5fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2f5fec:
    // 0x2f5fec: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2f5fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2f5ff0:
    // 0x2f5ff0: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x2f5ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2f5ff4:
    // 0x2f5ff4: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x2f5ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_2f5ff8:
    // 0x2f5ff8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2f5ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2f5ffc:
    // 0x2f5ffc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f5ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f6000:
    // 0x2f6000: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2f6000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_2f6004:
    // 0x2f6004: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f6004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2f6008:
    // 0x2f6008: 0x8c92fffc  lw          $s2, -0x4($a0)
    ctx->pc = 0x2f6008u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967292)));
label_2f600c:
    // 0x2f600c: 0xc0c5b7a  jal         func_316DE8
label_2f6010:
    if (ctx->pc == 0x2F6010u) {
        ctx->pc = 0x2F6010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F600Cu;
        // 0x2f6010: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6014u;
        goto label_2f6014;
    }
    ctx->pc = 0x2F600Cu;
    SET_GPR_U32(ctx, 31, 0x2F6014u);
    ctx->pc = 0x2F6010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F600Cu;
    // 0x2f6010: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2F600Cu, 0x2F6014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6014u;
label_2f6014:
    // 0x2f6014: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f6014u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f6018:
    // 0x2f6018: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2f6018u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f601c:
    // 0x2f601c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2f601cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2f6020:
    // 0x2f6020: 0x40f809  jalr        $v0
label_2f6024:
    if (ctx->pc == 0x2F6024u) {
        ctx->pc = 0x2F6024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6020u;
        // 0x2f6024: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6028u;
        goto label_2f6028;
    }
    ctx->pc = 0x2F6020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F6028u);
        ctx->pc = 0x2F6024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6020u;
        // 0x2f6024: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6020u, 0x2F6028u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F6028u;
label_2f6028:
    // 0x2f6028: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f6028u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f602c:
    // 0x2f602c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2f602cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2f6030:
    // 0x2f6030: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2f6030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2f6034:
    // 0x2f6034: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2f6034u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_2f6038:
    // 0x2f6038: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2f6038u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2f603c:
    // 0x2f603c: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x2f603cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2f6040:
    // 0x2f6040: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2f6040u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_2f6044:
    // 0x2f6044: 0x24e82cc8  addiu       $t0, $a3, 0x2CC8
    ctx->pc = 0x2f6044u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 11464));
label_2f6048:
    // 0x2f6048: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x2f6048u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_2f604c:
    // 0x2f604c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f604cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2f6050:
    // 0x2f6050: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2f6050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f6054:
    // 0x2f6054: 0x8e820048  lw          $v0, 0x48($s4)
    ctx->pc = 0x2f6054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 72)));
label_2f6058:
    // 0x2f6058: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x2f6058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2f605c:
    // 0x2f605c: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x2f605cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f6060:
    // 0x2f6060: 0x8cc20018  lw          $v0, 0x18($a2)
    ctx->pc = 0x2f6060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
label_2f6064:
    // 0x2f6064: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2f6064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2f6068:
    // 0x2f6068: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2f6068u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2f606c:
    // 0x2f606c: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x2f606cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
label_2f6070:
    // 0x2f6070: 0x94e22cc8  lhu         $v0, 0x2CC8($a3)
    ctx->pc = 0x2f6070u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 11464)));
label_2f6074:
    // 0x2f6074: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f6074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f6078:
    // 0x2f6078: 0xc0c5c68  jal         func_3171A0
label_2f607c:
    if (ctx->pc == 0x2F607Cu) {
        ctx->pc = 0x2F607Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6078u;
        // 0x2f607c: 0xa4e22cc8  sh          $v0, 0x2CC8($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6080u;
        goto label_2f6080;
    }
    ctx->pc = 0x2F6078u;
    SET_GPR_U32(ctx, 31, 0x2F6080u);
    ctx->pc = 0x2F607Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6078u;
    // 0x2f607c: 0xa4e22cc8  sh          $v0, 0x2CC8($a3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 7), 11464), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2F6078u, 0x2F6080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6080u;
label_2f6080:
    // 0x2f6080: 0x8e840048  lw          $a0, 0x48($s4)
    ctx->pc = 0x2f6080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 72)));
label_2f6084:
    // 0x2f6084: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2f6084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f6088:
    // 0x2f6088: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x2f6088u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_2f608c:
    // 0x2f608c: 0x26664000  addiu       $a2, $s3, 0x4000
    ctx->pc = 0x2f608cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 16384));
label_2f6090:
    // 0x2f6090: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2f6090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
label_2f6094:
    // 0x2f6094: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2f6094u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f6098:
    // 0x2f6098: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2f6098u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f609c:
    // 0x2f609c: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x2f609cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2f60a0:
    // 0x2f60a0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2f60a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_2f60a4:
    // 0x2f60a4: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x2f60a4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f60a8:
    // 0x2f60a8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2f60a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_2f60ac:
    // 0x2f60ac: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x2f60acu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2f60b0:
    // 0x2f60b0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2f60b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_2f60b4:
    // 0x2f60b4: 0xc0c0fb4  jal         func_303ED0
label_2f60b8:
    if (ctx->pc == 0x2F60B8u) {
        ctx->pc = 0x2F60B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F60B4u;
        // 0x2f60b8: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F60BCu;
        goto label_2f60bc;
    }
    ctx->pc = 0x2F60B4u;
    SET_GPR_U32(ctx, 31, 0x2F60BCu);
    ctx->pc = 0x2F60B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F60B4u;
    // 0x2f60b8: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x303ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x303ED0u, 0x2F60B4u, 0x2F60BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F60BCu;
label_2f60bc:
    // 0x2f60bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2f60bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f60c0:
    // 0x2f60c0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2f60c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2f60c4:
    // 0x2f60c4: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2f60c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2f60c8:
    // 0x2f60c8: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2f60c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_2f60cc:
    // 0x2f60cc: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2f60ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2f60d0:
    // 0x2f60d0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2f60d4:
    if (ctx->pc == 0x2F60D4u) {
        ctx->pc = 0x2F60D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F60D0u;
        // 0x2f60d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F60D8u;
        goto label_2f60d8;
    }
    ctx->pc = 0x2F60D0u;
    {
        const bool branch_taken_0x2f60d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F60D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F60D0u;
        // 0x2f60d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f60d0) {
            ctx->pc = 0x2F60E0u;
            goto label_2f60e0;
        }
    }
    ctx->pc = 0x2F60D8u;
label_2f60d8:
    // 0x2f60d8: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2f60d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2f60dc:
    // 0x2f60dc: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2f60dcu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f60e0:
    // 0x2f60e0: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_2f60e4:
    if (ctx->pc == 0x2F60E4u) {
        ctx->pc = 0x2F60E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F60E0u;
        // 0x2f60e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F60E8u;
        goto label_2f60e8;
    }
    ctx->pc = 0x2F60E0u;
    {
        const bool branch_taken_0x2f60e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F60E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F60E0u;
        // 0x2f60e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f60e0) {
            ctx->pc = 0x2F60F0u;
            goto label_2f60f0;
        }
    }
    ctx->pc = 0x2F60E8u;
label_2f60e8:
    // 0x2f60e8: 0x8c830048  lw          $v1, 0x48($a0)
    ctx->pc = 0x2f60e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
label_2f60ec:
    // 0x2f60ec: 0xac62002c  sw          $v0, 0x2C($v1)
    ctx->pc = 0x2f60ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 2));
label_2f60f0:
    // 0x2f60f0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2f60f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2f60f4:
    // 0x2f60f4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f60f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f60f8:
    // 0x2f60f8: 0x8c5043dc  lw          $s0, 0x43DC($v0)
    ctx->pc = 0x2f60f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2f60fc:
    // 0x2f60fc: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x2f60fcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f6100:
    // 0x2f6100: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2f6100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2f6104:
    // 0x2f6104: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x2f6104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_2f6108:
    // 0x2f6108: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_2f610c:
    if (ctx->pc == 0x2F610Cu) {
        ctx->pc = 0x2F610Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6108u;
        // 0x2f610c: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6110u;
        goto label_2f6110;
    }
    ctx->pc = 0x2F6108u;
    {
        const bool branch_taken_0x2f6108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F610Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6108u;
        // 0x2f610c: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6108) {
            ctx->pc = 0x2F6124u;
            goto label_2f6124;
        }
    }
    ctx->pc = 0x2F6110u;
label_2f6110:
    // 0x2f6110: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f6110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f6114:
    // 0x2f6114: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f6114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f6118:
    // 0x2f6118: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f6118u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f611c:
    // 0x2f611c: 0xa0f809  jalr        $a1
label_2f6120:
    if (ctx->pc == 0x2F6120u) {
        ctx->pc = 0x2F6124u;
        goto label_2f6124;
    }
    ctx->pc = 0x2F611Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F6124u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F611Cu, 0x2F6124u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F6124u;
label_2f6124:
    // 0x2f6124: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2f6124u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f6128:
    // 0x2f6128: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2f6128u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2f612c:
    // 0x2f612c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2f612cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2f6130:
    // 0x2f6130: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2f6130u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2f6134:
    // 0x2f6134: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2f6134u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2f6138:
    // 0x2f6138: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2f6138u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f613c:
    // 0x2f613c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2f613cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2f6140:
    // 0x2f6140: 0x3e00008  jr          $ra
label_2f6144:
    if (ctx->pc == 0x2F6144u) {
        ctx->pc = 0x2F6144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6140u;
        // 0x2f6144: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6148u;
        goto label_fallthrough_0x2f6140;
    }
    ctx->pc = 0x2F6140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F6144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6140u;
        // 0x2f6144: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2f6140:
    ctx->pc = 0x2F6148u;
}
