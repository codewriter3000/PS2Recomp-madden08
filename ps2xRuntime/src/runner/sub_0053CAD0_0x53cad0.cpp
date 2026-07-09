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

// Function: sub_0053CAD0
// Address: 0x53cad0 - 0x53da08
void sub_0053CAD0_0x53cad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053CAD0_0x53cad0");
#endif

    switch (ctx->pc) {
        case 0x53cb24u: goto label_53cb24;
        case 0x53cb30u: goto label_53cb30;
        case 0x53cb3cu: goto label_53cb3c;
        case 0x53cb48u: goto label_53cb48;
        case 0x53cb54u: goto label_53cb54;
        case 0x53cb60u: goto label_53cb60;
        case 0x53cb6cu: goto label_53cb6c;
        case 0x53cbb0u: goto label_53cbb0;
        case 0x53cbccu: goto label_53cbcc;
        case 0x53cbf4u: goto label_53cbf4;
        case 0x53cc10u: goto label_53cc10;
        case 0x53cc2cu: goto label_53cc2c;
        case 0x53cc48u: goto label_53cc48;
        case 0x53cc64u: goto label_53cc64;
        case 0x53cc80u: goto label_53cc80;
        case 0x53ccacu: goto label_53ccac;
        case 0x53cd1cu: goto label_53cd1c;
        case 0x53cd38u: goto label_53cd38;
        case 0x53cd50u: goto label_53cd50;
        case 0x53cd68u: goto label_53cd68;
        case 0x53cd78u: goto label_53cd78;
        case 0x53cda8u: goto label_53cda8;
        case 0x53cdb0u: goto label_53cdb0;
        case 0x53cdbcu: goto label_53cdbc;
        case 0x53cdc8u: goto label_53cdc8;
        case 0x53cdd8u: goto label_53cdd8;
        case 0x53cde4u: goto label_53cde4;
        case 0x53ce48u: goto label_53ce48;
        case 0x53ce78u: goto label_53ce78;
        case 0x53ce80u: goto label_53ce80;
        case 0x53cee0u: goto label_53cee0;
        case 0x53cf04u: goto label_53cf04;
        case 0x53cf30u: goto label_53cf30;
        case 0x53cf50u: goto label_53cf50;
        case 0x53cf60u: goto label_53cf60;
        case 0x53cf74u: goto label_53cf74;
        case 0x53cf84u: goto label_53cf84;
        case 0x53cfa4u: goto label_53cfa4;
        case 0x53cfb0u: goto label_53cfb0;
        case 0x53d048u: goto label_53d048;
        case 0x53d080u: goto label_53d080;
        case 0x53d0a8u: goto label_53d0a8;
        case 0x53d0bcu: goto label_53d0bc;
        case 0x53d0e8u: goto label_53d0e8;
        case 0x53d0f8u: goto label_53d0f8;
        case 0x53d124u: goto label_53d124;
        case 0x53d134u: goto label_53d134;
        case 0x53d140u: goto label_53d140;
        case 0x53d158u: goto label_53d158;
        case 0x53d16cu: goto label_53d16c;
        case 0x53d178u: goto label_53d178;
        case 0x53d18cu: goto label_53d18c;
        case 0x53d240u: goto label_53d240;
        case 0x53d298u: goto label_53d298;
        case 0x53d2a8u: goto label_53d2a8;
        case 0x53d2c4u: goto label_53d2c4;
        case 0x53d378u: goto label_53d378;
        case 0x53d3f4u: goto label_53d3f4;
        case 0x53d498u: goto label_53d498;
        case 0x53d500u: goto label_53d500;
        case 0x53d50cu: goto label_53d50c;
        case 0x53d558u: goto label_53d558;
        case 0x53d5acu: goto label_53d5ac;
        case 0x53d610u: goto label_53d610;
        case 0x53d61cu: goto label_53d61c;
        case 0x53d650u: goto label_53d650;
        case 0x53d698u: goto label_53d698;
        case 0x53d6f0u: goto label_53d6f0;
        case 0x53d760u: goto label_53d760;
        case 0x53d774u: goto label_53d774;
        case 0x53d7acu: goto label_53d7ac;
        case 0x53d7f8u: goto label_53d7f8;
        case 0x53d850u: goto label_53d850;
        case 0x53d8c0u: goto label_53d8c0;
        case 0x53d920u: goto label_53d920;
        case 0x53d938u: goto label_53d938;
        case 0x53d964u: goto label_53d964;
        default: break;
    }

    ctx->pc = 0x53cad0u;

label_53cad0:
    // 0x53cad0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x53cad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x53cad4: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x53cad4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x53cad8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x53cad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x53cadc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x53cadcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cae0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x53cae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x53cae4: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x53cae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x53cae8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x53cae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x53caec: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x53caecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x53caf0: 0x2473ce98  addiu       $s3, $v1, -0x3168
    ctx->pc = 0x53caf0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954648));
    // 0x53caf4: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x53caf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x53caf8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x53caf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cafc: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x53cafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x53cb00: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x53cb00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x53cb04: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x53cb04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x53cb08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x53cb08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x53cb0c: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x53cb0cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x53cb10: 0x8c430c24  lw          $v1, 0xC24($v0)
    ctx->pc = 0x53cb10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3108)));
    // 0x53cb14: 0x8c5e0004  lw          $fp, 0x4($v0)
    ctx->pc = 0x53cb14u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x53cb18: 0x8c740020  lw          $s4, 0x20($v1)
    ctx->pc = 0x53cb18u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x53cb1c: 0xc15e1f2  jal         func_5787C8
    ctx->pc = 0x53CB1Cu;
    SET_GPR_U32(ctx, 31, 0x53CB24u);
    ctx->pc = 0x53CB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CB1Cu;
    // 0x53cb20: 0x8c550000  lw          $s5, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5787C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5787C8u, 0x53CB1Cu, 0x53CB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CB24u;
label_53cb24:
    // 0x53cb24: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x53cb24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cb28: 0xc15e22e  jal         func_5788B8
    ctx->pc = 0x53CB28u;
    SET_GPR_U32(ctx, 31, 0x53CB30u);
    ctx->pc = 0x53CB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CB28u;
    // 0x53cb2c: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5788B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5788B8u, 0x53CB28u, 0x53CB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CB30u;
label_53cb30:
    // 0x53cb30: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x53cb30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cb34: 0xc15e26a  jal         func_5789A8
    ctx->pc = 0x53CB34u;
    SET_GPR_U32(ctx, 31, 0x53CB3Cu);
    ctx->pc = 0x53CB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CB34u;
    // 0x53cb38: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5789A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5789A8u, 0x53CB34u, 0x53CB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CB3Cu;
label_53cb3c:
    // 0x53cb3c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x53cb3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cb40: 0xc15e2e2  jal         func_578B88
    ctx->pc = 0x53CB40u;
    SET_GPR_U32(ctx, 31, 0x53CB48u);
    ctx->pc = 0x53CB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CB40u;
    // 0x53cb44: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x578B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x578B88u, 0x53CB40u, 0x53CB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CB48u;
label_53cb48:
    // 0x53cb48: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x53cb48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cb4c: 0xc15e2c2  jal         func_578B08
    ctx->pc = 0x53CB4Cu;
    SET_GPR_U32(ctx, 31, 0x53CB54u);
    ctx->pc = 0x53CB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CB4Cu;
    // 0x53cb50: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x578B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x578B08u, 0x53CB4Cu, 0x53CB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CB54u;
label_53cb54:
    // 0x53cb54: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x53cb54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cb58: 0xc15e274  jal         func_5789D0
    ctx->pc = 0x53CB58u;
    SET_GPR_U32(ctx, 31, 0x53CB60u);
    ctx->pc = 0x53CB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CB58u;
    // 0x53cb5c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5789D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5789D0u, 0x53CB58u, 0x53CB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CB60u;
label_53cb60:
    // 0x53cb60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x53cb60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cb64: 0xc11db18  jal         func_476C60
    ctx->pc = 0x53CB64u;
    SET_GPR_U32(ctx, 31, 0x53CB6Cu);
    ctx->pc = 0x53CB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CB64u;
    // 0x53cb68: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476C60u, 0x53CB64u, 0x53CB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CB6Cu;
label_53cb6c:
    // 0x53cb6c: 0x54400050  bnel        $v0, $zero, . + 4 + (0x50 << 2)
    ctx->pc = 0x53CB6Cu;
    {
        const bool branch_taken_0x53cb6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x53cb6c) {
            ctx->pc = 0x53CB70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53CB6Cu;
            // 0x53cb70: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53CCB0u;
            goto label_53ccb0;
        }
    }
    ctx->pc = 0x53CB74u;
    // 0x53cb74: 0x2f21025  or          $v0, $s7, $s2
    ctx->pc = 0x53cb74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) | GPR_U64(ctx, 18));
    // 0x53cb78: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x53cb78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53cb7c: 0x519025  or          $s2, $v0, $s1
    ctx->pc = 0x53cb7cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
    // 0x53cb80: 0x508825  or          $s1, $v0, $s0
    ctx->pc = 0x53cb80u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x53cb84: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x53CB84u;
    {
        const bool branch_taken_0x53cb84 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x53CB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53CB84u;
        // 0x53cb88: 0x2c3b025  or          $s6, $s6, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53cb84) {
            ctx->pc = 0x53CBCCu;
            goto label_53cbcc;
        }
    }
    ctx->pc = 0x53CB8Cu;
    // 0x53cb8c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x53cb8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x53cb90: 0x27d00024  addiu       $s0, $fp, 0x24
    ctx->pc = 0x53cb90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 36));
    // 0x53cb94: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x53cb94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cb98: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x53cb98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cb9c: 0x26860140  addiu       $a2, $s4, 0x140
    ctx->pc = 0x53cb9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 320));
    // 0x53cba0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x53cba0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cba4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x53cba4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x53cba8: 0xc15e0ee  jal         func_5783B8
    ctx->pc = 0x53CBA8u;
    SET_GPR_U32(ctx, 31, 0x53CBB0u);
    ctx->pc = 0x53CBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CBA8u;
    // 0x53cbac: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5783B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5783B8u, 0x53CBA8u, 0x53CBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CBB0u;
label_53cbb0:
    // 0x53cbb0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x53cbb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cbb4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x53cbb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cbb8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x53cbb8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x53cbbc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x53cbbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cbc0: 0x268601a0  addiu       $a2, $s4, 0x1A0
    ctx->pc = 0x53cbc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 416));
    // 0x53cbc4: 0xc15e0ee  jal         func_5783B8
    ctx->pc = 0x53CBC4u;
    SET_GPR_U32(ctx, 31, 0x53CBCCu);
    ctx->pc = 0x53CBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CBC4u;
    // 0x53cbc8: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5783B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5783B8u, 0x53CBC4u, 0x53CBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CBCCu;
label_53cbcc:
    // 0x53cbcc: 0x1240002c  beqz        $s2, . + 4 + (0x2C << 2)
    ctx->pc = 0x53CBCCu;
    {
        const bool branch_taken_0x53cbcc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x53CBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53CBCCu;
        // 0x53cbd0: 0x27d00024  addiu       $s0, $fp, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53cbcc) {
            ctx->pc = 0x53CC80u;
            goto label_53cc80;
        }
    }
    ctx->pc = 0x53CBD4u;
    // 0x53cbd4: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x53cbd4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x53cbd8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x53cbd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cbdc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x53cbdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cbe0: 0x26860130  addiu       $a2, $s4, 0x130
    ctx->pc = 0x53cbe0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 304));
    // 0x53cbe4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x53cbe4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cbe8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x53cbe8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x53cbec: 0xc15e0ee  jal         func_5783B8
    ctx->pc = 0x53CBECu;
    SET_GPR_U32(ctx, 31, 0x53CBF4u);
    ctx->pc = 0x53CBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CBECu;
    // 0x53cbf0: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5783B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5783B8u, 0x53CBECu, 0x53CBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CBF4u;
label_53cbf4:
    // 0x53cbf4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x53cbf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cbf8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x53cbf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cbfc: 0x26860190  addiu       $a2, $s4, 0x190
    ctx->pc = 0x53cbfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 400));
    // 0x53cc00: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x53cc00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cc04: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x53cc04u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x53cc08: 0xc15e0ee  jal         func_5783B8
    ctx->pc = 0x53CC08u;
    SET_GPR_U32(ctx, 31, 0x53CC10u);
    ctx->pc = 0x53CC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CC08u;
    // 0x53cc0c: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5783B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5783B8u, 0x53CC08u, 0x53CC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CC10u;
