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

// Function: sub_003E4058
// Address: 0x3e4058 - 0x3e4460
void sub_003E4058_0x3e4058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E4058_0x3e4058");
#endif

    switch (ctx->pc) {
        case 0x3e40a8u: goto label_3e40a8;
        case 0x3e40bcu: goto label_3e40bc;
        case 0x3e40d0u: goto label_3e40d0;
        case 0x3e40e4u: goto label_3e40e4;
        case 0x3e40f8u: goto label_3e40f8;
        case 0x3e410cu: goto label_3e410c;
        case 0x3e4120u: goto label_3e4120;
        case 0x3e4134u: goto label_3e4134;
        case 0x3e4140u: goto label_3e4140;
        case 0x3e4148u: goto label_3e4148;
        case 0x3e4164u: goto label_3e4164;
        case 0x3e4180u: goto label_3e4180;
        case 0x3e419cu: goto label_3e419c;
        case 0x3e41b8u: goto label_3e41b8;
        case 0x3e42bcu: goto label_3e42bc;
        case 0x3e42ccu: goto label_3e42cc;
        case 0x3e42ecu: goto label_3e42ec;
        case 0x3e42fcu: goto label_3e42fc;
        case 0x3e431cu: goto label_3e431c;
        case 0x3e432cu: goto label_3e432c;
        case 0x3e4350u: goto label_3e4350;
        case 0x3e43a8u: goto label_3e43a8;
        case 0x3e441cu: goto label_3e441c;
        default: break;
    }

    ctx->pc = 0x3e4058u;

    // 0x3e4058: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x3e4058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x3e405c: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x3e405cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x3e4060: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x3e4060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x3e4064: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3e4064u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4068: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x3e4068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x3e406c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3e406cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3e4070: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x3e4070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x3e4074: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3e4074u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4078: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x3e4078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
    // 0x3e407c: 0x24a51288  addiu       $a1, $a1, 0x1288
    ctx->pc = 0x3e407cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4744));
    // 0x3e4080: 0x7fb70100  sq          $s7, 0x100($sp)
    ctx->pc = 0x3e4080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 23));
    // 0x3e4084: 0x2414fff7  addiu       $s4, $zero, -0x9
    ctx->pc = 0x3e4084u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x3e4088: 0x7fbe00f0  sq          $fp, 0xF0($sp)
    ctx->pc = 0x3e4088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 30));
    // 0x3e408c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3e408cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4090: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x3e4090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x3e4094: 0x2416ffdf  addiu       $s6, $zero, -0x21
    ctx->pc = 0x3e4094u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x3e4098: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x3e4098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x3e409c: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x3e409cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x3e40a0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E40A0u;
    SET_GPR_U32(ctx, 31, 0x3E40A8u);
    ctx->pc = 0x3E40A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E40A0u;
    // 0x3e40a4: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E40A0u, 0x3E40A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E40A8u;
label_3e40a8:
    // 0x3e40a8: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x3e40a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x3e40ac: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3e40acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3e40b0: 0x24a51290  addiu       $a1, $a1, 0x1290
    ctx->pc = 0x3e40b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4752));
    // 0x3e40b4: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E40B4u;
    SET_GPR_U32(ctx, 31, 0x3E40BCu);
    ctx->pc = 0x3E40B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E40B4u;
    // 0x3e40b8: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E40B4u, 0x3E40BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E40BCu;
label_3e40bc:
    // 0x3e40bc: 0xafa200c4  sw          $v0, 0xC4($sp)
    ctx->pc = 0x3e40bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 2));
    // 0x3e40c0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3e40c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3e40c4: 0x24a51298  addiu       $a1, $a1, 0x1298
    ctx->pc = 0x3e40c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4760));
    // 0x3e40c8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E40C8u;
    SET_GPR_U32(ctx, 31, 0x3E40D0u);
    ctx->pc = 0x3E40CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E40C8u;
    // 0x3e40cc: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E40C8u, 0x3E40D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E40D0u;
