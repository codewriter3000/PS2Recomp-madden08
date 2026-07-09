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

// Function: FUN_006891e0
// Address: 0x6891e0 - 0x6893b0
void FUN_006891e0_0x6891e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006891e0_0x6891e0");
#endif

    switch (ctx->pc) {
        case 0x68921cu: goto label_68921c;
        case 0x689230u: goto label_689230;
        case 0x689244u: goto label_689244;
        case 0x689258u: goto label_689258;
        case 0x68926cu: goto label_68926c;
        case 0x689280u: goto label_689280;
        case 0x689294u: goto label_689294;
        case 0x6892a8u: goto label_6892a8;
        case 0x6892bcu: goto label_6892bc;
        case 0x6892d0u: goto label_6892d0;
        case 0x6892e4u: goto label_6892e4;
        case 0x6892f8u: goto label_6892f8;
        case 0x68930cu: goto label_68930c;
        case 0x689320u: goto label_689320;
        case 0x689334u: goto label_689334;
        case 0x689348u: goto label_689348;
        case 0x68935cu: goto label_68935c;
        case 0x689370u: goto label_689370;
        case 0x689384u: goto label_689384;
        case 0x689398u: goto label_689398;
        default: break;
    }

    ctx->pc = 0x6891e0u;

    // 0x6891e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6891e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6891e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6891e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6891e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6891e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6891ec: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6891ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6891f0: 0x2411007c  addiu       $s1, $zero, 0x7C
    ctx->pc = 0x6891f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x6891f4: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x6891f4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6891f8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6891f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6891fc: 0x2518818  mult        $s1, $s2, $s1
    ctx->pc = 0x6891fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x689200: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x689200u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x689204: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x689204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x689208: 0x2610b4d0  addiu       $s0, $s0, -0x4B30
    ctx->pc = 0x689208u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948048));
    // 0x68920c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x68920cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689210: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x689210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x689214: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x689214u;
    SET_GPR_U32(ctx, 31, 0x68921Cu);
    ctx->pc = 0x689218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689214u;
    // 0x689218: 0x94460010  lhu         $a2, 0x10($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x689214u, 0x68921Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68921Cu;
label_68921c:
    // 0x68921c: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x68921cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x689220: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x689220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689224: 0x94460014  lhu         $a2, 0x14($v0)
    ctx->pc = 0x689224u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x689228: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x689228u;
    SET_GPR_U32(ctx, 31, 0x689230u);
    ctx->pc = 0x68922Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689228u;
    // 0x68922c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x689228u, 0x689230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689230u;
label_689230:
    // 0x689230: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x689230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x689234: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x689234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689238: 0x94460024  lhu         $a2, 0x24($v0)
    ctx->pc = 0x689238u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x68923c: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x68923Cu;
    SET_GPR_U32(ctx, 31, 0x689244u);
    ctx->pc = 0x689240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68923Cu;
    // 0x689240: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x68923Cu, 0x689244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689244u;
label_689244:
    // 0x689244: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x689244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x689248: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x689248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68924c: 0x94460028  lhu         $a2, 0x28($v0)
    ctx->pc = 0x68924cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x689250: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x689250u;
    SET_GPR_U32(ctx, 31, 0x689258u);
    ctx->pc = 0x689254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689250u;
    // 0x689254: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x689250u, 0x689258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689258u;
label_689258:
    // 0x689258: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x689258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x68925c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x68925cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689260: 0x9446002c  lhu         $a2, 0x2C($v0)
    ctx->pc = 0x689260u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x689264: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x689264u;
    SET_GPR_U32(ctx, 31, 0x68926Cu);
    ctx->pc = 0x689268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689264u;
    // 0x689268: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x689264u, 0x68926Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68926Cu;
label_68926c:
    // 0x68926c: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x68926cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x689270: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x689270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689274: 0x94460030  lhu         $a2, 0x30($v0)
    ctx->pc = 0x689274u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x689278: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x689278u;
    SET_GPR_U32(ctx, 31, 0x689280u);
    ctx->pc = 0x68927Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689278u;
    // 0x68927c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x689278u, 0x689280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689280u;
label_689280:
    // 0x689280: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x689280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x689284: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x689284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689288: 0x94460034  lhu         $a2, 0x34($v0)
    ctx->pc = 0x689288u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x68928c: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x68928Cu;
    SET_GPR_U32(ctx, 31, 0x689294u);
    ctx->pc = 0x689290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68928Cu;
    // 0x689290: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x68928Cu, 0x689294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689294u;
label_689294:
    // 0x689294: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x689294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x689298: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x689298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68929c: 0x94460038  lhu         $a2, 0x38($v0)
    ctx->pc = 0x68929cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x6892a0: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x6892A0u;
    SET_GPR_U32(ctx, 31, 0x6892A8u);
    ctx->pc = 0x6892A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6892A0u;
    // 0x6892a4: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x6892A0u, 0x6892A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6892A8u;