label_53cc10:
    // 0x53cc10: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x53cc10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cc14: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x53cc14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cc18: 0x26860080  addiu       $a2, $s4, 0x80
    ctx->pc = 0x53cc18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 128));
    // 0x53cc1c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x53cc1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cc20: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x53cc20u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x53cc24: 0xc15e0ee  jal         func_5783B8
    ctx->pc = 0x53CC24u;
    SET_GPR_U32(ctx, 31, 0x53CC2Cu);
    ctx->pc = 0x53CC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CC24u;
    // 0x53cc28: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5783B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5783B8u, 0x53CC24u, 0x53CC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CC2Cu;
label_53cc2c:
    // 0x53cc2c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x53cc2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cc30: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x53cc30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cc34: 0x268600e0  addiu       $a2, $s4, 0xE0
    ctx->pc = 0x53cc34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 224));
    // 0x53cc38: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x53cc38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cc3c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x53cc3cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x53cc40: 0xc15e0ee  jal         func_5783B8
    ctx->pc = 0x53CC40u;
    SET_GPR_U32(ctx, 31, 0x53CC48u);
    ctx->pc = 0x53CC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CC40u;
    // 0x53cc44: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5783B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5783B8u, 0x53CC40u, 0x53CC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CC48u;
label_53cc48:
    // 0x53cc48: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x53cc48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cc4c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x53cc4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cc50: 0x26860070  addiu       $a2, $s4, 0x70
    ctx->pc = 0x53cc50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 112));
    // 0x53cc54: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x53cc54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cc58: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x53cc58u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x53cc5c: 0xc15e0ee  jal         func_5783B8
    ctx->pc = 0x53CC5Cu;
    SET_GPR_U32(ctx, 31, 0x53CC64u);
    ctx->pc = 0x53CC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CC5Cu;
    // 0x53cc60: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5783B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5783B8u, 0x53CC5Cu, 0x53CC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CC64u;
label_53cc64:
    // 0x53cc64: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x53cc64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cc68: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x53cc68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cc6c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x53cc6cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x53cc70: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x53cc70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cc74: 0x268600d0  addiu       $a2, $s4, 0xD0
    ctx->pc = 0x53cc74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 208));
    // 0x53cc78: 0xc15e0ee  jal         func_5783B8
    ctx->pc = 0x53CC78u;
    SET_GPR_U32(ctx, 31, 0x53CC80u);
    ctx->pc = 0x53CC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CC78u;
    // 0x53cc7c: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5783B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5783B8u, 0x53CC78u, 0x53CC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CC80u;
label_53cc80:
    // 0x53cc80: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x53cc80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53cc84: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x53CC84u;
    {
        const bool branch_taken_0x53cc84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53CC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53CC84u;
        // 0x53cc88: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53cc84) {
            ctx->pc = 0x53CCACu;
            goto label_53ccac;
        }
    }
    ctx->pc = 0x53CC8Cu;
    // 0x53cc8c: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x53cc8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x53cc90: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x53cc90u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x53cc94: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x53cc94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x53cc98: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x53cc98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cc9c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x53cc9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cca0: 0x27c70024  addiu       $a3, $fp, 0x24
    ctx->pc = 0x53cca0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 36));
    // 0x53cca4: 0xc15e0ee  jal         func_5783B8
    ctx->pc = 0x53CCA4u;
    SET_GPR_U32(ctx, 31, 0x53CCACu);
    ctx->pc = 0x53CCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CCA4u;
    // 0x53cca8: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5783B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5783B8u, 0x53CCA4u, 0x53CCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CCACu;
label_53ccac:
    // 0x53ccac: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x53ccacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_53ccb0:
    // 0x53ccb0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x53ccb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x53ccb4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x53ccb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x53ccb8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x53ccb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x53ccbc: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x53ccbcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x53ccc0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x53ccc0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53ccc4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x53ccc4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53ccc8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x53ccc8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53cccc: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x53ccccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53ccd0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x53ccd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53ccd4: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x53ccd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x53ccd8: 0x3e00008  jr          $ra
    ctx->pc = 0x53CCD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53CCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53CCD8u;
        // 0x53ccdc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53CCD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53CCE0u;
    // 0x53cce0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x53cce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x53cce4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x53cce4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cce8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x53cce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x53ccec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x53ccecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ccf0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x53ccf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x53ccf4: 0x241014f0  addiu       $s0, $zero, 0x14F0
    ctx->pc = 0x53ccf4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5360));
    // 0x53ccf8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x53ccf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x53ccfc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x53ccfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cd00: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x53cd00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x53cd04: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x53cd04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cd08: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x53cd08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x53cd0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53cd0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53cd10: 0x9624000c  lhu         $a0, 0xC($s1)
    ctx->pc = 0x53cd10u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x53cd14: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x53CD14u;
    SET_GPR_U32(ctx, 31, 0x53CD1Cu);
    ctx->pc = 0x53CD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CD14u;
    // 0x53cd18: 0x902018  mult        $a0, $a0, $s0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x53CD14u, 0x53CD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CD1Cu;
label_53cd1c:
    // 0x53cd1c: 0x9626000c  lhu         $a2, 0xC($s1)
    ctx->pc = 0x53cd1cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x53cd20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x53cd20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cd24: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x53cd24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cd28: 0xd00018  mult        $zero, $a2, $s0
    ctx->pc = 0x53cd28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x53cd2c: 0x3012  mflo        $a2
    ctx->pc = 0x53cd2cu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x53cd30: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x53CD30u;
    SET_GPR_U32(ctx, 31, 0x53CD38u);
    ctx->pc = 0x53CD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CD30u;
    // 0x53cd34: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x53CD30u, 0x53CD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CD38u;
label_53cd38:
    // 0x53cd38: 0x9624000c  lhu         $a0, 0xC($s1)
    ctx->pc = 0x53cd38u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x53cd3c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x53cd3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x53cd40: 0x850018  mult        $zero, $a0, $a1
    ctx->pc = 0x53cd40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x53cd44: 0x2812  mflo        $a1
    ctx->pc = 0x53cd44u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x53cd48: 0xc153e20  jal         func_54F880
    ctx->pc = 0x53CD48u;
    SET_GPR_U32(ctx, 31, 0x53CD50u);
    ctx->pc = 0x54F880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F880u, 0x53CD48u, 0x53CD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CD50u;
label_53cd50:
    // 0x53cd50: 0x9623000c  lhu         $v1, 0xC($s1)
    ctx->pc = 0x53cd50u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x53cd54: 0x10600028  beqz        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x53CD54u;
    {
        const bool branch_taken_0x53cd54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x53CD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53CD54u;
        // 0x53cd58: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53cd54) {
            ctx->pc = 0x53CDF8u;
            goto label_53cdf8;
        }
    }
    ctx->pc = 0x53CD5Cu;
    // 0x53cd5c: 0x2413000b  addiu       $s3, $zero, 0xB
    ctx->pc = 0x53cd5cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x53cd60: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x53cd60u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cd64: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x53cd64u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_53cd68:
    // 0x53cd68: 0x2148021  addu        $s0, $s0, $s4
    ctx->pc = 0x53cd68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x53cd6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53cd6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cd70: 0xc150050  jal         func_540140
    ctx->pc = 0x53CD70u;
    SET_GPR_U32(ctx, 31, 0x53CD78u);
    ctx->pc = 0x53CD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CD70u;
    // 0x53cd74: 0x269414f0  addiu       $s4, $s4, 0x14F0 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 5360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x540140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x540140u, 0x53CD70u, 0x53CD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CD78u;
label_53cd78:
    // 0x53cd78: 0x253001a  div         $zero, $s2, $s3
    ctx->pc = 0x53cd78u;
    { int32_t divisor = GPR_S32(ctx, 19);    int32_t dividend = GPR_S32(ctx, 18);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x53cd7c: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x53CD7Cu;
    {
        const bool branch_taken_0x53cd7c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x53cd7c) {
            ctx->pc = 0x53CD80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53CD7Cu;
            // 0x53cd80: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x53CD84u;
            goto label_53cd84;
        }
    }
    ctx->pc = 0x53CD84u;
label_53cd84:
    // 0x53cd84: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x53cd84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cd88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x53cd88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cd8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53cd8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cd90: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x53cd90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x53cd94: 0x3012  mflo        $a2
    ctx->pc = 0x53cd94u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x53cd98: 0x3810  mfhi        $a3
    ctx->pc = 0x53cd98u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x53cd9c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x53cd9cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x53cda0: 0xc14f682  jal         func_53DA08
    ctx->pc = 0x53CDA0u;
    SET_GPR_U32(ctx, 31, 0x53CDA8u);
    ctx->pc = 0x53CDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CDA0u;
    // 0x53cda4: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53DA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53DA08u, 0x53CDA0u, 0x53CDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CDA8u;
label_53cda8:
    // 0x53cda8: 0xc16fd50  jal         func_5BF540
    ctx->pc = 0x53CDA8u;
    SET_GPR_U32(ctx, 31, 0x53CDB0u);
    ctx->pc = 0x53CDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CDA8u;
    // 0x53cdac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BF540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BF540u, 0x53CDA8u, 0x53CDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CDB0u;
label_53cdb0:
    // 0x53cdb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x53cdb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cdb4: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x53CDB4u;
    SET_GPR_U32(ctx, 31, 0x53CDBCu);
    ctx->pc = 0x53CDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CDB4u;
    // 0x53cdb8: 0x26050bfc  addiu       $a1, $s0, 0xBFC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 3068));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x53CDB4u, 0x53CDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CDBCu;
label_53cdbc:
    // 0x53cdbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53cdbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cdc0: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x53CDC0u;
    SET_GPR_U32(ctx, 31, 0x53CDC8u);
    ctx->pc = 0x53CDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CDC0u;
    // 0x53cdc4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x53CDC0u, 0x53CDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CDC8u;
label_53cdc8:
    // 0x53cdc8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x53cdc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x53cdcc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x53cdccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cdd0: 0xc153e7a  jal         func_54F9E8
    ctx->pc = 0x53CDD0u;
    SET_GPR_U32(ctx, 31, 0x53CDD8u);
    ctx->pc = 0x53CDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CDD0u;
    // 0x53cdd4: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F9E8u, 0x53CDD0u, 0x53CDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CDD8u;
label_53cdd8:
    // 0x53cdd8: 0xae020c24  sw          $v0, 0xC24($s0)
    ctx->pc = 0x53cdd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3108), GPR_U32(ctx, 2));
    // 0x53cddc: 0xc14f2b4  jal         func_53CAD0
    ctx->pc = 0x53CDDCu;
    SET_GPR_U32(ctx, 31, 0x53CDE4u);
    ctx->pc = 0x53CDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CDDCu;
    // 0x53cde0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53CAD0u;
    goto label_53cad0;
    ctx->pc = 0x53CDE4u;
label_53cde4:
    // 0x53cde4: 0xa2000bf6  sb          $zero, 0xBF6($s0)
    ctx->pc = 0x53cde4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3062), (uint8_t)GPR_U32(ctx, 0));
    // 0x53cde8: 0x9622000c  lhu         $v0, 0xC($s1)
    ctx->pc = 0x53cde8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x53cdec: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x53cdecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x53cdf0: 0x5440ffdd  bnel        $v0, $zero, . + 4 + (-0x23 << 2)
    ctx->pc = 0x53CDF0u;
    {
        const bool branch_taken_0x53cdf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x53cdf0) {
            ctx->pc = 0x53CDF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53CDF0u;
            // 0x53cdf4: 0x8e300000  lw          $s0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53CD68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53cd68;
        }
    }
    ctx->pc = 0x53CDF8u;
label_53cdf8:
    // 0x53cdf8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x53cdf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53cdfc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x53cdfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ce00: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x53ce00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53ce04: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x53ce04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53ce08: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x53ce08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53ce0c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x53ce0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53ce10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53ce10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53ce14: 0x3e00008  jr          $ra
    ctx->pc = 0x53CE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53CE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53CE14u;
        // 0x53ce18: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53CE14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53CE1Cu;
    // 0x53ce1c: 0x0  nop
    ctx->pc = 0x53ce1cu;
    // NOP
    // 0x53ce20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x53ce20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x53ce24: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x53ce24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x53ce28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53ce28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53ce2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x53ce2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ce30: 0x9602000c  lhu         $v0, 0xC($s0)
    ctx->pc = 0x53ce30u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x53ce34: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x53CE34u;
    {
        const bool branch_taken_0x53ce34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53CE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53CE34u;
        // 0x53ce38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53ce34) {
            ctx->pc = 0x53CE70u;
            goto label_53ce70;
        }
    }
    ctx->pc = 0x53CE3Cu;
    // 0x53ce3c: 0x240614f0  addiu       $a2, $zero, 0x14F0
    ctx->pc = 0x53ce3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5360));
    // 0x53ce40: 0xa62018  mult        $a0, $a1, $a2
    ctx->pc = 0x53ce40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x53ce44: 0x0  nop
    ctx->pc = 0x53ce44u;
    // NOP