label_3e40d0:
    // 0x3e40d0: 0xafa200c8  sw          $v0, 0xC8($sp)
    ctx->pc = 0x3e40d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 2));
    // 0x3e40d4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3e40d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3e40d8: 0x24a512a0  addiu       $a1, $a1, 0x12A0
    ctx->pc = 0x3e40d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4768));
    // 0x3e40dc: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E40DCu;
    SET_GPR_U32(ctx, 31, 0x3E40E4u);
    ctx->pc = 0x3E40E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E40DCu;
    // 0x3e40e0: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E40DCu, 0x3E40E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E40E4u;
label_3e40e4:
    // 0x3e40e4: 0xafa200cc  sw          $v0, 0xCC($sp)
    ctx->pc = 0x3e40e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 2));
    // 0x3e40e8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3e40e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3e40ec: 0x24a512b0  addiu       $a1, $a1, 0x12B0
    ctx->pc = 0x3e40ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4784));
    // 0x3e40f0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E40F0u;
    SET_GPR_U32(ctx, 31, 0x3E40F8u);
    ctx->pc = 0x3E40F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E40F0u;
    // 0x3e40f4: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E40F0u, 0x3E40F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E40F8u;
label_3e40f8:
    // 0x3e40f8: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x3e40f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x3e40fc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3e40fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3e4100: 0x24a51228  addiu       $a1, $a1, 0x1228
    ctx->pc = 0x3e4100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4648));
    // 0x3e4104: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E4104u;
    SET_GPR_U32(ctx, 31, 0x3E410Cu);
    ctx->pc = 0x3E4108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4104u;
    // 0x3e4108: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E4104u, 0x3E410Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E410Cu;
label_3e410c:
    // 0x3e410c: 0xafa200d4  sw          $v0, 0xD4($sp)
    ctx->pc = 0x3e410cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 2));
    // 0x3e4110: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3e4110u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3e4114: 0x24a511e8  addiu       $a1, $a1, 0x11E8
    ctx->pc = 0x3e4114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4584));
    // 0x3e4118: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E4118u;
    SET_GPR_U32(ctx, 31, 0x3E4120u);
    ctx->pc = 0x3E411Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4118u;
    // 0x3e411c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E4118u, 0x3E4120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4120u;
label_3e4120:
    // 0x3e4120: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x3e4120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x3e4124: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3e4124u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3e4128: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x3e4128u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e412c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E412Cu;
    SET_GPR_U32(ctx, 31, 0x3E4134u);
    ctx->pc = 0x3E4130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E412Cu;
    // 0x3e4130: 0x24a512b8  addiu       $a1, $a1, 0x12B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E412Cu, 0x3E4134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4134u;
label_3e4134:
    // 0x3e4134: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x3e4134u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4138: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x3E4138u;
    {
        const bool branch_taken_0x3e4138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E413Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4138u;
        // 0x3e413c: 0xae6036c4  sw          $zero, 0x36C4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 14020), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4138) {
            ctx->pc = 0x3E43E8u;
            goto label_3e43e8;
        }
    }
    ctx->pc = 0x3E4140u;
label_3e4140:
    // 0x3e4140: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x3E4140u;
    SET_GPR_U32(ctx, 31, 0x3E4148u);
    ctx->pc = 0x3E4144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4140u;
    // 0x3e4144: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x3E4140u, 0x3E4148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4148u;
label_3e4148:
    // 0x3e4148: 0x8fa400c4  lw          $a0, 0xC4($sp)
    ctx->pc = 0x3e4148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x3e414c: 0x27a50014  addiu       $a1, $sp, 0x14
    ctx->pc = 0x3e414cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x3e4150: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3e4150u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4154: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x3e4154u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x3e4158: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3e4158u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e415c: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3E415Cu;
    SET_GPR_U32(ctx, 31, 0x3E4164u);
    ctx->pc = 0x3E4160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E415Cu;
    // 0x3e4160: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3E415Cu, 0x3E4164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4164u;