label_6892a8:
    // 0x6892a8: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x6892a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x6892ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6892acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6892b0: 0x9446003c  lhu         $a2, 0x3C($v0)
    ctx->pc = 0x6892b0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x6892b4: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x6892B4u;
    SET_GPR_U32(ctx, 31, 0x6892BCu);
    ctx->pc = 0x6892B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6892B4u;
    // 0x6892b8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x6892B4u, 0x6892BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6892BCu;
label_6892bc:
    // 0x6892bc: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x6892bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x6892c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6892c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6892c4: 0x94460040  lhu         $a2, 0x40($v0)
    ctx->pc = 0x6892c4u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x6892c8: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x6892C8u;
    SET_GPR_U32(ctx, 31, 0x6892D0u);
    ctx->pc = 0x6892CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6892C8u;
    // 0x6892cc: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x6892C8u, 0x6892D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6892D0u;
label_6892d0:
    // 0x6892d0: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x6892d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x6892d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6892d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6892d8: 0x94460044  lhu         $a2, 0x44($v0)
    ctx->pc = 0x6892d8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x6892dc: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x6892DCu;
    SET_GPR_U32(ctx, 31, 0x6892E4u);
    ctx->pc = 0x6892E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6892DCu;
    // 0x6892e0: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x6892DCu, 0x6892E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6892E4u;
label_6892e4:
    // 0x6892e4: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x6892e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x6892e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6892e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6892ec: 0x94460048  lhu         $a2, 0x48($v0)
    ctx->pc = 0x6892ecu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x6892f0: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x6892F0u;
    SET_GPR_U32(ctx, 31, 0x6892F8u);
    ctx->pc = 0x6892F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6892F0u;
    // 0x6892f4: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x6892F0u, 0x6892F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6892F8u;
label_6892f8:
    // 0x6892f8: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x6892f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x6892fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6892fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689300: 0x9446004c  lhu         $a2, 0x4C($v0)
    ctx->pc = 0x689300u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x689304: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x689304u;
    SET_GPR_U32(ctx, 31, 0x68930Cu);
    ctx->pc = 0x689308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689304u;
    // 0x689308: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x689304u, 0x68930Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68930Cu;
label_68930c:
    // 0x68930c: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x68930cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x689310: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x689310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689314: 0x94460050  lhu         $a2, 0x50($v0)
    ctx->pc = 0x689314u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x689318: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x689318u;
    SET_GPR_U32(ctx, 31, 0x689320u);
    ctx->pc = 0x68931Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689318u;
    // 0x68931c: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x689318u, 0x689320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689320u;
label_689320:
    // 0x689320: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x689320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x689324: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x689324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689328: 0x94460054  lhu         $a2, 0x54($v0)
    ctx->pc = 0x689328u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 84)));
    // 0x68932c: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x68932Cu;
    SET_GPR_U32(ctx, 31, 0x689334u);
    ctx->pc = 0x689330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68932Cu;
    // 0x689330: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x68932Cu, 0x689334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689334u;
label_689334:
    // 0x689334: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x689334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x689338: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x689338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68933c: 0x94460058  lhu         $a2, 0x58($v0)
    ctx->pc = 0x68933cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x689340: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x689340u;
    SET_GPR_U32(ctx, 31, 0x689348u);
    ctx->pc = 0x689344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689340u;
    // 0x689344: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x689340u, 0x689348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689348u;
label_689348:
    // 0x689348: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x689348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x68934c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x68934cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689350: 0x9446005c  lhu         $a2, 0x5C($v0)
    ctx->pc = 0x689350u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 92)));
    // 0x689354: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x689354u;
    SET_GPR_U32(ctx, 31, 0x68935Cu);
    ctx->pc = 0x689358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689354u;
    // 0x689358: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x689354u, 0x68935Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68935Cu;
label_68935c:
    // 0x68935c: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x68935cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x689360: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x689360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689364: 0x94460060  lhu         $a2, 0x60($v0)
    ctx->pc = 0x689364u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x689368: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x689368u;
    SET_GPR_U32(ctx, 31, 0x689370u);
    ctx->pc = 0x68936Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689368u;
    // 0x68936c: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x689368u, 0x689370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689370u;
label_689370:
    // 0x689370: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x689370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x689374: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x689374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689378: 0x94460064  lhu         $a2, 0x64($v0)
    ctx->pc = 0x689378u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 100)));
    // 0x68937c: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x68937Cu;
    SET_GPR_U32(ctx, 31, 0x689384u);
    ctx->pc = 0x689380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68937Cu;
    // 0x689380: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x68937Cu, 0x689384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689384u;
label_689384:
    // 0x689384: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x689384u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x689388: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x689388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68938c: 0x96060068  lhu         $a2, 0x68($s0)
    ctx->pc = 0x68938cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x689390: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x689390u;
    SET_GPR_U32(ctx, 31, 0x689398u);
    ctx->pc = 0x689394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689390u;
    // 0x689394: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x689390u, 0x689398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689398u;
label_689398:
    // 0x689398: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x689398u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68939c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x68939cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6893a0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6893a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6893a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6893a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6893a8: 0x3e00008  jr          $ra
    ctx->pc = 0x6893A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6893ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6893A8u;
        // 0x6893ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6893A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6893B0u;
}