label_53ce48:
    // 0x53ce48: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x53ce48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x53ce4c: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x53ce4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x53ce50: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x53ce50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x53ce54: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x53ce54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x53ce58: 0xac600c28  sw          $zero, 0xC28($v1)
    ctx->pc = 0x53ce58u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 3112), GPR_U32(ctx, 0));
    // 0x53ce5c: 0xac600c24  sw          $zero, 0xC24($v1)
    ctx->pc = 0x53ce5cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 3108), GPR_U32(ctx, 0));
    // 0x53ce60: 0x9602000c  lhu         $v0, 0xC($s0)
    ctx->pc = 0x53ce60u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x53ce64: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x53ce64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x53ce68: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x53CE68u;
    {
        const bool branch_taken_0x53ce68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53CE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53CE68u;
        // 0x53ce6c: 0xa62018  mult        $a0, $a1, $a2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53ce68) {
            ctx->pc = 0x53CE48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53ce48;
        }
    }
    ctx->pc = 0x53CE70u;
label_53ce70:
    // 0x53ce70: 0xc153e64  jal         func_54F990
    ctx->pc = 0x53CE70u;
    SET_GPR_U32(ctx, 31, 0x53CE78u);
    ctx->pc = 0x53CE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CE70u;
    // 0x53ce74: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F990u, 0x53CE70u, 0x53CE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CE78u;
label_53ce78:
    // 0x53ce78: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x53CE78u;
    SET_GPR_U32(ctx, 31, 0x53CE80u);
    ctx->pc = 0x53CE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CE78u;
    // 0x53ce7c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x53CE78u, 0x53CE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CE80u;
label_53ce80:
    // 0x53ce80: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x53ce80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x53ce84: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x53ce84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ce88: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x53ce88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53ce8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53ce8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53ce90: 0x3e00008  jr          $ra
    ctx->pc = 0x53CE90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53CE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53CE90u;
        // 0x53ce94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53CE90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53CE98u;
    // 0x53ce98: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x53ce98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x53ce9c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x53ce9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x53cea0: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x53cea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x53cea4: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x53cea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x53cea8: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x53cea8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ceac: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x53ceacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x53ceb0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x53ceb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x53ceb4: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x53ceb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x53ceb8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x53ceb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x53cebc: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x53cebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x53cec0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x53cec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x53cec4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x53cec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x53cec8: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x53cec8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x53cecc: 0x97c2000c  lhu         $v0, 0xC($fp)
    ctx->pc = 0x53ceccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x53ced0: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x53CED0u;
    {
        const bool branch_taken_0x53ced0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53CED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53CED0u;
        // 0x53ced4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53ced0) {
            ctx->pc = 0x53CFC4u;
            goto label_53cfc4;
        }
    }
    ctx->pc = 0x53CED8u;
    // 0x53ced8: 0x240214f0  addiu       $v0, $zero, 0x14F0
    ctx->pc = 0x53ced8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5360));
    // 0x53cedc: 0x0  nop
    ctx->pc = 0x53cedcu;
    // NOP
label_53cee0:
    // 0x53cee0: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x53cee0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x53cee4: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x53cee4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x53cee8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x53cee8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53ceec: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x53ceecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x53cef0: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x53CEF0u;
    {
        const bool branch_taken_0x53cef0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x53CEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53CEF0u;
        // 0x53cef4: 0x829021  addu        $s2, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53cef0) {
            ctx->pc = 0x53CF0Cu;
            goto label_53cf0c;
        }
    }
    ctx->pc = 0x53CEF8u;
    // 0x53cef8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x53cef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cefc: 0xc14e08e  jal         func_538238
    ctx->pc = 0x53CEFCu;
    SET_GPR_U32(ctx, 31, 0x53CF04u);
    ctx->pc = 0x53CF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CEFCu;
    // 0x53cf00: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538238u, 0x53CEFCu, 0x53CF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CF04u;
label_53cf04:
    // 0x53cf04: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x53CF04u;
    {
        const bool branch_taken_0x53cf04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53CF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53CF04u;
        // 0x53cf08: 0x26160001  addiu       $s6, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53cf04) {
            ctx->pc = 0x53CFB0u;
            goto label_53cfb0;
        }
    }
    ctx->pc = 0x53CF0Cu;
label_53cf0c:
    // 0x53cf0c: 0x8e510004  lw          $s1, 0x4($s2)
    ctx->pc = 0x53cf0cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x53cf10: 0x12200027  beqz        $s1, . + 4 + (0x27 << 2)
    ctx->pc = 0x53CF10u;
    {
        const bool branch_taken_0x53cf10 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x53CF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53CF10u;
        // 0x53cf14: 0x26160001  addiu       $s6, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53cf10) {
            ctx->pc = 0x53CFB0u;
            goto label_53cfb0;
        }
    }
    ctx->pc = 0x53CF18u;
    // 0x53cf18: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x53cf18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cf1c: 0x265701b0  addiu       $s7, $s2, 0x1B0
    ctx->pc = 0x53cf1cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x53cf20: 0x265511c4  addiu       $s5, $s2, 0x11C4
    ctx->pc = 0x53cf20u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 4548));
    // 0x53cf24: 0x26540fd4  addiu       $s4, $s2, 0xFD4
    ctx->pc = 0x53cf24u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 4052));
    // 0x53cf28: 0x26530fbc  addiu       $s3, $s2, 0xFBC
    ctx->pc = 0x53cf28u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 4028));
    // 0x53cf2c: 0x0  nop
    ctx->pc = 0x53cf2cu;
    // NOP
label_53cf30:
    // 0x53cf30: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x53cf30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x53cf34: 0x2117a  dsrl        $v0, $v0, 5
    ctx->pc = 0x53cf34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 5);
    // 0x53cf38: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x53cf38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x53cf3c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x53CF3Cu;
    {
        const bool branch_taken_0x53cf3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53CF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53CF3Cu;
        // 0x53cf40: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53cf3c) {
            ctx->pc = 0x53CF68u;
            goto label_53cf68;
        }
    }
    ctx->pc = 0x53CF44u;
    // 0x53cf44: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x53cf44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cf48: 0xc1ea174  jal         func_7A85D0
    ctx->pc = 0x53CF48u;
    SET_GPR_U32(ctx, 31, 0x53CF50u);
    ctx->pc = 0x53CF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CF48u;
    // 0x53cf4c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A85D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A85D0u, 0x53CF48u, 0x53CF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CF50u;
label_53cf50:
    // 0x53cf50: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x53cf50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cf54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53cf54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cf58: 0xc16073e  jal         func_581CF8
    ctx->pc = 0x53CF58u;
    SET_GPR_U32(ctx, 31, 0x53CF60u);
    ctx->pc = 0x53CF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CF58u;
    // 0x53cf5c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581CF8u, 0x53CF58u, 0x53CF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CF60u;
label_53cf60:
    // 0x53cf60: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x53CF60u;
    {
        const bool branch_taken_0x53cf60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53CF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53CF60u;
        // 0x53cf64: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53cf60) {
            ctx->pc = 0x53CF88u;
            goto label_53cf88;
        }
    }
    ctx->pc = 0x53CF68u;
label_53cf68:
    // 0x53cf68: 0x2624006c  addiu       $a0, $s1, 0x6C
    ctx->pc = 0x53cf68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 108));
    // 0x53cf6c: 0xc12c916  jal         func_4B2458
    ctx->pc = 0x53CF6Cu;
    SET_GPR_U32(ctx, 31, 0x53CF74u);
    ctx->pc = 0x53CF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CF6Cu;
    // 0x53cf70: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2458u, 0x53CF6Cu, 0x53CF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CF74u;
label_53cf74:
    // 0x53cf74: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x53cf74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cf78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53cf78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cf7c: 0xc16073e  jal         func_581CF8
    ctx->pc = 0x53CF7Cu;
    SET_GPR_U32(ctx, 31, 0x53CF84u);
    ctx->pc = 0x53CF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CF7Cu;
    // 0x53cf80: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581CF8u, 0x53CF7Cu, 0x53CF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CF84u;
label_53cf84:
    // 0x53cf84: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x53cf84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_53cf88:
    // 0x53cf88: 0x26b50194  addiu       $s5, $s5, 0x194
    ctx->pc = 0x53cf88u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 404));
    // 0x53cf8c: 0x269400f8  addiu       $s4, $s4, 0xF8
    ctx->pc = 0x53cf8cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 248));
    // 0x53cf90: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x53cf90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x53cf94: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x53CF94u;
    {
        const bool branch_taken_0x53cf94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53CF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53CF94u;
        // 0x53cf98: 0x2673000c  addiu       $s3, $s3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53cf94) {
            ctx->pc = 0x53CF30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53cf30;
        }
    }
    ctx->pc = 0x53CF9Cu;
    // 0x53cf9c: 0xc14e13e  jal         func_5384F8
    ctx->pc = 0x53CF9Cu;
    SET_GPR_U32(ctx, 31, 0x53CFA4u);
    ctx->pc = 0x53CFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CF9Cu;
    // 0x53cfa0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5384F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5384F8u, 0x53CF9Cu, 0x53CFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CFA4u;
label_53cfa4:
    // 0x53cfa4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53cfa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cfa8: 0xc16068e  jal         func_581A38
    ctx->pc = 0x53CFA8u;
    SET_GPR_U32(ctx, 31, 0x53CFB0u);
    ctx->pc = 0x53CFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CFA8u;
    // 0x53cfac: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581A38u, 0x53CFA8u, 0x53CFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CFB0u;
label_53cfb0:
    // 0x53cfb0: 0x97c2000c  lhu         $v0, 0xC($fp)
    ctx->pc = 0x53cfb0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x53cfb4: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x53cfb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cfb8: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x53cfb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x53cfbc: 0x1440ffc8  bnez        $v0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x53CFBCu;
    {
        const bool branch_taken_0x53cfbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53CFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53CFBCu;
        // 0x53cfc0: 0x240214f0  addiu       $v0, $zero, 0x14F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53cfbc) {
            ctx->pc = 0x53CEE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53cee0;
        }
    }
    ctx->pc = 0x53CFC4u;
label_53cfc4:
    // 0x53cfc4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x53cfc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x53cfc8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x53cfc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cfcc: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x53cfccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x53cfd0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x53cfd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x53cfd4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x53cfd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x53cfd8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x53cfd8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x53cfdc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x53cfdcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53cfe0: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x53cfe0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53cfe4: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x53cfe4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53cfe8: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x53cfe8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53cfec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x53cfecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53cff0: 0x3e00008  jr          $ra
    ctx->pc = 0x53CFF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53CFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53CFF0u;
        // 0x53cff4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53CFF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53CFF8u;
    // 0x53cff8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x53cff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x53cffc: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x53cffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x53d000: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x53d000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x53d004: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x53d004u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d008: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x53d008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x53d00c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x53d00cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d010: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x53d010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x53d014: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x53d014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x53d018: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x53d018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x53d01c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x53d01cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x53d020: 0x1280002c  beqz        $s4, . + 4 + (0x2C << 2)
    ctx->pc = 0x53D020u;
    {
        const bool branch_taken_0x53d020 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x53D024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D020u;
        // 0x53d024: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d020) {
            ctx->pc = 0x53D0D4u;
            goto label_53d0d4;
        }
    }
    ctx->pc = 0x53D028u;
    // 0x53d028: 0x9662000c  lhu         $v0, 0xC($s3)
    ctx->pc = 0x53d028u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x53d02c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x53d02cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d030: 0x9683000c  lhu         $v1, 0xC($s4)
    ctx->pc = 0x53d030u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x53d034: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x53d034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d038: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x53d038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x53d03c: 0x10800054  beqz        $a0, . + 4 + (0x54 << 2)
    ctx->pc = 0x53D03Cu;
    {
        const bool branch_taken_0x53d03c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x53D040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D03Cu;
        // 0x53d040: 0x2902b  sltu        $s2, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d03c) {
            ctx->pc = 0x53D190u;
            goto label_53d190;
        }
    }
    ctx->pc = 0x53D044u;
    // 0x53d044: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x53d044u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_53d048:
    // 0x53d048: 0x8f838e24  lw          $v1, -0x71DC($gp)
    ctx->pc = 0x53d048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53d04c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x53d04cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x53d050: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x53d050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x53d054: 0x8e900000  lw          $s0, 0x0($s4)
    ctx->pc = 0x53d054u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x53d058: 0x2832023  subu        $a0, $s4, $v1
    ctx->pc = 0x53d058u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x53d05c: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x53d05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x53d060: 0x2631823  subu        $v1, $s3, $v1
    ctx->pc = 0x53d060u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x53d064: 0x2168021  addu        $s0, $s0, $s6
    ctx->pc = 0x53d064u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
    // 0x53d068: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x53d068u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x53d06c: 0x2048021  addu        $s0, $s0, $a0
    ctx->pc = 0x53d06cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x53d070: 0x26d614f0  addiu       $s6, $s6, 0x14F0
    ctx->pc = 0x53d070u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 5360));
    // 0x53d074: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53d074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d078: 0xc14e112  jal         func_538448
    ctx->pc = 0x53D078u;
    SET_GPR_U32(ctx, 31, 0x53D080u);
    ctx->pc = 0x53D07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D078u;
    // 0x53d07c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538448u, 0x53D078u, 0x53D080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D080u;