label_3e4164:
    // 0x3e4164: 0x8fa400c8  lw          $a0, 0xC8($sp)
    ctx->pc = 0x3e4164u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x3e4168: 0x27a50038  addiu       $a1, $sp, 0x38
    ctx->pc = 0x3e4168u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x3e416c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3e416cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4170: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x3e4170u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x3e4174: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3e4174u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4178: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3E4178u;
    SET_GPR_U32(ctx, 31, 0x3E4180u);
    ctx->pc = 0x3E417Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4178u;
    // 0x3e417c: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3E4178u, 0x3E4180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4180u;
label_3e4180:
    // 0x3e4180: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x3e4180u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x3e4184: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x3e4184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x3e4188: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3e4188u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e418c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x3e418cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3e4190: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3e4190u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4194: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3E4194u;
    SET_GPR_U32(ctx, 31, 0x3E419Cu);
    ctx->pc = 0x3E4198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4194u;
    // 0x3e4198: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3E4194u, 0x3E419Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E419Cu;
label_3e419c:
    // 0x3e419c: 0x8fa400cc  lw          $a0, 0xCC($sp)
    ctx->pc = 0x3e419cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x3e41a0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3e41a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e41a4: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x3e41a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x3e41a8: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x3e41a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x3e41ac: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3e41acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e41b0: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3E41B0u;
    SET_GPR_U32(ctx, 31, 0x3E41B8u);
    ctx->pc = 0x3E41B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E41B0u;
    // 0x3e41b4: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3E41B0u, 0x3E41B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E41B8u;
label_3e41b8:
    // 0x3e41b8: 0x83a40090  lb          $a0, 0x90($sp)
    ctx->pc = 0x3e41b8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3e41bc: 0x27b10090  addiu       $s1, $sp, 0x90
    ctx->pc = 0x3e41bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x3e41c0: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x3E41C0u;
    {
        const bool branch_taken_0x3e41c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E41C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E41C0u;
        // 0x3e41c4: 0x93a50090  lbu         $a1, 0x90($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e41c0) {
            ctx->pc = 0x3E4224u;
            goto label_3e4224;
        }
    }
    ctx->pc = 0x3E41C8u;
    // 0x3e41c8: 0x93a30091  lbu         $v1, 0x91($sp)
    ctx->pc = 0x3e41c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 145)));
    // 0x3e41cc: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x3e41ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x3e41d0: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x3e41d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x3e41d4: 0x31603  sra         $v0, $v1, 24
    ctx->pc = 0x3e41d4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 24));
    // 0x3e41d8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3e41d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x3e41dc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x3e41dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x3e41e0: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x3e41e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3e41e4: 0x28420061  slti        $v0, $v0, 0x61
    ctx->pc = 0x3e41e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)97) ? 1 : 0);
    // 0x3e41e8: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x3E41E8u;
    {
        const bool branch_taken_0x3e41e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e41e8) {
            ctx->pc = 0x3E41ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E41E8u;
            // 0x3e41ec: 0x83a30090  lb          $v1, 0x90($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E4228u;
            goto label_3e4228;
        }
    }
    ctx->pc = 0x3E41F0u;
    // 0x3e41f0: 0x31603  sra         $v0, $v1, 24
    ctx->pc = 0x3e41f0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 24));
    // 0x3e41f4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3e41f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x3e41f8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x3e41f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x3e41fc: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x3e41fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3e4200: 0x2842007b  slti        $v0, $v0, 0x7B
    ctx->pc = 0x3e4200u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)123) ? 1 : 0);
    // 0x3e4204: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3E4204u;
    {
        const bool branch_taken_0x3e4204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E4208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4204u;
        // 0x3e4208: 0x31603  sra         $v0, $v1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4204) {
            ctx->pc = 0x3E4224u;
            goto label_3e4224;
        }
    }
    ctx->pc = 0x3E420Cu;
    // 0x3e420c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3e420cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x3e4210: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x3e4210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x3e4214: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x3e4214u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3e4218: 0x561024  and         $v0, $v0, $s6
    ctx->pc = 0x3e4218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 22));
    // 0x3e421c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x3E421Cu;
    {
        const bool branch_taken_0x3e421c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E4220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E421Cu;
        // 0x3e4220: 0x21a00  sll         $v1, $v0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e421c) {
            ctx->pc = 0x3E4250u;
            goto label_3e4250;
        }
    }
    ctx->pc = 0x3E4224u;
