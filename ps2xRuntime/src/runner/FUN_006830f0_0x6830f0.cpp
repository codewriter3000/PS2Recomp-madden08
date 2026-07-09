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

// Function: FUN_006830f0
// Address: 0x6830f0 - 0x683248
void FUN_006830f0_0x6830f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006830f0_0x6830f0");
#endif

    switch (ctx->pc) {
        case 0x683120u: goto label_683120;
        case 0x68316cu: goto label_68316c;
        case 0x683178u: goto label_683178;
        case 0x68318cu: goto label_68318c;
        case 0x6831a0u: goto label_6831a0;
        case 0x6831b8u: goto label_6831b8;
        case 0x6831dcu: goto label_6831dc;
        case 0x6831e8u: goto label_6831e8;
        case 0x6831fcu: goto label_6831fc;
        case 0x683210u: goto label_683210;
        case 0x683228u: goto label_683228;
        default: break;
    }

    ctx->pc = 0x6830f0u;

    // 0x6830f0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6830f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6830f4: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6830f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x6830f8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6830f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6830fc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6830fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683100: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x683100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x683104: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x683104u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683108: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x683108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x68310c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x68310cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683110: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x683110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x683114: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x683114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x683118: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x683118u;
    SET_GPR_U32(ctx, 31, 0x683120u);
    ctx->pc = 0x68311Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683118u;
    // 0x68311c: 0x24040074  addiu       $a0, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x683118u, 0x683120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683120u;
label_683120:
    // 0x683120: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x683120u;
    {
        const bool branch_taken_0x683120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x683124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683120u;
        // 0x683124: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683120) {
            ctx->pc = 0x683228u;
            goto label_683228;
        }
    }
    ctx->pc = 0x683128u;
    // 0x683128: 0x92060008  lbu         $a2, 0x8($s0)
    ctx->pc = 0x683128u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x68312c: 0x24429cd0  addiu       $v0, $v0, -0x6330
    ctx->pc = 0x68312cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941904));
    // 0x683130: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x683130u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x683134: 0x8c450020  lw          $a1, 0x20($v0)
    ctx->pc = 0x683134u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x683138: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x683138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x68313c: 0x8c44001c  lw          $a0, 0x1C($v0)
    ctx->pc = 0x68313cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x683140: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x683140u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x683144: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x683144u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x683148: 0x10d4001b  beq         $a2, $s4, . + 4 + (0x1B << 2)
    ctx->pc = 0x683148u;
    {
        const bool branch_taken_0x683148 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 20));
        ctx->pc = 0x68314Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683148u;
        // 0x68314c: 0xafa5000c  sw          $a1, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683148) {
            ctx->pc = 0x6831B8u;
            goto label_6831b8;
        }
    }
    ctx->pc = 0x683150u;
    // 0x683150: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x683150u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x683154: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x683154u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x683158: 0x8c71ad70  lw          $s1, -0x5290($v1)
    ctx->pc = 0x683158u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x86AD70u));
    // 0x68315c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x68315cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683160: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x683160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x683164: 0xc1a0b5a  jal         func_682D68
    ctx->pc = 0x683164u;
    SET_GPR_U32(ctx, 31, 0x68316Cu);
    ctx->pc = 0x683168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683164u;
    // 0x683168: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682D68u, 0x683164u, 0x68316Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68316Cu;
label_68316c:
    // 0x68316c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x68316cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x683170: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x683170u;
    SET_GPR_U32(ctx, 31, 0x683178u);
    ctx->pc = 0x683174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683170u;
    // 0x683174: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x683170u, 0x683178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683178u;
label_683178:
    // 0x683178: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x683178u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x68317c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x68317cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683180: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x683180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683184: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x683184u;
    SET_GPR_U32(ctx, 31, 0x68318Cu);
    ctx->pc = 0x683188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683184u;
    // 0x683188: 0x26060001  addiu       $a2, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x683184u, 0x68318Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68318Cu;