label_53d080:
    // 0x53d080: 0x8f838e24  lw          $v1, -0x71DC($gp)
    ctx->pc = 0x53d080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53d084: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x53d084u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x53d088: 0x8e240c24  lw          $a0, 0xC24($s1)
    ctx->pc = 0x53d088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3108)));
    // 0x53d08c: 0x2832823  subu        $a1, $s4, $v1
    ctx->pc = 0x53d08cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x53d090: 0x8e020c24  lw          $v0, 0xC24($s0)
    ctx->pc = 0x53d090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3108)));
    // 0x53d094: 0x2631823  subu        $v1, $s3, $v1
    ctx->pc = 0x53d094u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x53d098: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x53d098u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d09c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x53d09cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x53d0a0: 0xc153f0c  jal         func_54FC30
    ctx->pc = 0x53D0A0u;
    SET_GPR_U32(ctx, 31, 0x53D0A8u);
    ctx->pc = 0x53D0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D0A0u;
    // 0x53d0a4: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54FC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54FC30u, 0x53D0A0u, 0x53D0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D0A8u;
label_53d0a8:
    // 0x53d0a8: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x53d0a8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x53d0ac: 0x26240400  addiu       $a0, $s1, 0x400
    ctx->pc = 0x53d0acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
    // 0x53d0b0: 0x26050400  addiu       $a1, $s0, 0x400
    ctx->pc = 0x53d0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1024));
    // 0x53d0b4: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x53D0B4u;
    SET_GPR_U32(ctx, 31, 0x53D0BCu);
    ctx->pc = 0x53D0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D0B4u;
    // 0x53d0b8: 0x24060824  addiu       $a2, $zero, 0x824 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2084));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x53D0B4u, 0x53D0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D0BCu;
label_53d0bc:
    // 0x53d0bc: 0x9663000c  lhu         $v1, 0xC($s3)
    ctx->pc = 0x53d0bcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x53d0c0: 0x2a3182a  slt         $v1, $s5, $v1
    ctx->pc = 0x53d0c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x53d0c4: 0x1460ffe0  bnez        $v1, . + 4 + (-0x20 << 2)
    ctx->pc = 0x53D0C4u;
    {
        const bool branch_taken_0x53d0c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x53D0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D0C4u;
        // 0x53d0c8: 0x2429025  or          $s2, $s2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d0c4) {
            ctx->pc = 0x53D048u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53d048;
        }
    }
    ctx->pc = 0x53D0CCu;
    // 0x53d0cc: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x53D0CCu;
    {
        const bool branch_taken_0x53d0cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53D0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D0CCu;
        // 0x53d0d0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d0cc) {
            ctx->pc = 0x53D194u;
            goto label_53d194;
        }
    }
    ctx->pc = 0x53D0D4u;
label_53d0d4:
    // 0x53d0d4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x53d0d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d0d8: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x53d0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x53d0dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x53d0dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d0e0: 0xc206886  jal         func_81A218
    ctx->pc = 0x53D0E0u;
    SET_GPR_U32(ctx, 31, 0x53D0E8u);
    ctx->pc = 0x53D0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D0E0u;
    // 0x53d0e4: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x53D0E0u, 0x53D0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D0E8u;
label_53d0e8:
    // 0x53d0e8: 0x9663000c  lhu         $v1, 0xC($s3)
    ctx->pc = 0x53d0e8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x53d0ec: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x53D0ECu;
    {
        const bool branch_taken_0x53d0ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x53D0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D0ECu;
        // 0x53d0f0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d0ec) {
            ctx->pc = 0x53D150u;
            goto label_53d150;
        }
    }
    ctx->pc = 0x53D0F4u;
    // 0x53d0f4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x53d0f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_53d0f8:
    // 0x53d0f8: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x53d0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x53d0fc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x53d0fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d100: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53d100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53d104: 0x2405009c  addiu       $a1, $zero, 0x9C
    ctx->pc = 0x53d104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
    // 0x53d108: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x53d108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x53d10c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x53d10cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x53d110: 0x2621023  subu        $v0, $s3, $v0
    ctx->pc = 0x53d110u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x53d114: 0x261014f0  addiu       $s0, $s0, 0x14F0
    ctx->pc = 0x53d114u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5360));
    // 0x53d118: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x53d118u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x53d11c: 0xc206886  jal         func_81A218
    ctx->pc = 0x53D11Cu;
    SET_GPR_U32(ctx, 31, 0x53D124u);
    ctx->pc = 0x53D120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D11Cu;
    // 0x53d120: 0x26240400  addiu       $a0, $s1, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x53D11Cu, 0x53D124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D124u;
label_53d124:
    // 0x53d124: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x53d124u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d128: 0x26240b14  addiu       $a0, $s1, 0xB14
    ctx->pc = 0x53d128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2836));
    // 0x53d12c: 0xc206886  jal         func_81A218
    ctx->pc = 0x53D12Cu;
    SET_GPR_U32(ctx, 31, 0x53D134u);
    ctx->pc = 0x53D130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D12Cu;
    // 0x53d130: 0x24050110  addiu       $a1, $zero, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x53D12Cu, 0x53D134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D134u;
label_53d134:
    // 0x53d134: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53d134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d138: 0xc14e126  jal         func_538498
    ctx->pc = 0x53D138u;
    SET_GPR_U32(ctx, 31, 0x53D140u);
    ctx->pc = 0x53D13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D138u;
    // 0x53d13c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538498u, 0x53D138u, 0x53D140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D140u;
label_53d140:
    // 0x53d140: 0x9663000c  lhu         $v1, 0xC($s3)
    ctx->pc = 0x53d140u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x53d144: 0x2a3182a  slt         $v1, $s5, $v1
    ctx->pc = 0x53d144u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x53d148: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x53D148u;
    {
        const bool branch_taken_0x53d148 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x53D14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D148u;
        // 0x53d14c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d148) {
            ctx->pc = 0x53D0F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53d0f8;
        }
    }
    ctx->pc = 0x53D150u;
label_53d150:
    // 0x53d150: 0xc186728  jal         func_619CA0
    ctx->pc = 0x53D150u;
    SET_GPR_U32(ctx, 31, 0x53D158u);
    ctx->pc = 0x53D154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D150u;
    // 0x53d154: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x53D150u, 0x53D158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D158u;
label_53d158:
    // 0x53d158: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x53d158u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d15c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x53d15cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d160: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x53d160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x53d164: 0xc206886  jal         func_81A218
    ctx->pc = 0x53D164u;
    SET_GPR_U32(ctx, 31, 0x53D16Cu);
    ctx->pc = 0x53D168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D164u;
    // 0x53d168: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x53D164u, 0x53D16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D16Cu;
label_53d16c:
    // 0x53d16c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x53d16cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d170: 0xc186728  jal         func_619CA0
    ctx->pc = 0x53D170u;
    SET_GPR_U32(ctx, 31, 0x53D178u);
    ctx->pc = 0x53D174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D170u;
    // 0x53d174: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x53D170u, 0x53D178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D178u;
label_53d178:
    // 0x53d178: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x53d178u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d17c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x53d17cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x53d180: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x53d180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d184: 0xc206886  jal         func_81A218
    ctx->pc = 0x53D184u;
    SET_GPR_U32(ctx, 31, 0x53D18Cu);
    ctx->pc = 0x53D188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D184u;
    // 0x53d188: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x53D184u, 0x53D18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D18Cu;
label_53d18c:
    // 0x53d18c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x53d18cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_53d190:
    // 0x53d190: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x53d190u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_53d194:
    // 0x53d194: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x53d194u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x53d198: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x53d198u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x53d19c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x53d19cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x53d1a0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x53d1a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53d1a4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x53d1a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53d1a8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x53d1a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53d1ac: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x53d1acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53d1b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x53d1b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53d1b4: 0x3e00008  jr          $ra
    ctx->pc = 0x53D1B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53D1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D1B4u;
        // 0x53d1b8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53D1B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53D1BCu;
    // 0x53d1bc: 0x0  nop
    ctx->pc = 0x53d1bcu;
    // NOP
    // 0x53d1c0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x53d1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x53d1c4: 0x240214f0  addiu       $v0, $zero, 0x14F0
    ctx->pc = 0x53d1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5360));
    // 0x53d1c8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x53d1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x53d1cc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x53d1ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x53d1d0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x53d1d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d1d4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x53d1d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x53d1d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x53d1d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d1dc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x53d1dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x53d1e0: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x53d1e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d1e4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x53d1e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x53d1e8: 0x24120030  addiu       $s2, $zero, 0x30
    ctx->pc = 0x53d1e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x53d1ec: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x53d1ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x53d1f0: 0x2633001c  addiu       $s3, $s1, 0x1C
    ctx->pc = 0x53d1f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    // 0x53d1f4: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x53d1f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x53d1f8: 0x24150030  addiu       $s5, $zero, 0x30
    ctx->pc = 0x53d1f8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x53d1fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53d1fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53d200: 0x3c140001  lui         $s4, 0x1
    ctx->pc = 0x53d200u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)1 << 16));
    // 0x53d204: 0x6a030007  ldl         $v1, 0x7($s0)
    ctx->pc = 0x53d204u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x53d208: 0x6e030000  ldr         $v1, 0x0($s0)
    ctx->pc = 0x53d208u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x53d20c: 0x6a04000f  ldl         $a0, 0xF($s0)
    ctx->pc = 0x53d20cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x53d210: 0x6e040008  ldr         $a0, 0x8($s0)
    ctx->pc = 0x53d210u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x53d214: 0xb2230007  sdl         $v1, 0x7($s1)
    ctx->pc = 0x53d214u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d218: 0xb6230000  sdr         $v1, 0x0($s1)
    ctx->pc = 0x53d218u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d21c: 0xb224000f  sdl         $a0, 0xF($s1)
    ctx->pc = 0x53d21cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d220: 0x3c160001  lui         $s6, 0x1
    ctx->pc = 0x53d220u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)1 << 16));
    // 0x53d224: 0xb6240008  sdr         $a0, 0x8($s1)
    ctx->pc = 0x53d224u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d228: 0x9606000c  lhu         $a2, 0xC($s0)
    ctx->pc = 0x53d228u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x53d22c: 0x26240010  addiu       $a0, $s1, 0x10
    ctx->pc = 0x53d22cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x53d230: 0xc20018  mult        $zero, $a2, $v0
    ctx->pc = 0x53d230u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x53d234: 0x3012  mflo        $a2
    ctx->pc = 0x53d234u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x53d238: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x53D238u;
    SET_GPR_U32(ctx, 31, 0x53D240u);
    ctx->pc = 0x53D23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D238u;
    // 0x53d23c: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x53D238u, 0x53D240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D240u;
label_53d240:
    // 0x53d240: 0x8e100008  lw          $s0, 0x8($s0)
    ctx->pc = 0x53d240u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x53d244: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x53d244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d248: 0x6a020007  ldl         $v0, 0x7($s0)
    ctx->pc = 0x53d248u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x53d24c: 0x6e020000  ldr         $v0, 0x0($s0)
    ctx->pc = 0x53d24cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x53d250: 0x6a03000f  ldl         $v1, 0xF($s0)
    ctx->pc = 0x53d250u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x53d254: 0x6e030008  ldr         $v1, 0x8($s0)
    ctx->pc = 0x53d254u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x53d258: 0x6a050017  ldl         $a1, 0x17($s0)
    ctx->pc = 0x53d258u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x53d25c: 0x6e050010  ldr         $a1, 0x10($s0)
    ctx->pc = 0x53d25cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x53d260: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x53d260u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x53d264: 0xb2220007  sdl         $v0, 0x7($s1)
    ctx->pc = 0x53d264u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d268: 0xb6220000  sdr         $v0, 0x0($s1)
    ctx->pc = 0x53d268u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d26c: 0xb223000f  sdl         $v1, 0xF($s1)
    ctx->pc = 0x53d26cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d270: 0xb6230008  sdr         $v1, 0x8($s1)
    ctx->pc = 0x53d270u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d274: 0xb2250017  sdl         $a1, 0x17($s1)
    ctx->pc = 0x53d274u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d278: 0xb6250010  sdr         $a1, 0x10($s1)
    ctx->pc = 0x53d278u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d27c: 0xae260018  sw          $a2, 0x18($s1)
    ctx->pc = 0x53d27cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 6));
    // 0x53d280: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x53d280u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x53d284: 0x26110014  addiu       $s1, $s0, 0x14
    ctx->pc = 0x53d284u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x53d288: 0xd20018  mult        $zero, $a2, $s2
    ctx->pc = 0x53d288u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x53d28c: 0x3012  mflo        $a2
    ctx->pc = 0x53d28cu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x53d290: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x53D290u;
    SET_GPR_U32(ctx, 31, 0x53D298u);
    ctx->pc = 0x53D294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D290u;
    // 0x53d294: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x53D290u, 0x53D298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D298u;