label_3e4224:
    // 0x3e4224: 0x83a30090  lb          $v1, 0x90($sp)
    ctx->pc = 0x3e4224u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
label_3e4228:
    // 0x3e4228: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x3E4228u;
    {
        const bool branch_taken_0x3e4228 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E422Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4228u;
        // 0x3e422c: 0x93a50090  lbu         $a1, 0x90($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4228) {
            ctx->pc = 0x3E424Cu;
            goto label_3e424c;
        }
    }
    ctx->pc = 0x3E4230u;
    // 0x3e4230: 0x93a20091  lbu         $v0, 0x91($sp)
    ctx->pc = 0x3e4230u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 145)));
    // 0x3e4234: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x3e4234u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x3e4238: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x3e4238u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x3e423c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x3e423cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x3e4240: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3e4240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3e4244: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3E4244u;
    {
        const bool branch_taken_0x3e4244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E4248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4244u;
        // 0x3e4248: 0x3043ff00  andi        $v1, $v0, 0xFF00 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65280);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4244) {
            ctx->pc = 0x3E4250u;
            goto label_3e4250;
        }
    }
    ctx->pc = 0x3E424Cu;
label_3e424c:
    // 0x3e424c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x3e424cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3e4250:
    // 0x3e4250: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x3E4250u;
    {
        const bool branch_taken_0x3e4250 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E4254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4250u;
        // 0x3e4254: 0x93a40091  lbu         $a0, 0x91($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 145)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4250) {
            ctx->pc = 0x3E4278u;
            goto label_3e4278;
        }
    }
    ctx->pc = 0x3E4258u;
    // 0x3e4258: 0x28820061  slti        $v0, $a0, 0x61
    ctx->pc = 0x3e4258u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)97) ? 1 : 0);
    // 0x3e425c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3E425Cu;
    {
        const bool branch_taken_0x3e425c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E4260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E425Cu;
        // 0x3e4260: 0x51600  sll         $v0, $a1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e425c) {
            ctx->pc = 0x3E427Cu;
            goto label_3e427c;
        }
    }
    ctx->pc = 0x3E4264u;
    // 0x3e4264: 0x2882007b  slti        $v0, $a0, 0x7B
    ctx->pc = 0x3e4264u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)123) ? 1 : 0);
    // 0x3e4268: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E4268u;
    {
        const bool branch_taken_0x3e4268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E426Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4268u;
        // 0x3e426c: 0x961024  and         $v0, $a0, $s6 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4268) {
            ctx->pc = 0x3E4278u;
            goto label_3e4278;
        }
    }
    ctx->pc = 0x3E4270u;
    // 0x3e4270: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3E4270u;
    {
        const bool branch_taken_0x3e4270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E4274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4270u;
        // 0x3e4274: 0x621825  or          $v1, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4270) {
            ctx->pc = 0x3E4294u;
            goto label_3e4294;
        }
    }
    ctx->pc = 0x3E4278u;
label_3e4278:
    // 0x3e4278: 0x51600  sll         $v0, $a1, 24
    ctx->pc = 0x3e4278u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
label_3e427c:
    // 0x3e427c: 0x22603  sra         $a0, $v0, 24
    ctx->pc = 0x3e427cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
    // 0x3e4280: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E4280u;
    {
        const bool branch_taken_0x3e4280 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E4284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4280u;
        // 0x3e4284: 0x93a20091  lbu         $v0, 0x91($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 145)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4280) {
            ctx->pc = 0x3E4290u;
            goto label_3e4290;
        }
    }
    ctx->pc = 0x3E4288u;
    // 0x3e4288: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3E4288u;
    {
        const bool branch_taken_0x3e4288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E428Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4288u;
        // 0x3e428c: 0x621825  or          $v1, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4288) {
            ctx->pc = 0x3E4294u;
            goto label_3e4294;
        }
    }
    ctx->pc = 0x3E4290u;
