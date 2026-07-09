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

// Function: sub_0053B0E0
// Address: 0x53b0e0 - 0x53b208
void sub_0053B0E0_0x53b0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053B0E0_0x53b0e0");
#endif

    switch (ctx->pc) {
        case 0x53b148u: goto label_53b148;
        case 0x53b158u: goto label_53b158;
        case 0x53b164u: goto label_53b164;
        case 0x53b178u: goto label_53b178;
        case 0x53b184u: goto label_53b184;
        case 0x53b18cu: goto label_53b18c;
        case 0x53b198u: goto label_53b198;
        case 0x53b1a4u: goto label_53b1a4;
        case 0x53b1b0u: goto label_53b1b0;
        case 0x53b1c0u: goto label_53b1c0;
        case 0x53b1dcu: goto label_53b1dc;
        default: break;
    }

    ctx->pc = 0x53b0e0u;

    // 0x53b0e0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x53b0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x53b0e4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x53b0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x53b0e8: 0x9042275d  lbu         $v0, 0x275D($v0)
    ctx->pc = 0x53b0e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x91275Du));
    // 0x53b0ec: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x53b0ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x53b0f0: 0x24030b70  addiu       $v1, $zero, 0xB70
    ctx->pc = 0x53b0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2928));
    // 0x53b0f4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x53b0f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b0f8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x53b0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x53b0fc: 0x2631818  mult        $v1, $s3, $v1
    ctx->pc = 0x53b0fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x53b100: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x53b100u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x53b104: 0x8e102758  lw          $s0, 0x2758($s0)
    ctx->pc = 0x53b104u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x912758u));
    // 0x53b108: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x53b108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x53b10c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x53b10cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x53b110: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x53b110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x53b114: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x53b114u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x53b118: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x53b118u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b11c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x53b11cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x53b120: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x53b120u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x53b124: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x53b124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x53b128: 0x26110400  addiu       $s1, $s0, 0x400
    ctx->pc = 0x53b128u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1024));
    // 0x53b12c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x53b12cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x53b130: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x53b130u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x53b134: 0xa022275d  sb          $v0, 0x275D($at)
    ctx->pc = 0x53b134u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x91275Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91275Du, _value); } while (0);
    // 0x53b138: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x53b138u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x53b13c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53b13cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b140: 0xc1e957e  jal         func_7A55F8
    ctx->pc = 0x53B140u;
    SET_GPR_U32(ctx, 31, 0x53B148u);
    ctx->pc = 0x53B144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B140u;
    // 0x53b144: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A55F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A55F8u, 0x53B140u, 0x53B148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B148u;
label_53b148:
    // 0x53b148: 0x26120790  addiu       $s2, $s0, 0x790
    ctx->pc = 0x53b148u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1936));
    // 0x53b14c: 0x2605040c  addiu       $a1, $s0, 0x40C
    ctx->pc = 0x53b14cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1036));
    // 0x53b150: 0xc1e95c0  jal         func_7A5700
    ctx->pc = 0x53B150u;
    SET_GPR_U32(ctx, 31, 0x53B158u);
    ctx->pc = 0x53B154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B150u;
    // 0x53b154: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5700u, 0x53B150u, 0x53B158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B158u;
label_53b158:
    // 0x53b158: 0x26140b20  addiu       $s4, $s0, 0xB20
    ctx->pc = 0x53b158u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 2848));
    // 0x53b15c: 0xc1ea7e6  jal         func_7A9F98
    ctx->pc = 0x53B15Cu;
    SET_GPR_U32(ctx, 31, 0x53B164u);
    ctx->pc = 0x53B160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B15Cu;
    // 0x53b160: 0x260405fc  addiu       $a0, $s0, 0x5FC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1532));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9F98u, 0x53B15Cu, 0x53B164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B164u;