label_53d298:
    // 0x53d298: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x53d298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x53d29c: 0x721018  mult        $v0, $v1, $s2
    ctx->pc = 0x53d29cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x53d2a0: 0x539821  addu        $s3, $v0, $s3
    ctx->pc = 0x53d2a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x53d2a4: 0x0  nop
    ctx->pc = 0x53d2a4u;
    // NOP
label_53d2a8:
    // 0x53d2a8: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x53d2a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x53d2ac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x53d2acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d2b0: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x53d2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x53d2b4: 0xd50018  mult        $zero, $a2, $s5
    ctx->pc = 0x53d2b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x53d2b8: 0x3012  mflo        $a2
    ctx->pc = 0x53d2b8u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x53d2bc: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x53D2BCu;
    SET_GPR_U32(ctx, 31, 0x53D2C4u);
    ctx->pc = 0x53D2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D2BCu;
    // 0x53d2c0: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x53D2BCu, 0x53D2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D2C4u;
label_53d2c4:
    // 0x53d2c4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x53d2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x53d2c8: 0x280182d  daddu       $v1, $s4, $zero
    ctx->pc = 0x53d2c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d2cc: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x53d2ccu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x53d2d0: 0x296a021  addu        $s4, $s4, $s6
    ctx->pc = 0x53d2d0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 22)));
    // 0x53d2d4: 0x552018  mult        $a0, $v0, $s5
    ctx->pc = 0x53d2d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x53d2d8: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x53d2d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x53d2dc: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x53D2DCu;
    {
        const bool branch_taken_0x53d2dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x53D2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D2DCu;
        // 0x53d2e0: 0x939821  addu        $s3, $a0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d2dc) {
            ctx->pc = 0x53D2A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53d2a8;
        }
    }
    ctx->pc = 0x53D2E4u;
    // 0x53d2e4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x53d2e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x53d2e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x53d2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x53d2ec: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x53d2ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x53d2f0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x53d2f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53d2f4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x53d2f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53d2f8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x53d2f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53d2fc: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x53d2fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53d300: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x53d300u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53d304: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53d304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53d308: 0x3e00008  jr          $ra
    ctx->pc = 0x53D308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53D30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D308u;
        // 0x53d30c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53D308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53D310u;
    // 0x53d310: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x53d310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x53d314: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x53d314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x53d318: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x53d318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x53d31c: 0x24b20010  addiu       $s2, $a1, 0x10
    ctx->pc = 0x53d31cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x53d320: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x53d320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x53d324: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x53d324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x53d328: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x53d328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x53d32c: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x53d32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x53d330: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x53d330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x53d334: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x53d334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x53d338: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x53d338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x53d33c: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x53d33cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x53d340: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x53d340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x53d344: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x53d344u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x53d348: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x53d348u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x53d34c: 0x68a3000f  ldl         $v1, 0xF($a1)
    ctx->pc = 0x53d34cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x53d350: 0x6ca30008  ldr         $v1, 0x8($a1)
    ctx->pc = 0x53d350u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x53d354: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x53d354u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d358: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x53d358u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d35c: 0xb083000f  sdl         $v1, 0xF($a0)
    ctx->pc = 0x53d35cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d360: 0xb4830008  sdr         $v1, 0x8($a0)
    ctx->pc = 0x53d360u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d364: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x53d364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x53d368: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x53d368u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53d36c: 0x9502000c  lhu         $v0, 0xC($t0)
    ctx->pc = 0x53d36cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x53d370: 0x1040015d  beqz        $v0, . + 4 + (0x15D << 2)
    ctx->pc = 0x53D370u;
    {
        const bool branch_taken_0x53d370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53D374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D370u;
        // 0x53d374: 0x8d140000  lw          $s4, 0x0($t0) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d370) {
            ctx->pc = 0x53D8E8u;
            goto label_53d8e8;
        }
    }
    ctx->pc = 0x53D378u;
label_53d378:
    // 0x53d378: 0x26840980  addiu       $a0, $s4, 0x980
    ctx->pc = 0x53d378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 2432));
    // 0x53d37c: 0x26430980  addiu       $v1, $s2, 0x980
    ctx->pc = 0x53d37cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 2432));
    // 0x53d380: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x53d380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x53d384: 0x6a4904a3  ldl         $t1, 0x4A3($s2)
    ctx->pc = 0x53d384u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 1187); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x53d388: 0x6e49049c  ldr         $t1, 0x49C($s2)
    ctx->pc = 0x53d388u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 1180); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x53d38c: 0x8e4a04a4  lw          $t2, 0x4A4($s2)
    ctx->pc = 0x53d38cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1188)));
    // 0x53d390: 0xb28904a3  sdl         $t1, 0x4A3($s4)
    ctx->pc = 0x53d390u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 1187); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d394: 0xb689049c  sdr         $t1, 0x49C($s4)
    ctx->pc = 0x53d394u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 1180); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d398: 0xae8a04a4  sw          $t2, 0x4A4($s4)
    ctx->pc = 0x53d398u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 1188), GPR_U32(ctx, 10));
    // 0x53d39c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x53d39cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x53d3a0: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x53D3A0u;
    {
        const bool branch_taken_0x53d3a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53D3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D3A0u;
        // 0x53d3a4: 0x268d0400  addiu       $t5, $s4, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 20), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d3a0) {
            ctx->pc = 0x53D448u;
            goto label_53d448;
        }
    }
    ctx->pc = 0x53D3A8u;
    // 0x53d3a8: 0x26450400  addiu       $a1, $s2, 0x400
    ctx->pc = 0x53d3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1024));
    // 0x53d3ac: 0x26460480  addiu       $a2, $s2, 0x480
    ctx->pc = 0x53d3acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1152));
    // 0x53d3b0: 0x26870b14  addiu       $a3, $s4, 0xB14
    ctx->pc = 0x53d3b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 2836));
    // 0x53d3b4: 0x26480b14  addiu       $t0, $s2, 0xB14
    ctx->pc = 0x53d3b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 2836));
    // 0x53d3b8: 0x26490c14  addiu       $t1, $s2, 0xC14
    ctx->pc = 0x53d3b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), 3092));
    // 0x53d3bc: 0x268a14f0  addiu       $t2, $s4, 0x14F0
    ctx->pc = 0x53d3bcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 20), 5360));
    // 0x53d3c0: 0x264b14f0  addiu       $t3, $s2, 0x14F0
    ctx->pc = 0x53d3c0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 18), 5360));
    // 0x53d3c4: 0xafad001c  sw          $t5, 0x1C($sp)
    ctx->pc = 0x53d3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 13));
    // 0x53d3c8: 0x26420b00  addiu       $v0, $s2, 0xB00
    ctx->pc = 0x53d3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 2816));
    // 0x53d3cc: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x53d3ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x53d3d0: 0x269e0e28  addiu       $fp, $s4, 0xE28
    ctx->pc = 0x53d3d0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 20), 3624));
    // 0x53d3d4: 0xafa60024  sw          $a2, 0x24($sp)
    ctx->pc = 0x53d3d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 6));
    // 0x53d3d8: 0x26570e28  addiu       $s7, $s2, 0xE28
    ctx->pc = 0x53d3d8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 18), 3624));
    // 0x53d3dc: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x53d3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x53d3e0: 0x26560fa8  addiu       $s6, $s2, 0xFA8
    ctx->pc = 0x53d3e0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 4008));
    // 0x53d3e4: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x53d3e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x53d3e8: 0xafa90008  sw          $t1, 0x8($sp)
    ctx->pc = 0x53d3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 9));
    // 0x53d3ec: 0xafaa000c  sw          $t2, 0xC($sp)
    ctx->pc = 0x53d3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 10));
    // 0x53d3f0: 0xafab0014  sw          $t3, 0x14($sp)
    ctx->pc = 0x53d3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 11));
label_53d3f4:
    // 0x53d3f4: 0x686c0007  ldl         $t4, 0x7($v1)
    ctx->pc = 0x53d3f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x53d3f8: 0x6c6c0000  ldr         $t4, 0x0($v1)
    ctx->pc = 0x53d3f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x53d3fc: 0x686d000f  ldl         $t5, 0xF($v1)
    ctx->pc = 0x53d3fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x53d400: 0x6c6d0008  ldr         $t5, 0x8($v1)
    ctx->pc = 0x53d400u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x53d404: 0x68650017  ldl         $a1, 0x17($v1)
    ctx->pc = 0x53d404u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x53d408: 0x6c650010  ldr         $a1, 0x10($v1)
    ctx->pc = 0x53d408u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x53d40c: 0x6866001f  ldl         $a2, 0x1F($v1)
    ctx->pc = 0x53d40cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x53d410: 0x6c660018  ldr         $a2, 0x18($v1)
    ctx->pc = 0x53d410u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x53d414: 0xb08c0007  sdl         $t4, 0x7($a0)
    ctx->pc = 0x53d414u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d418: 0xb48c0000  sdr         $t4, 0x0($a0)
    ctx->pc = 0x53d418u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d41c: 0xb08d000f  sdl         $t5, 0xF($a0)
    ctx->pc = 0x53d41cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d420: 0xb48d0008  sdr         $t5, 0x8($a0)
    ctx->pc = 0x53d420u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d424: 0xb0850017  sdl         $a1, 0x17($a0)
    ctx->pc = 0x53d424u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d428: 0xb4850010  sdr         $a1, 0x10($a0)
    ctx->pc = 0x53d428u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d42c: 0xb086001f  sdl         $a2, 0x1F($a0)
    ctx->pc = 0x53d42cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d430: 0xb4860018  sdr         $a2, 0x18($a0)
    ctx->pc = 0x53d430u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d434: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x53d434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x53d438: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x53D438u;
    {
        const bool branch_taken_0x53d438 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x53D43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D438u;
        // 0x53d43c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d438) {
            ctx->pc = 0x53D3F4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53d3f4;
        }
    }
    ctx->pc = 0x53D440u;
    // 0x53d440: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x53D440u;
    {
        const bool branch_taken_0x53d440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x53d440) {
            ctx->pc = 0x53D4C4u;
            goto label_53d4c4;
        }
    }
    ctx->pc = 0x53D448u;
label_53d448:
    // 0x53d448: 0x26870400  addiu       $a3, $s4, 0x400
    ctx->pc = 0x53d448u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 1024));
    // 0x53d44c: 0x26480400  addiu       $t0, $s2, 0x400
    ctx->pc = 0x53d44cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 1024));
    // 0x53d450: 0x26490480  addiu       $t1, $s2, 0x480
    ctx->pc = 0x53d450u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), 1152));
    // 0x53d454: 0x268a0b14  addiu       $t2, $s4, 0xB14
    ctx->pc = 0x53d454u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 20), 2836));
    // 0x53d458: 0x264b0b14  addiu       $t3, $s2, 0xB14
    ctx->pc = 0x53d458u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 18), 2836));
    // 0x53d45c: 0x264c0c14  addiu       $t4, $s2, 0xC14
    ctx->pc = 0x53d45cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 18), 3092));
    // 0x53d460: 0x268d14f0  addiu       $t5, $s4, 0x14F0
    ctx->pc = 0x53d460u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 20), 5360));
    // 0x53d464: 0x264514f0  addiu       $a1, $s2, 0x14F0
    ctx->pc = 0x53d464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 5360));
    // 0x53d468: 0xafa7001c  sw          $a3, 0x1C($sp)
    ctx->pc = 0x53d468u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 7));
    // 0x53d46c: 0x26420b00  addiu       $v0, $s2, 0xB00
    ctx->pc = 0x53d46cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 2816));
    // 0x53d470: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x53d470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x53d474: 0x269e0e28  addiu       $fp, $s4, 0xE28
    ctx->pc = 0x53d474u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 20), 3624));
    // 0x53d478: 0xafa90024  sw          $t1, 0x24($sp)
    ctx->pc = 0x53d478u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 9));
    // 0x53d47c: 0x26570e28  addiu       $s7, $s2, 0xE28
    ctx->pc = 0x53d47cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 18), 3624));
    // 0x53d480: 0xafaa0010  sw          $t2, 0x10($sp)
    ctx->pc = 0x53d480u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 10));
    // 0x53d484: 0x26560fa8  addiu       $s6, $s2, 0xFA8
    ctx->pc = 0x53d484u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 4008));
    // 0x53d488: 0xafab0018  sw          $t3, 0x18($sp)
    ctx->pc = 0x53d488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 11));
    // 0x53d48c: 0xafac0008  sw          $t4, 0x8($sp)
    ctx->pc = 0x53d48cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 12));
    // 0x53d490: 0xafad000c  sw          $t5, 0xC($sp)
    ctx->pc = 0x53d490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 13));
    // 0x53d494: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x53d494u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