label_3e4290:
    // 0x3e4290: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x3e4290u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_3e4294:
    // 0x3e4294: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3e4294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3e4298: 0x8fa400d4  lw          $a0, 0xD4($sp)
    ctx->pc = 0x3e4298u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x3e429c: 0x245012c8  addiu       $s0, $v0, 0x12C8
    ctx->pc = 0x3e429cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4808));
    // 0x3e42a0: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x3e42a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x3e42a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3e42a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e42a8: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x3e42a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x3e42ac: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3e42acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e42b0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3e42b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e42b4: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3E42B4u;
    SET_GPR_U32(ctx, 31, 0x3E42BCu);
    ctx->pc = 0x3E42B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E42B4u;
    // 0x3e42b8: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3E42B4u, 0x3E42BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E42BCu;
label_3e42bc:
    // 0x3e42bc: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3E42BCu;
    {
        const bool branch_taken_0x3e42bc = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x3E42C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E42BCu;
        // 0x3e42c0: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e42bc) {
            ctx->pc = 0x3E42D4u;
            goto label_3e42d4;
        }
    }
    ctx->pc = 0x3E42C4u;
    // 0x3e42c4: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x3E42C4u;
    SET_GPR_U32(ctx, 31, 0x3E42CCu);
    ctx->pc = 0x3E42C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E42C4u;
    // 0x3e42c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3E42C4u, 0x3E42CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E42CCu;
label_3e42cc:
    // 0x3e42cc: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x3e42ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x3e42d0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x3e42d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_3e42d4:
    // 0x3e42d4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3e42d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e42d8: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x3e42d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x3e42dc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3e42dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e42e0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3e42e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e42e4: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3E42E4u;
    SET_GPR_U32(ctx, 31, 0x3E42ECu);
    ctx->pc = 0x3E42E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E42E4u;
    // 0x3e42e8: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3E42E4u, 0x3E42ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E42ECu;
label_3e42ec:
    // 0x3e42ec: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3E42ECu;
    {
        const bool branch_taken_0x3e42ec = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x3E42F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E42ECu;
        // 0x3e42f0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e42ec) {
            ctx->pc = 0x3E4304u;
            goto label_3e4304;
        }
    }
    ctx->pc = 0x3E42F4u;
    // 0x3e42f4: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x3E42F4u;
    SET_GPR_U32(ctx, 31, 0x3E42FCu);
    ctx->pc = 0x3E42F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E42F4u;
    // 0x3e42f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3E42F4u, 0x3E42FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E42FCu;
label_3e42fc:
    // 0x3e42fc: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x3e42fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x3e4300: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3e4300u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3e4304:
    // 0x3e4304: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3e4304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4308: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3e4308u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e430c: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x3e430cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x3e4310: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3e4310u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4314: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3E4314u;
    SET_GPR_U32(ctx, 31, 0x3E431Cu);
    ctx->pc = 0x3E4318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4314u;
    // 0x3e4318: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3E4314u, 0x3E431Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E431Cu;
label_3e431c:
    // 0x3e431c: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3E431Cu;
    {
        const bool branch_taken_0x3e431c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x3E4320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E431Cu;
        // 0x3e4320: 0x24020060  addiu       $v0, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e431c) {
            ctx->pc = 0x3E4334u;
            goto label_3e4334;
        }
    }
    ctx->pc = 0x3E4324u;
    // 0x3e4324: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x3E4324u;
    SET_GPR_U32(ctx, 31, 0x3E432Cu);
    ctx->pc = 0x3E4328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4324u;
    // 0x3e4328: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3E4324u, 0x3E432Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E432Cu;