label_68318c:
    // 0x68318c: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x68318cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x683190: 0xafb00024  sw          $s0, 0x24($sp)
    ctx->pc = 0x683190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 16));
    // 0x683194: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x683194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x683198: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x683198u;
    SET_GPR_U32(ctx, 31, 0x6831A0u);
    ctx->pc = 0x68319Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683198u;
    // 0x68319c: 0xafb20028  sw          $s2, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x683198u, 0x6831A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6831A0u;
label_6831a0:
    // 0x6831a0: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x6831a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x6831a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6831a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6831a8: 0x34a5005c  ori         $a1, $a1, 0x5C
    ctx->pc = 0x6831a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)92);
    // 0x6831ac: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x6831acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6831b0: 0xc1fa440  jal         func_7E9100
    ctx->pc = 0x6831B0u;
    SET_GPR_U32(ctx, 31, 0x6831B8u);
    ctx->pc = 0x6831B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6831B0u;
    // 0x6831b4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9100u, 0x6831B0u, 0x6831B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6831B8u;
label_6831b8:
    // 0x6831b8: 0x92620008  lbu         $v0, 0x8($s3)
    ctx->pc = 0x6831b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x6831bc: 0x1054001a  beq         $v0, $s4, . + 4 + (0x1A << 2)
    ctx->pc = 0x6831BCu;
    {
        const bool branch_taken_0x6831bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x6831C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6831BCu;
        // 0x6831c0: 0x3c030087  lui         $v1, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6831bc) {
            ctx->pc = 0x683228u;
            goto label_683228;
        }
    }
    ctx->pc = 0x6831C4u;
    // 0x6831c4: 0x92620001  lbu         $v0, 0x1($s3)
    ctx->pc = 0x6831c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x6831c8: 0x8c71ad74  lw          $s1, -0x528C($v1)
    ctx->pc = 0x6831c8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294946164)));
    // 0x6831cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6831ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6831d0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6831d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6831d4: 0xc1a0b5a  jal         func_682D68
    ctx->pc = 0x6831D4u;
    SET_GPR_U32(ctx, 31, 0x6831DCu);
    ctx->pc = 0x6831D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6831D4u;
    // 0x6831d8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682D68u, 0x6831D4u, 0x6831DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6831DCu;
label_6831dc:
    // 0x6831dc: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x6831dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x6831e0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x6831E0u;
    SET_GPR_U32(ctx, 31, 0x6831E8u);
    ctx->pc = 0x6831E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6831E0u;
    // 0x6831e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x6831E0u, 0x6831E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6831E8u;
label_6831e8:
    // 0x6831e8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x6831e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6831ec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6831ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6831f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6831f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6831f4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6831F4u;
    SET_GPR_U32(ctx, 31, 0x6831FCu);
    ctx->pc = 0x6831F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6831F4u;
    // 0x6831f8: 0x26060001  addiu       $a2, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6831F4u, 0x6831FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6831FCu;
label_6831fc:
    // 0x6831fc: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x6831fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x683200: 0xafb20028  sw          $s2, 0x28($sp)
    ctx->pc = 0x683200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 18));
    // 0x683204: 0xafb00024  sw          $s0, 0x24($sp)
    ctx->pc = 0x683204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 16));
    // 0x683208: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x683208u;
    SET_GPR_U32(ctx, 31, 0x683210u);
    ctx->pc = 0x68320Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683208u;
    // 0x68320c: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x683208u, 0x683210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683210u;
label_683210:
    // 0x683210: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x683210u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x683214: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x683214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683218: 0x34a5005c  ori         $a1, $a1, 0x5C
    ctx->pc = 0x683218u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)92);
    // 0x68321c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x68321cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x683220: 0xc1fa440  jal         func_7E9100
    ctx->pc = 0x683220u;
    SET_GPR_U32(ctx, 31, 0x683228u);
    ctx->pc = 0x683224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683220u;
    // 0x683224: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9100u, 0x683220u, 0x683228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683228u;
label_683228:
    // 0x683228: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x683228u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x68322c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x68322cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x683230: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x683230u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x683234: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x683234u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x683238: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x683238u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x68323c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x68323cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x683240: 0x3e00008  jr          $ra
    ctx->pc = 0x683240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x683244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683240u;
        // 0x683244: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x683240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x683248u;
}