label_53d498:
    // 0x53d498: 0xdc660000  ld          $a2, 0x0($v1)
    ctx->pc = 0x53d498u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x53d49c: 0xdc670008  ld          $a3, 0x8($v1)
    ctx->pc = 0x53d49cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x53d4a0: 0xdc680010  ld          $t0, 0x10($v1)
    ctx->pc = 0x53d4a0u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x53d4a4: 0xdc690018  ld          $t1, 0x18($v1)
    ctx->pc = 0x53d4a4u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x53d4a8: 0xfc860000  sd          $a2, 0x0($a0)
    ctx->pc = 0x53d4a8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 6));
    // 0x53d4ac: 0xfc870008  sd          $a3, 0x8($a0)
    ctx->pc = 0x53d4acu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 7));
    // 0x53d4b0: 0xfc880010  sd          $t0, 0x10($a0)
    ctx->pc = 0x53d4b0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 8));
    // 0x53d4b4: 0xfc890018  sd          $t1, 0x18($a0)
    ctx->pc = 0x53d4b4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 9));
    // 0x53d4b8: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x53d4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x53d4bc: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x53D4BCu;
    {
        const bool branch_taken_0x53d4bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x53D4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D4BCu;
        // 0x53d4c0: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d4bc) {
            ctx->pc = 0x53D498u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53d498;
        }
    }
    ctx->pc = 0x53D4C4u;
label_53d4c4:
    // 0x53d4c4: 0x686a0007  ldl         $t2, 0x7($v1)
    ctx->pc = 0x53d4c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x53d4c8: 0x6c6a0000  ldr         $t2, 0x0($v1)
    ctx->pc = 0x53d4c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x53d4cc: 0x686b000f  ldl         $t3, 0xF($v1)
    ctx->pc = 0x53d4ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x53d4d0: 0x6c6b0008  ldr         $t3, 0x8($v1)
    ctx->pc = 0x53d4d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x53d4d4: 0x8c6c0010  lw          $t4, 0x10($v1)
    ctx->pc = 0x53d4d4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x53d4d8: 0xb08a0007  sdl         $t2, 0x7($a0)
    ctx->pc = 0x53d4d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d4dc: 0xb48a0000  sdr         $t2, 0x0($a0)
    ctx->pc = 0x53d4dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d4e0: 0xb08b000f  sdl         $t3, 0xF($a0)
    ctx->pc = 0x53d4e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d4e4: 0xb48b0008  sdr         $t3, 0x8($a0)
    ctx->pc = 0x53d4e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d4e8: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x53d4e8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x53d4ec: 0xac8c0010  sw          $t4, 0x10($a0)
    ctx->pc = 0x53d4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 12));
    // 0x53d4f0: 0x265004a8  addiu       $s0, $s2, 0x4A8
    ctx->pc = 0x53d4f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1192));
    // 0x53d4f4: 0x269104a8  addiu       $s1, $s4, 0x4A8
    ctx->pc = 0x53d4f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 1192));
    // 0x53d4f8: 0x3c150001  lui         $s5, 0x1
    ctx->pc = 0x53d4f8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)1 << 16));
    // 0x53d4fc: 0x0  nop
    ctx->pc = 0x53d4fcu;
    // NOP
label_53d500:
    // 0x53d500: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53d500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d504: 0xc1e97ee  jal         func_7A5FB8
    ctx->pc = 0x53D504u;
    SET_GPR_U32(ctx, 31, 0x53D50Cu);
    ctx->pc = 0x53D508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D504u;
    // 0x53d508: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5FB8u, 0x53D504u, 0x53D50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D50Cu;
label_53d50c:
    // 0x53d50c: 0x2610007c  addiu       $s0, $s0, 0x7C
    ctx->pc = 0x53d50cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
    // 0x53d510: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x53d510u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d514: 0x2631007c  addiu       $s1, $s1, 0x7C
    ctx->pc = 0x53d514u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 124));
    // 0x53d518: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x53d518u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x53d51c: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x53d51cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x53d520: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x53D520u;
    {
        const bool branch_taken_0x53d520 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53D524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D520u;
        // 0x53d524: 0x2759821  addu        $s3, $s3, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d520) {
            ctx->pc = 0x53D500u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53d500;
        }
    }
    ctx->pc = 0x53D528u;
    // 0x53d528: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x53d528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d52c: 0x2e0182d  daddu       $v1, $s7, $zero
    ctx->pc = 0x53d52cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d530: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x53d530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x53d534: 0x6a450c33  ldl         $a1, 0xC33($s2)
    ctx->pc = 0x53d534u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 3123); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x53d538: 0x6e450c2c  ldr         $a1, 0xC2C($s2)
    ctx->pc = 0x53d538u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 3116); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x53d53c: 0x8e460c34  lw          $a2, 0xC34($s2)
    ctx->pc = 0x53d53cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3124)));
    // 0x53d540: 0xb2850c33  sdl         $a1, 0xC33($s4)
    ctx->pc = 0x53d540u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3123); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d544: 0xb6850c2c  sdr         $a1, 0xC2C($s4)
    ctx->pc = 0x53d544u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3116); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d548: 0xae860c34  sw          $a2, 0xC34($s4)
    ctx->pc = 0x53d548u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 3124), GPR_U32(ctx, 6));
    // 0x53d54c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x53d54cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x53d550: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x53D550u;
    {
        const bool branch_taken_0x53d550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x53d550) {
            ctx->pc = 0x53D5ACu;
            goto label_53d5ac;
        }
    }
    ctx->pc = 0x53D558u;
label_53d558:
    // 0x53d558: 0x68690007  ldl         $t1, 0x7($v1)
    ctx->pc = 0x53d558u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x53d55c: 0x6c690000  ldr         $t1, 0x0($v1)
    ctx->pc = 0x53d55cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x53d560: 0x686a000f  ldl         $t2, 0xF($v1)
    ctx->pc = 0x53d560u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x53d564: 0x6c6a0008  ldr         $t2, 0x8($v1)
    ctx->pc = 0x53d564u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x53d568: 0x686b0017  ldl         $t3, 0x17($v1)
    ctx->pc = 0x53d568u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x53d56c: 0x6c6b0010  ldr         $t3, 0x10($v1)
    ctx->pc = 0x53d56cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x53d570: 0x686c001f  ldl         $t4, 0x1F($v1)
    ctx->pc = 0x53d570u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x53d574: 0x6c6c0018  ldr         $t4, 0x18($v1)
    ctx->pc = 0x53d574u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x53d578: 0xb0890007  sdl         $t1, 0x7($a0)
    ctx->pc = 0x53d578u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d57c: 0xb4890000  sdr         $t1, 0x0($a0)
    ctx->pc = 0x53d57cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d580: 0xb08a000f  sdl         $t2, 0xF($a0)
    ctx->pc = 0x53d580u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d584: 0xb48a0008  sdr         $t2, 0x8($a0)
    ctx->pc = 0x53d584u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d588: 0xb08b0017  sdl         $t3, 0x17($a0)
    ctx->pc = 0x53d588u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d58c: 0xb48b0010  sdr         $t3, 0x10($a0)
    ctx->pc = 0x53d58cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d590: 0xb08c001f  sdl         $t4, 0x1F($a0)
    ctx->pc = 0x53d590u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d594: 0xb48c0018  sdr         $t4, 0x18($a0)
    ctx->pc = 0x53d594u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d598: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x53d598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x53d59c: 0x1476ffee  bne         $v1, $s6, . + 4 + (-0x12 << 2)
    ctx->pc = 0x53D59Cu;
    {
        const bool branch_taken_0x53d59c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        ctx->pc = 0x53D5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D59Cu;
        // 0x53d5a0: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d59c) {
            ctx->pc = 0x53D558u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53d558;
        }
    }
    ctx->pc = 0x53D5A4u;
    // 0x53d5a4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x53D5A4u;
    {
        const bool branch_taken_0x53d5a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x53d5a4) {
            ctx->pc = 0x53D5D8u;
            goto label_53d5d8;
        }
    }
    ctx->pc = 0x53D5ACu;
label_53d5ac:
    // 0x53d5ac: 0xdc6d0000  ld          $t5, 0x0($v1)
    ctx->pc = 0x53d5acu;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x53d5b0: 0xdc620008  ld          $v0, 0x8($v1)
    ctx->pc = 0x53d5b0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x53d5b4: 0xdc650010  ld          $a1, 0x10($v1)
    ctx->pc = 0x53d5b4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x53d5b8: 0xdc660018  ld          $a2, 0x18($v1)
    ctx->pc = 0x53d5b8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x53d5bc: 0xfc8d0000  sd          $t5, 0x0($a0)
    ctx->pc = 0x53d5bcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 13));
    // 0x53d5c0: 0xfc820008  sd          $v0, 0x8($a0)
    ctx->pc = 0x53d5c0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 2));
    // 0x53d5c4: 0xfc850010  sd          $a1, 0x10($a0)
    ctx->pc = 0x53d5c4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 5));
    // 0x53d5c8: 0xfc860018  sd          $a2, 0x18($a0)
    ctx->pc = 0x53d5c8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 6));
    // 0x53d5cc: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x53d5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x53d5d0: 0x1476fff6  bne         $v1, $s6, . + 4 + (-0xA << 2)
    ctx->pc = 0x53D5D0u;
    {
        const bool branch_taken_0x53d5d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        ctx->pc = 0x53D5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D5D0u;
        // 0x53d5d4: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d5d0) {
            ctx->pc = 0x53D5ACu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53d5ac;
        }
    }
    ctx->pc = 0x53D5D8u;
label_53d5d8:
    // 0x53d5d8: 0x68670007  ldl         $a3, 0x7($v1)
    ctx->pc = 0x53d5d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x53d5dc: 0x6c670000  ldr         $a3, 0x0($v1)
    ctx->pc = 0x53d5dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x53d5e0: 0x6868000f  ldl         $t0, 0xF($v1)
    ctx->pc = 0x53d5e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x53d5e4: 0x6c680008  ldr         $t0, 0x8($v1)
    ctx->pc = 0x53d5e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x53d5e8: 0x8c690010  lw          $t1, 0x10($v1)
    ctx->pc = 0x53d5e8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x53d5ec: 0xb0870007  sdl         $a3, 0x7($a0)
    ctx->pc = 0x53d5ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d5f0: 0xb4870000  sdr         $a3, 0x0($a0)
    ctx->pc = 0x53d5f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d5f4: 0xb088000f  sdl         $t0, 0xF($a0)
    ctx->pc = 0x53d5f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d5f8: 0xb4880008  sdr         $t0, 0x8($a0)
    ctx->pc = 0x53d5f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d5fc: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x53d5fcu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x53d600: 0xac890010  sw          $t1, 0x10($a0)
    ctx->pc = 0x53d600u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 9));
    // 0x53d604: 0x26500c38  addiu       $s0, $s2, 0xC38
    ctx->pc = 0x53d604u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3128));
    // 0x53d608: 0x26910c38  addiu       $s1, $s4, 0xC38
    ctx->pc = 0x53d608u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 3128));
    // 0x53d60c: 0x3c150001  lui         $s5, 0x1
    ctx->pc = 0x53d60cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)1 << 16));
label_53d610:
    // 0x53d610: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53d610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d614: 0xc1e97ee  jal         func_7A5FB8
    ctx->pc = 0x53D614u;
    SET_GPR_U32(ctx, 31, 0x53D61Cu);
    ctx->pc = 0x53D618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D614u;
    // 0x53d618: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5FB8u, 0x53D614u, 0x53D61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D61Cu;