label_3e432c:
    // 0x3e432c: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x3e432cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x3e4330: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x3e4330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_3e4334:
    // 0x3e4334: 0x2421818  mult        $v1, $s2, $v0
    ctx->pc = 0x3e4334u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3e4338: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x3e4338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x3e433c: 0x244210e4  addiu       $v0, $v0, 0x10E4
    ctx->pc = 0x3e433cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4324));
    // 0x3e4340: 0x30430007  andi        $v1, $v0, 0x7
    ctx->pc = 0x3e4340u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x3e4344: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x3E4344u;
    {
        const bool branch_taken_0x3e4344 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E4348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4344u;
        // 0x3e4348: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4344) {
            ctx->pc = 0x3E43A4u;
            goto label_3e43a4;
        }
    }
    ctx->pc = 0x3E434Cu;
    // 0x3e434c: 0x26480001  addiu       $t0, $s2, 0x1
    ctx->pc = 0x3e434cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_3e4350:
    // 0x3e4350: 0x68850007  ldl         $a1, 0x7($a0)
    ctx->pc = 0x3e4350u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3e4354: 0x6c850000  ldr         $a1, 0x0($a0)
    ctx->pc = 0x3e4354u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3e4358: 0x6886000f  ldl         $a2, 0xF($a0)
    ctx->pc = 0x3e4358u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3e435c: 0x6c860008  ldr         $a2, 0x8($a0)
    ctx->pc = 0x3e435cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3e4360: 0x68870017  ldl         $a3, 0x17($a0)
    ctx->pc = 0x3e4360u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x3e4364: 0x6c870010  ldr         $a3, 0x10($a0)
    ctx->pc = 0x3e4364u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x3e4368: 0x6883001f  ldl         $v1, 0x1F($a0)
    ctx->pc = 0x3e4368u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x3e436c: 0x6c830018  ldr         $v1, 0x18($a0)
    ctx->pc = 0x3e436cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x3e4370: 0xb0450007  sdl         $a1, 0x7($v0)
    ctx->pc = 0x3e4370u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e4374: 0xb4450000  sdr         $a1, 0x0($v0)
    ctx->pc = 0x3e4374u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e4378: 0xb046000f  sdl         $a2, 0xF($v0)
    ctx->pc = 0x3e4378u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e437c: 0xb4460008  sdr         $a2, 0x8($v0)
    ctx->pc = 0x3e437cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e4380: 0xb0470017  sdl         $a3, 0x17($v0)
    ctx->pc = 0x3e4380u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e4384: 0xb4470010  sdr         $a3, 0x10($v0)
    ctx->pc = 0x3e4384u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e4388: 0xb043001f  sdl         $v1, 0x1F($v0)
    ctx->pc = 0x3e4388u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e438c: 0xb4430018  sdr         $v1, 0x18($v0)
    ctx->pc = 0x3e438cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e4390: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x3e4390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x3e4394: 0x1495ffee  bne         $a0, $s5, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3E4394u;
    {
        const bool branch_taken_0x3e4394 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 21));
        ctx->pc = 0x3E4398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4394u;
        // 0x3e4398: 0x24420020  addiu       $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4394) {
            ctx->pc = 0x3E4350u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e4350;
        }
    }
    ctx->pc = 0x3E439Cu;
    // 0x3e439c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x3E439Cu;
    {
        const bool branch_taken_0x3e439c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E43A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E439Cu;
        // 0x3e43a0: 0x8e6236c4  lw          $v0, 0x36C4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 14020)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e439c) {
            ctx->pc = 0x3E43D8u;
            goto label_3e43d8;
        }
    }
    ctx->pc = 0x3E43A4u;