label_53b164:
    // 0x53b164: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x53b164u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x53b168: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x53b168u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x53b16c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x53b16cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b170: 0xc1e957e  jal         func_7A55F8
    ctx->pc = 0x53B170u;
    SET_GPR_U32(ctx, 31, 0x53B178u);
    ctx->pc = 0x53B174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B170u;
    // 0x53b174: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A55F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A55F8u, 0x53B170u, 0x53B178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B178u;
label_53b178:
    // 0x53b178: 0x2605079c  addiu       $a1, $s0, 0x79C
    ctx->pc = 0x53b178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1948));
    // 0x53b17c: 0xc1e95c0  jal         func_7A5700
    ctx->pc = 0x53B17Cu;
    SET_GPR_U32(ctx, 31, 0x53B184u);
    ctx->pc = 0x53B180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B17Cu;
    // 0x53b180: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5700u, 0x53B17Cu, 0x53B184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B184u;
label_53b184:
    // 0x53b184: 0xc1ea7e6  jal         func_7A9F98
    ctx->pc = 0x53B184u;
    SET_GPR_U32(ctx, 31, 0x53B18Cu);
    ctx->pc = 0x53B188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B184u;
    // 0x53b188: 0x2604098c  addiu       $a0, $s0, 0x98C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2444));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9F98u, 0x53B184u, 0x53B18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B18Cu;
label_53b18c:
    // 0x53b18c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53b18cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b190: 0xc14eb64  jal         func_53AD90
    ctx->pc = 0x53B190u;
    SET_GPR_U32(ctx, 31, 0x53B198u);
    ctx->pc = 0x53B194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B190u;
    // 0x53b194: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53AD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53AD90u, 0x53B190u, 0x53B198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B198u;
label_53b198:
    // 0x53b198: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x53b198u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b19c: 0xc1614c2  jal         func_585308
    ctx->pc = 0x53B19Cu;
    SET_GPR_U32(ctx, 31, 0x53B1A4u);
    ctx->pc = 0x53B1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B19Cu;
    // 0x53b1a0: 0x26040b28  addiu       $a0, $s0, 0xB28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x585308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x585308u, 0x53B19Cu, 0x53B1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B1A4u;
label_53b1a4:
    // 0x53b1a4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x53b1a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b1a8: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x53B1A8u;
    SET_GPR_U32(ctx, 31, 0x53B1B0u);
    ctx->pc = 0x53B1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B1A8u;
    // 0x53b1ac: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x53B1A8u, 0x53B1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B1B0u;
label_53b1b0:
    // 0x53b1b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x53b1b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b1b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x53b1b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b1b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x53B1B8u;
    SET_GPR_U32(ctx, 31, 0x53B1C0u);
    ctx->pc = 0x53B1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B1B8u;
    // 0x53b1bc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x53B1B8u, 0x53B1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B1C0u;
label_53b1c0:
    // 0x53b1c0: 0xa3b30001  sb          $s3, 0x1($sp)
    ctx->pc = 0x53b1c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 19));
    // 0x53b1c4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x53b1c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b1c8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x53b1c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b1cc: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x53b1ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x53b1d0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x53b1d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x53b1d4: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x53B1D4u;
    SET_GPR_U32(ctx, 31, 0x53B1DCu);
    ctx->pc = 0x53B1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B1D4u;
    // 0x53b1d8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x53B1D4u, 0x53B1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B1DCu;
label_53b1dc:
    // 0x53b1dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x53b1dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b1e0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x53b1e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x53b1e4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x53b1e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x53b1e8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x53b1e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53b1ec: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x53b1ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53b1f0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x53b1f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53b1f4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x53b1f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53b1f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x53b1f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53b1fc: 0x3e00008  jr          $ra
    ctx->pc = 0x53B1FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53B200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B1FCu;
        // 0x53b200: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53B1FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53B204u;
    // 0x53b204: 0x0  nop
    ctx->pc = 0x53b204u;
    // NOP
}