label_53d61c:
    // 0x53d61c: 0x2610007c  addiu       $s0, $s0, 0x7C
    ctx->pc = 0x53d61cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
    // 0x53d620: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x53d620u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d624: 0x2631007c  addiu       $s1, $s1, 0x7C
    ctx->pc = 0x53d624u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 124));
    // 0x53d628: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x53d628u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x53d62c: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x53d62cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x53d630: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x53D630u;
    {
        const bool branch_taken_0x53d630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53D634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D630u;
        // 0x53d634: 0x2759821  addu        $s3, $s3, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d630) {
            ctx->pc = 0x53D610u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53d610;
        }
    }
    ctx->pc = 0x53D638u;
    // 0x53d638: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x53d638u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d63c: 0x240a000c  addiu       $t2, $zero, 0xC
    ctx->pc = 0x53d63cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x53d640: 0x241e0194  addiu       $fp, $zero, 0x194
    ctx->pc = 0x53d640u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 404));
    // 0x53d644: 0x241700f8  addiu       $s7, $zero, 0xF8
    ctx->pc = 0x53d644u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 248));
    // 0x53d648: 0x11e1018  mult        $v0, $t0, $fp
    ctx->pc = 0x53d648u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x53d64c: 0x0  nop
    ctx->pc = 0x53d64cu;
    // NOP
label_53d650:
    // 0x53d650: 0x10a1818  mult        $v1, $t0, $t2
    ctx->pc = 0x53d650u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x53d654: 0x523821  addu        $a3, $v0, $s2
    ctx->pc = 0x53d654u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x53d658: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x53d658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x53d65c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x53d65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x53d660: 0x24e511c4  addiu       $a1, $a3, 0x11C4
    ctx->pc = 0x53d660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4548));
    // 0x53d664: 0x244611c4  addiu       $a2, $v0, 0x11C4
    ctx->pc = 0x53d664u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4548));
    // 0x53d668: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x53d668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x53d66c: 0xa61025  or          $v0, $a1, $a2
    ctx->pc = 0x53d66cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x53d670: 0x68890fc3  ldl         $t1, 0xFC3($a0)
    ctx->pc = 0x53d670u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 4035); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x53d674: 0x6c890fbc  ldr         $t1, 0xFBC($a0)
    ctx->pc = 0x53d674u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 4028); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x53d678: 0x8c8b0fc4  lw          $t3, 0xFC4($a0)
    ctx->pc = 0x53d678u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4036)));
    // 0x53d67c: 0xb0690fc3  sdl         $t1, 0xFC3($v1)
    ctx->pc = 0x53d67cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 4035); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d680: 0xb4690fbc  sdr         $t1, 0xFBC($v1)
    ctx->pc = 0x53d680u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 4028); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d684: 0xac6b0fc4  sw          $t3, 0xFC4($v1)
    ctx->pc = 0x53d684u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4036), GPR_U32(ctx, 11));
    // 0x53d688: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x53d688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x53d68c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x53D68Cu;
    {
        const bool branch_taken_0x53d68c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53D690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D68Cu;
        // 0x53d690: 0x24e21344  addiu       $v0, $a3, 0x1344 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4932));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d68c) {
            ctx->pc = 0x53D6ECu;
            goto label_53d6ec;
        }
    }
    ctx->pc = 0x53D694u;
    // 0x53d694: 0x25150001  addiu       $s5, $t0, 0x1
    ctx->pc = 0x53d694u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_53d698:
    // 0x53d698: 0x68a30007  ldl         $v1, 0x7($a1)
    ctx->pc = 0x53d698u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x53d69c: 0x6ca30000  ldr         $v1, 0x0($a1)
    ctx->pc = 0x53d69cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x53d6a0: 0x68a4000f  ldl         $a0, 0xF($a1)
    ctx->pc = 0x53d6a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x53d6a4: 0x6ca40008  ldr         $a0, 0x8($a1)
    ctx->pc = 0x53d6a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x53d6a8: 0x68a70017  ldl         $a3, 0x17($a1)
    ctx->pc = 0x53d6a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x53d6ac: 0x6ca70010  ldr         $a3, 0x10($a1)
    ctx->pc = 0x53d6acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x53d6b0: 0x68a9001f  ldl         $t1, 0x1F($a1)
    ctx->pc = 0x53d6b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x53d6b4: 0x6ca90018  ldr         $t1, 0x18($a1)
    ctx->pc = 0x53d6b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x53d6b8: 0xb0c30007  sdl         $v1, 0x7($a2)
    ctx->pc = 0x53d6b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d6bc: 0xb4c30000  sdr         $v1, 0x0($a2)
    ctx->pc = 0x53d6bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d6c0: 0xb0c4000f  sdl         $a0, 0xF($a2)
    ctx->pc = 0x53d6c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d6c4: 0xb4c40008  sdr         $a0, 0x8($a2)
    ctx->pc = 0x53d6c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d6c8: 0xb0c70017  sdl         $a3, 0x17($a2)
    ctx->pc = 0x53d6c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d6cc: 0xb4c70010  sdr         $a3, 0x10($a2)
    ctx->pc = 0x53d6ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d6d0: 0xb0c9001f  sdl         $t1, 0x1F($a2)
    ctx->pc = 0x53d6d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d6d4: 0xb4c90018  sdr         $t1, 0x18($a2)
    ctx->pc = 0x53d6d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d6d8: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x53d6d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x53d6dc: 0x14a2ffee  bne         $a1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x53D6DCu;
    {
        const bool branch_taken_0x53d6dc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x53D6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D6DCu;
        // 0x53d6e0: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d6dc) {
            ctx->pc = 0x53D698u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53d698;
        }
    }
    ctx->pc = 0x53D6E4u;
    // 0x53d6e4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x53D6E4u;
    {
        const bool branch_taken_0x53d6e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53D6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D6E4u;
        // 0x53d6e8: 0x1171018  mult        $v0, $t0, $s7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d6e4) {
            ctx->pc = 0x53D720u;
            goto label_53d720;
        }
    }
    ctx->pc = 0x53D6ECu;
label_53d6ec:
    // 0x53d6ec: 0x25150001  addiu       $s5, $t0, 0x1
    ctx->pc = 0x53d6ecu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_53d6f0:
    // 0x53d6f0: 0xdcab0000  ld          $t3, 0x0($a1)
    ctx->pc = 0x53d6f0u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x53d6f4: 0xdcac0008  ld          $t4, 0x8($a1)
    ctx->pc = 0x53d6f4u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x53d6f8: 0xdcad0010  ld          $t5, 0x10($a1)
    ctx->pc = 0x53d6f8u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x53d6fc: 0xdca30018  ld          $v1, 0x18($a1)
    ctx->pc = 0x53d6fcu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x53d700: 0xfccb0000  sd          $t3, 0x0($a2)
    ctx->pc = 0x53d700u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 11));
    // 0x53d704: 0xfccc0008  sd          $t4, 0x8($a2)
    ctx->pc = 0x53d704u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 12));
    // 0x53d708: 0xfccd0010  sd          $t5, 0x10($a2)
    ctx->pc = 0x53d708u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 13));
    // 0x53d70c: 0xfcc30018  sd          $v1, 0x18($a2)
    ctx->pc = 0x53d70cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 3));
    // 0x53d710: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x53d710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x53d714: 0x14a2fff6  bne         $a1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x53D714u;
    {
        const bool branch_taken_0x53d714 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x53D718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D714u;
        // 0x53d718: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d714) {
            ctx->pc = 0x53D6F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53d6f0;
        }
    }
    ctx->pc = 0x53D71Cu;
    // 0x53d71c: 0x1171018  mult        $v0, $t0, $s7
    ctx->pc = 0x53d71cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_53d720:
    // 0x53d720: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x53d720u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x53d724: 0x68a40007  ldl         $a0, 0x7($a1)
    ctx->pc = 0x53d724u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x53d728: 0x6ca40000  ldr         $a0, 0x0($a1)
    ctx->pc = 0x53d728u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x53d72c: 0x68a7000f  ldl         $a3, 0xF($a1)
    ctx->pc = 0x53d72cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x53d730: 0x6ca70008  ldr         $a3, 0x8($a1)
    ctx->pc = 0x53d730u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x53d734: 0x8ca80010  lw          $t0, 0x10($a1)
    ctx->pc = 0x53d734u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x53d738: 0xb0c40007  sdl         $a0, 0x7($a2)
    ctx->pc = 0x53d738u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d73c: 0xb4c40000  sdr         $a0, 0x0($a2)
    ctx->pc = 0x53d73cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d740: 0xb0c7000f  sdl         $a3, 0xF($a2)
    ctx->pc = 0x53d740u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d744: 0xb4c70008  sdr         $a3, 0x8($a2)
    ctx->pc = 0x53d744u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d748: 0x3c160001  lui         $s6, 0x1
    ctx->pc = 0x53d748u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)1 << 16));
    // 0x53d74c: 0xacc80010  sw          $t0, 0x10($a2)
    ctx->pc = 0x53d74cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 8));
    // 0x53d750: 0x24420fd4  addiu       $v0, $v0, 0xFD4
    ctx->pc = 0x53d750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4052));
    // 0x53d754: 0x2828021  addu        $s0, $s4, $v0
    ctx->pc = 0x53d754u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x53d758: 0x2428821  addu        $s1, $s2, $v0
    ctx->pc = 0x53d758u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x53d75c: 0x0  nop
    ctx->pc = 0x53d75cu;
    // NOP
label_53d760:
    // 0x53d760: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53d760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d764: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x53d764u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d768: 0x7faa0030  sq          $t2, 0x30($sp)
    ctx->pc = 0x53d768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 10));
    // 0x53d76c: 0xc1e97ee  jal         func_7A5FB8
    ctx->pc = 0x53D76Cu;
    SET_GPR_U32(ctx, 31, 0x53D774u);
    ctx->pc = 0x53D770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D76Cu;
    // 0x53d770: 0x2631007c  addiu       $s1, $s1, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5FB8u, 0x53D76Cu, 0x53D774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D774u;
label_53d774:
    // 0x53d774: 0x2610007c  addiu       $s0, $s0, 0x7C
    ctx->pc = 0x53d774u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
    // 0x53d778: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x53d778u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d77c: 0x7baa0030  lq          $t2, 0x30($sp)
    ctx->pc = 0x53d77cu;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53d780: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x53d780u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x53d784: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x53d784u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x53d788: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x53D788u;
    {
        const bool branch_taken_0x53d788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53D78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D788u;
        // 0x53d78c: 0x2769821  addu        $s3, $s3, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d788) {
            ctx->pc = 0x53D760u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53d760;
        }
    }
    ctx->pc = 0x53D790u;
    // 0x53d790: 0x151400  sll         $v0, $s5, 16
    ctx->pc = 0x53d790u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 16));
    // 0x53d794: 0x24403  sra         $t0, $v0, 16
    ctx->pc = 0x53d794u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 16));
    // 0x53d798: 0x29030002  slti        $v1, $t0, 0x2
    ctx->pc = 0x53d798u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x53d79c: 0x1460ffac  bnez        $v1, . + 4 + (-0x54 << 2)
    ctx->pc = 0x53D79Cu;
    {
        const bool branch_taken_0x53d79c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x53D7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D79Cu;
        // 0x53d7a0: 0x11e1018  mult        $v0, $t0, $fp (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d79c) {
            ctx->pc = 0x53D650u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53d650;
        }
    }
    ctx->pc = 0x53D7A4u;
    // 0x53d7a4: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x53d7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x53d7a8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x53d7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_53d7ac:
    // 0x53d7ac: 0x788a0000  lq          $t2, 0x0($a0)
    ctx->pc = 0x53d7acu;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x53d7b0: 0x788b0010  lq          $t3, 0x10($a0)
    ctx->pc = 0x53d7b0u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x53d7b4: 0x7caa0000  sq          $t2, 0x0($a1)
    ctx->pc = 0x53d7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 10));
    // 0x53d7b8: 0x7cab0010  sq          $t3, 0x10($a1)
    ctx->pc = 0x53d7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 11));
    // 0x53d7bc: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x53d7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x53d7c0: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x53d7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x53d7c4: 0x1482fff9  bne         $a0, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x53D7C4u;
    {
        const bool branch_taken_0x53d7c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x53D7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D7C4u;
        // 0x53d7c8: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d7c4) {
            ctx->pc = 0x53D7ACu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53d7ac;
        }
    }
    ctx->pc = 0x53D7CCu;
    // 0x53d7cc: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x53d7ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53d7d0: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x53d7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x53d7d4: 0x78870000  lq          $a3, 0x0($a0)
    ctx->pc = 0x53d7d4u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x53d7d8: 0xdc880010  ld          $t0, 0x10($a0)
    ctx->pc = 0x53d7d8u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x53d7dc: 0x8c890018  lw          $t1, 0x18($a0)
    ctx->pc = 0x53d7dcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x53d7e0: 0x7ca70000  sq          $a3, 0x0($a1)
    ctx->pc = 0x53d7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 7));
    // 0x53d7e4: 0xfca80010  sd          $t0, 0x10($a1)
    ctx->pc = 0x53d7e4u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 8));
    // 0x53d7e8: 0x661025  or          $v0, $v1, $a2
    ctx->pc = 0x53d7e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x53d7ec: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x53d7ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x53d7f0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x53D7F0u;
    {
        const bool branch_taken_0x53d7f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53D7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D7F0u;
        // 0x53d7f4: 0xaca90018  sw          $t1, 0x18($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d7f0) {
            ctx->pc = 0x53D850u;
            goto label_53d850;
        }
    }
    ctx->pc = 0x53D7F8u;