label_3e43a4:
    // 0x3e43a4: 0x26480001  addiu       $t0, $s2, 0x1
    ctx->pc = 0x3e43a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_3e43a8:
    // 0x3e43a8: 0xdc850000  ld          $a1, 0x0($a0)
    ctx->pc = 0x3e43a8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3e43ac: 0xdc860008  ld          $a2, 0x8($a0)
    ctx->pc = 0x3e43acu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x3e43b0: 0xdc870010  ld          $a3, 0x10($a0)
    ctx->pc = 0x3e43b0u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x3e43b4: 0xdc830018  ld          $v1, 0x18($a0)
    ctx->pc = 0x3e43b4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x3e43b8: 0xfc450000  sd          $a1, 0x0($v0)
    ctx->pc = 0x3e43b8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 5));
    // 0x3e43bc: 0xfc460008  sd          $a2, 0x8($v0)
    ctx->pc = 0x3e43bcu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 6));
    // 0x3e43c0: 0xfc470010  sd          $a3, 0x10($v0)
    ctx->pc = 0x3e43c0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 7));
    // 0x3e43c4: 0xfc430018  sd          $v1, 0x18($v0)
    ctx->pc = 0x3e43c4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 3));
    // 0x3e43c8: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x3e43c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x3e43cc: 0x1495fff6  bne         $a0, $s5, . + 4 + (-0xA << 2)
    ctx->pc = 0x3E43CCu;
    {
        const bool branch_taken_0x3e43cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 21));
        ctx->pc = 0x3E43D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E43CCu;
        // 0x3e43d0: 0x24420020  addiu       $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e43cc) {
            ctx->pc = 0x3E43A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e43a8;
        }
    }
    ctx->pc = 0x3E43D4u;
    // 0x3e43d4: 0x8e6236c4  lw          $v0, 0x36C4($s3)
    ctx->pc = 0x3e43d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 14020)));
label_3e43d8:
    // 0x3e43d8: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x3e43d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e43dc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x3e43dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e43e0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3e43e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3e43e4: 0xae6236c4  sw          $v0, 0x36C4($s3)
    ctx->pc = 0x3e43e4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 14020), GPR_U32(ctx, 2));
label_3e43e8:
    // 0x3e43e8: 0x2a420065  slti        $v0, $s2, 0x65
    ctx->pc = 0x3e43e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x3e43ec: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3E43ECu;
    {
        const bool branch_taken_0x3e43ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E43F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E43ECu;
        // 0x3e43f0: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e43ec) {
            ctx->pc = 0x3E4428u;
            goto label_3e4428;
        }
    }
    ctx->pc = 0x3E43F4u;
    // 0x3e43f4: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x3e43f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x3e43f8: 0x24511190  addiu       $s1, $v0, 0x1190
    ctx->pc = 0x3e43f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4496));
    // 0x3e43fc: 0x8fa400c0  lw          $a0, 0xC0($sp)
    ctx->pc = 0x3e43fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x3e4400: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3e4400u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4404: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x3e4404u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x3e4408: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3e4408u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e440c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3e440cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4410: 0x2409002c  addiu       $t1, $zero, 0x2C
    ctx->pc = 0x3e4410u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x3e4414: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3E4414u;
    SET_GPR_U32(ctx, 31, 0x3E441Cu);
    ctx->pc = 0x3E4418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4414u;
    // 0x3e4418: 0x200a82d  daddu       $s5, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3E4414u, 0x3E441Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E441Cu;
label_3e441c:
    // 0x3e441c: 0x83a30060  lb          $v1, 0x60($sp)
    ctx->pc = 0x3e441cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3e4420: 0x1460ff47  bnez        $v1, . + 4 + (-0xB9 << 2)
    ctx->pc = 0x3E4420u;
    {
        const bool branch_taken_0x3e4420 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E4424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4420u;
        // 0x3e4424: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4420) {
            ctx->pc = 0x3E4140u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e4140;
        }
    }
    ctx->pc = 0x3E4428u;
label_3e4428:
    // 0x3e4428: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x3e4428u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e442c: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x3e442cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x3e4430: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x3e4430u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x3e4434: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x3e4434u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x3e4438: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x3e4438u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x3e443c: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x3e443cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x3e4440: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x3e4440u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x3e4444: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x3e4444u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3e4448: 0x7bb70100  lq          $s7, 0x100($sp)
    ctx->pc = 0x3e4448u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3e444c: 0x7bbe00f0  lq          $fp, 0xF0($sp)
    ctx->pc = 0x3e444cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x3e4450: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x3e4450u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x3e4454: 0x3e00008  jr          $ra
    ctx->pc = 0x3E4454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E4458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4454u;
        // 0x3e4458: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E4454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E445Cu;
    // 0x3e445c: 0x0  nop
    ctx->pc = 0x3e445cu;
    // NOP
}