label_53d7f8:
    // 0x53d7f8: 0x686b0007  ldl         $t3, 0x7($v1)
    ctx->pc = 0x53d7f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x53d7fc: 0x6c6b0000  ldr         $t3, 0x0($v1)
    ctx->pc = 0x53d7fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x53d800: 0x686c000f  ldl         $t4, 0xF($v1)
    ctx->pc = 0x53d800u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x53d804: 0x6c6c0008  ldr         $t4, 0x8($v1)
    ctx->pc = 0x53d804u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x53d808: 0x686d0017  ldl         $t5, 0x17($v1)
    ctx->pc = 0x53d808u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x53d80c: 0x6c6d0010  ldr         $t5, 0x10($v1)
    ctx->pc = 0x53d80cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x53d810: 0x6862001f  ldl         $v0, 0x1F($v1)
    ctx->pc = 0x53d810u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x53d814: 0x6c620018  ldr         $v0, 0x18($v1)
    ctx->pc = 0x53d814u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x53d818: 0xb0cb0007  sdl         $t3, 0x7($a2)
    ctx->pc = 0x53d818u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d81c: 0xb4cb0000  sdr         $t3, 0x0($a2)
    ctx->pc = 0x53d81cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d820: 0xb0cc000f  sdl         $t4, 0xF($a2)
    ctx->pc = 0x53d820u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d824: 0xb4cc0008  sdr         $t4, 0x8($a2)
    ctx->pc = 0x53d824u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d828: 0xb0cd0017  sdl         $t5, 0x17($a2)
    ctx->pc = 0x53d828u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d82c: 0xb4cd0010  sdr         $t5, 0x10($a2)
    ctx->pc = 0x53d82cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d830: 0xb0c2001f  sdl         $v0, 0x1F($a2)
    ctx->pc = 0x53d830u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d834: 0xb4c20018  sdr         $v0, 0x18($a2)
    ctx->pc = 0x53d834u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d838: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x53d838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x53d83c: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x53d83cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x53d840: 0x1464ffed  bne         $v1, $a0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x53D840u;
    {
        const bool branch_taken_0x53d840 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x53D844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D840u;
        // 0x53d844: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d840) {
            ctx->pc = 0x53D7F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53d7f8;
        }
    }
    ctx->pc = 0x53D848u;
    // 0x53d848: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x53D848u;
    {
        const bool branch_taken_0x53d848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x53d848) {
            ctx->pc = 0x53D880u;
            goto label_53d880;
        }
    }
    ctx->pc = 0x53D850u;
label_53d850:
    // 0x53d850: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x53d850u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x53d854: 0xdc670008  ld          $a3, 0x8($v1)
    ctx->pc = 0x53d854u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x53d858: 0xdc680010  ld          $t0, 0x10($v1)
    ctx->pc = 0x53d858u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x53d85c: 0xdc690018  ld          $t1, 0x18($v1)
    ctx->pc = 0x53d85cu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x53d860: 0xfcc50000  sd          $a1, 0x0($a2)
    ctx->pc = 0x53d860u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 5));
    // 0x53d864: 0xfcc70008  sd          $a3, 0x8($a2)
    ctx->pc = 0x53d864u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 7));
    // 0x53d868: 0xfcc80010  sd          $t0, 0x10($a2)
    ctx->pc = 0x53d868u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 8));
    // 0x53d86c: 0xfcc90018  sd          $t1, 0x18($a2)
    ctx->pc = 0x53d86cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 9));
    // 0x53d870: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x53d870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x53d874: 0x8faa0008  lw          $t2, 0x8($sp)
    ctx->pc = 0x53d874u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x53d878: 0x146afff5  bne         $v1, $t2, . + 4 + (-0xB << 2)
    ctx->pc = 0x53D878u;
    {
        const bool branch_taken_0x53d878 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 10));
        ctx->pc = 0x53D87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D878u;
        // 0x53d87c: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d878) {
            ctx->pc = 0x53D850u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53d850;
        }
    }
    ctx->pc = 0x53D880u;
label_53d880:
    // 0x53d880: 0x686b0007  ldl         $t3, 0x7($v1)
    ctx->pc = 0x53d880u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x53d884: 0x6c6b0000  ldr         $t3, 0x0($v1)
    ctx->pc = 0x53d884u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x53d888: 0x686c000f  ldl         $t4, 0xF($v1)
    ctx->pc = 0x53d888u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x53d88c: 0x6c6c0008  ldr         $t4, 0x8($v1)
    ctx->pc = 0x53d88cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x53d890: 0x686d0017  ldl         $t5, 0x17($v1)
    ctx->pc = 0x53d890u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x53d894: 0x6c6d0010  ldr         $t5, 0x10($v1)
    ctx->pc = 0x53d894u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x53d898: 0xb0cb0007  sdl         $t3, 0x7($a2)
    ctx->pc = 0x53d898u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d89c: 0xb4cb0000  sdr         $t3, 0x0($a2)
    ctx->pc = 0x53d89cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d8a0: 0xb0cc000f  sdl         $t4, 0xF($a2)
    ctx->pc = 0x53d8a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d8a4: 0xb4cc0008  sdr         $t4, 0x8($a2)
    ctx->pc = 0x53d8a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d8a8: 0xb0cd0017  sdl         $t5, 0x17($a2)
    ctx->pc = 0x53d8a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d8ac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x53d8acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d8b0: 0xb4cd0010  sdr         $t5, 0x10($a2)
    ctx->pc = 0x53d8b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53d8b4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x53d8b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d8b8: 0xc14e054  jal         func_538150
    ctx->pc = 0x53D8B8u;
    SET_GPR_U32(ctx, 31, 0x53D8C0u);
    ctx->pc = 0x53D8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D8B8u;
    // 0x53d8bc: 0x8fb4000c  lw          $s4, 0xC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538150u, 0x53D8B8u, 0x53D8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D8C0u;
label_53d8c0:
    // 0x53d8c0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x53d8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x53d8c4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x53d8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53d8c8: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x53d8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x53d8cc: 0x8fb20014  lw          $s2, 0x14($sp)
    ctx->pc = 0x53d8ccu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x53d8d0: 0x9483000c  lhu         $v1, 0xC($a0)
    ctx->pc = 0x53d8d0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x53d8d4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x53d8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x53d8d8: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x53d8d8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x53d8dc: 0x43182a  slt         $v1, $v0, $v1
    ctx->pc = 0x53d8dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x53d8e0: 0x1460fea5  bnez        $v1, . + 4 + (-0x15B << 2)
    ctx->pc = 0x53D8E0u;
    {
        const bool branch_taken_0x53d8e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x53D8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D8E0u;
        // 0x53d8e4: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d8e0) {
            ctx->pc = 0x53D378u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53d378;
        }
    }
    ctx->pc = 0x53D8E8u;
label_53d8e8:
    // 0x53d8e8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x53d8e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53d8ec: 0x24110030  addiu       $s1, $zero, 0x30
    ctx->pc = 0x53d8ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x53d8f0: 0x2650001c  addiu       $s0, $s2, 0x1C
    ctx->pc = 0x53d8f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
    // 0x53d8f4: 0x24130030  addiu       $s3, $zero, 0x30
    ctx->pc = 0x53d8f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x53d8f8: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x53d8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x53d8fc: 0x3c120001  lui         $s2, 0x1
    ctx->pc = 0x53d8fcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
    // 0x53d900: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x53d900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x53d904: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x53d904u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d908: 0x3c140001  lui         $s4, 0x1
    ctx->pc = 0x53d908u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)1 << 16));
    // 0x53d90c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x53d90cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x53d910: 0xd10018  mult        $zero, $a2, $s1
    ctx->pc = 0x53d910u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x53d914: 0x3012  mflo        $a2
    ctx->pc = 0x53d914u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x53d918: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x53D918u;
    SET_GPR_U32(ctx, 31, 0x53D920u);
    ctx->pc = 0x53D91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D918u;
    // 0x53d91c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x53D918u, 0x53D920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D920u;
label_53d920:
    // 0x53d920: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x53d920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53d924: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x53d924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x53d928: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x53d928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x53d92c: 0x511818  mult        $v1, $v0, $s1
    ctx->pc = 0x53d92cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x53d930: 0x708021  addu        $s0, $v1, $s0
    ctx->pc = 0x53d930u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x53d934: 0x0  nop
    ctx->pc = 0x53d934u;
    // NOP
label_53d938:
    // 0x53d938: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x53d938u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53d93c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x53d93cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x53d940: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x53d940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x53d944: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x53d944u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x53d948: 0x8c46000c  lw          $a2, 0xC($v0)
    ctx->pc = 0x53d948u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x53d94c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x53d94cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d950: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x53d950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x53d954: 0xd30018  mult        $zero, $a2, $s3
    ctx->pc = 0x53d954u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x53d958: 0x3012  mflo        $a2
    ctx->pc = 0x53d958u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x53d95c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x53D95Cu;
    SET_GPR_U32(ctx, 31, 0x53D964u);
    ctx->pc = 0x53D960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D95Cu;
    // 0x53d960: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x53D95Cu, 0x53D964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D964u;
label_53d964:
    // 0x53d964: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x53d964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53d968: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x53d968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x53d96c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x53d96cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d970: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x53d970u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x53d974: 0x2549021  addu        $s2, $s2, $s4
    ctx->pc = 0x53d974u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x53d978: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x53d978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x53d97c: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x53d97cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x53d980: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x53d980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x53d984: 0x28830002  slti        $v1, $a0, 0x2
    ctx->pc = 0x53d984u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x53d988: 0x532018  mult        $a0, $v0, $s3
    ctx->pc = 0x53d988u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x53d98c: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x53D98Cu;
    {
        const bool branch_taken_0x53d98c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x53D990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D98Cu;
        // 0x53d990: 0x908021  addu        $s0, $a0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d98c) {
            ctx->pc = 0x53D938u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53d938;
        }
    }
    ctx->pc = 0x53D994u;
    // 0x53d994: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x53d994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x53d998: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x53d998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x53d99c: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x53d99cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x53d9a0: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x53d9a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x53d9a4: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x53d9a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x53d9a8: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x53d9a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x53d9ac: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x53d9acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x53d9b0: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x53d9b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x53d9b4: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x53d9b4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x53d9b8: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x53d9b8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53d9bc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x53d9bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53d9c0: 0x3e00008  jr          $ra
    ctx->pc = 0x53D9C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53D9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D9C0u;
        // 0x53d9c4: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53D9C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53D9C8u;
    // 0x53d9c8: 0x8f848e24  lw          $a0, -0x71DC($gp)
    ctx->pc = 0x53d9c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53d9cc: 0x24080030  addiu       $t0, $zero, 0x30
    ctx->pc = 0x53d9ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x53d9d0: 0x240614f0  addiu       $a2, $zero, 0x14F0
    ctx->pc = 0x53d9d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5360));
    // 0x53d9d4: 0x24070060  addiu       $a3, $zero, 0x60
    ctx->pc = 0x53d9d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x53d9d8: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x53d9d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x53d9dc: 0x9482000c  lhu         $v0, 0xC($a0)
    ctx->pc = 0x53d9dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x53d9e0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x53d9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x53d9e4: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x53d9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x53d9e8: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x53d9e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x53d9ec: 0x681818  mult        $v1, $v1, $t0
    ctx->pc = 0x53d9ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x53d9f0: 0x872018  mult        $a0, $a0, $a3
    ctx->pc = 0x53d9f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x53d9f4: 0x2463002c  addiu       $v1, $v1, 0x2C
    ctx->pc = 0x53d9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 44));
    // 0x53d9f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x53d9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x53d9fc: 0x3e00008  jr          $ra
    ctx->pc = 0x53D9FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53DA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D9FCu;
        // 0x53da00: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53D9FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53DA04u;
    // 0x53da04: 0x0  nop
    ctx->pc = 0x53da04u;
    // NOP
}
