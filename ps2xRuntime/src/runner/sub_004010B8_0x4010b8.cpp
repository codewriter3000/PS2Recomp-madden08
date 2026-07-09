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

// Function: sub_004010B8
// Address: 0x4010b8 - 0x401480
void sub_004010B8_0x4010b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004010B8_0x4010b8");
#endif

    switch (ctx->pc) {
        case 0x4010f4u: goto label_4010f4;
        case 0x40110cu: goto label_40110c;
        case 0x401120u: goto label_401120;
        case 0x401144u: goto label_401144;
        case 0x401178u: goto label_401178;
        case 0x401180u: goto label_401180;
        case 0x401194u: goto label_401194;
        case 0x4011c8u: goto label_4011c8;
        case 0x401210u: goto label_401210;
        case 0x40127cu: goto label_40127c;
        case 0x4012c4u: goto label_4012c4;
        case 0x4012d8u: goto label_4012d8;
        case 0x4012f0u: goto label_4012f0;
        case 0x40131cu: goto label_40131c;
        case 0x401334u: goto label_401334;
        case 0x401348u: goto label_401348;
        case 0x40136cu: goto label_40136c;
        case 0x401384u: goto label_401384;
        case 0x401394u: goto label_401394;
        case 0x4013a0u: goto label_4013a0;
        case 0x4013bcu: goto label_4013bc;
        case 0x4013ecu: goto label_4013ec;
        case 0x401420u: goto label_401420;
        case 0x401430u: goto label_401430;
        default: break;
    }

    ctx->pc = 0x4010b8u;

    // 0x4010b8: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x4010b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x4010bc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4010bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4010c0: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x4010c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x4010c4: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x4010c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x4010c8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4010c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4010cc: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x4010ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
    // 0x4010d0: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x4010d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
    // 0x4010d4: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x4010d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
    // 0x4010d8: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x4010d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
    // 0x4010dc: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x4010dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x4010e0: 0x8e222360  lw          $v0, 0x2360($s1)
    ctx->pc = 0x4010e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9056)));
    // 0x4010e4: 0x5443001d  bnel        $v0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x4010E4u;
    {
        const bool branch_taken_0x4010e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4010e4) {
            ctx->pc = 0x4010E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4010E4u;
            // 0x4010e8: 0x8e232360  lw          $v1, 0x2360($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9056)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40115Cu;
            goto label_40115c;
        }
    }
    ctx->pc = 0x4010ECu;
    // 0x4010ec: 0xc0fe586  jal         func_3F9618
    ctx->pc = 0x4010ECu;
    SET_GPR_U32(ctx, 31, 0x4010F4u);
    ctx->pc = 0x4010F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4010ECu;
    // 0x4010f0: 0x8e242344  lw          $a0, 0x2344($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9028)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9618u, 0x4010ECu, 0x4010F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4010F4u;
label_4010f4:
    // 0x4010f4: 0x3c056461  lui         $a1, 0x6461
    ctx->pc = 0x4010f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25697 << 16));
    // 0x4010f8: 0x8e242344  lw          $a0, 0x2344($s1)
    ctx->pc = 0x4010f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9028)));
    // 0x4010fc: 0x34a57461  ori         $a1, $a1, 0x7461
    ctx->pc = 0x4010fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29793);
    // 0x401100: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x401100u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401104: 0xc0fe560  jal         func_3F9580
    ctx->pc = 0x401104u;
    SET_GPR_U32(ctx, 31, 0x40110Cu);
    ctx->pc = 0x401108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401104u;
    // 0x401108: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9580u, 0x401104u, 0x40110Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40110Cu;
label_40110c:
    // 0x40110c: 0x4410006  bgez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x40110Cu;
    {
        const bool branch_taken_0x40110c = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x40110c) {
            ctx->pc = 0x401128u;
            goto label_401128;
        }
    }
    ctx->pc = 0x401114u;
    // 0x401114: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x401114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x401118: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x401118u;
    {
        const bool branch_taken_0x401118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40111Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x401118u;
        // 0x40111c: 0xae222360  sw          $v0, 0x2360($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 9056), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x401118) {
            ctx->pc = 0x401158u;
            goto label_401158;
        }
    }
    ctx->pc = 0x401120u;
label_401120:
    // 0x401120: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x401120u;
    {
        const bool branch_taken_0x401120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x401124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x401120u;
        // 0x401124: 0xae222360  sw          $v0, 0x2360($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 9056), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x401120) {
            ctx->pc = 0x401264u;
            goto label_401264;
        }
    }
    ctx->pc = 0x401128u;
label_401128:
    // 0x401128: 0x1840000b  blez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x401128u;
    {
        const bool branch_taken_0x401128 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x40112Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x401128u;
        // 0x40112c: 0x3c05636f  lui         $a1, 0x636F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25455 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x401128) {
            ctx->pc = 0x401158u;
            goto label_401158;
        }
    }
    ctx->pc = 0x401130u;
    // 0x401130: 0x8e242344  lw          $a0, 0x2344($s1)
    ctx->pc = 0x401130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9028)));
    // 0x401134: 0x34a56465  ori         $a1, $a1, 0x6465
    ctx->pc = 0x401134u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25701);
    // 0x401138: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x401138u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40113c: 0xc0fe560  jal         func_3F9580
    ctx->pc = 0x40113Cu;
    SET_GPR_U32(ctx, 31, 0x401144u);
    ctx->pc = 0x401140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40113Cu;
    // 0x401140: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9580u, 0x40113Cu, 0x401144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401144u;
label_401144:
    // 0x401144: 0x384200c8  xori        $v0, $v0, 0xC8
    ctx->pc = 0x401144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)200);
    // 0x401148: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x401148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x40114c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x40114cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x401150: 0x82180a  movz        $v1, $a0, $v0
    ctx->pc = 0x401150u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x401154: 0xae232360  sw          $v1, 0x2360($s1)
    ctx->pc = 0x401154u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 9056), GPR_U32(ctx, 3));
label_401158:
    // 0x401158: 0x8e232360  lw          $v1, 0x2360($s1)
    ctx->pc = 0x401158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9056)));
label_40115c:
    // 0x40115c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x40115cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x401160: 0x54620041  bnel        $v1, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x401160u;
    {
        const bool branch_taken_0x401160 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x401160) {
            ctx->pc = 0x401164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x401160u;
            // 0x401164: 0x8e232360  lw          $v1, 0x2360($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9056)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x401268u;
            goto label_401268;
        }
    }
    ctx->pc = 0x401168u;
    // 0x401168: 0x3c150010  lui         $s5, 0x10
    ctx->pc = 0x401168u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)16 << 16));
    // 0x40116c: 0x24120005  addiu       $s2, $zero, 0x5
    ctx->pc = 0x40116cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x401170: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x401170u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x401174: 0x24130003  addiu       $s3, $zero, 0x3
    ctx->pc = 0x401174u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_401178:
    // 0x401178: 0xc0fe586  jal         func_3F9618
    ctx->pc = 0x401178u;
    SET_GPR_U32(ctx, 31, 0x401180u);
    ctx->pc = 0x40117Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401178u;
    // 0x40117c: 0x8e242344  lw          $a0, 0x2344($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9028)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9618u, 0x401178u, 0x401180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401180u;
label_401180:
    // 0x401180: 0x8e242344  lw          $a0, 0x2344($s1)
    ctx->pc = 0x401180u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9028)));
    // 0x401184: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x401184u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401188: 0x8e252348  lw          $a1, 0x2348($s1)
    ctx->pc = 0x401188u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9032)));
    // 0x40118c: 0xc0fe402  jal         func_3F9008
    ctx->pc = 0x40118Cu;
    SET_GPR_U32(ctx, 31, 0x401194u);
    ctx->pc = 0x401190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40118Cu;
    // 0x401190: 0x8e27234c  lw          $a3, 0x234C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9036)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9008u, 0x40118Cu, 0x401194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401194u;
label_401194:
    // 0x401194: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x401194u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401198: 0x1a000029  blez        $s0, . + 4 + (0x29 << 2)
    ctx->pc = 0x401198u;
    {
        const bool branch_taken_0x401198 = (GPR_S32(ctx, 16) <= 0);
        if (branch_taken_0x401198) {
            ctx->pc = 0x401240u;
            goto label_401240;
        }
    }
    ctx->pc = 0x4011A0u;
    // 0x4011a0: 0x8e222350  lw          $v0, 0x2350($s1)
    ctx->pc = 0x4011a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9040)));
    // 0x4011a4: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x4011A4u;
    {
        const bool branch_taken_0x4011a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4011a4) {
            ctx->pc = 0x4011A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4011A4u;
            // 0x4011a8: 0x8e262348  lw          $a2, 0x2348($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9032)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4011FCu;
            goto label_4011fc;
        }
    }
    ctx->pc = 0x4011ACu;
    // 0x4011ac: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x4011acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x4011b0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4011b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4011b4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4011B4u;
    {
        const bool branch_taken_0x4011b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4011B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4011B4u;
        // 0x4011b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4011b4) {
            ctx->pc = 0x4011F4u;
            goto label_4011f4;
        }
    }
    ctx->pc = 0x4011BCu;
    // 0x4011bc: 0x2408000d  addiu       $t0, $zero, 0xD
    ctx->pc = 0x4011bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x4011c0: 0x8e242348  lw          $a0, 0x2348($s1)
    ctx->pc = 0x4011c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9032)));
    // 0x4011c4: 0x0  nop
    ctx->pc = 0x4011c4u;
    // NOP
label_4011c8:
    // 0x4011c8: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x4011c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x4011cc: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x4011ccu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4011d0: 0x10680004  beq         $v1, $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4011D0u;
    {
        const bool branch_taken_0x4011d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
        ctx->pc = 0x4011D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4011D0u;
        // 0x4011d4: 0x90450000  lbu         $a1, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4011d0) {
            ctx->pc = 0x4011E4u;
            goto label_4011e4;
        }
    }
    ctx->pc = 0x4011D8u;
    // 0x4011d8: 0x871021  addu        $v0, $a0, $a3
    ctx->pc = 0x4011d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x4011dc: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x4011dcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x4011e0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x4011e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_4011e4:
    // 0x4011e4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x4011e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x4011e8: 0xd0102a  slt         $v0, $a2, $s0
    ctx->pc = 0x4011e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x4011ec: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x4011ECu;
    {
        const bool branch_taken_0x4011ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4011ec) {
            ctx->pc = 0x4011F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4011ECu;
            // 0x4011f0: 0x8e242348  lw          $a0, 0x2348($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9032)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4011C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4011c8;
        }
    }
    ctx->pc = 0x4011F4u;
label_4011f4:
    // 0x4011f4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4011F4u;
    {
        const bool branch_taken_0x4011f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4011F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4011F4u;
        // 0x4011f8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4011f4) {
            ctx->pc = 0x401210u;
            goto label_401210;
        }
    }
    ctx->pc = 0x4011FCu;
label_4011fc:
    // 0x4011fc: 0x2444fff6  addiu       $a0, $v0, -0xA
    ctx->pc = 0x4011fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x401200: 0x26a52cc8  addiu       $a1, $s5, 0x2CC8
    ctx->pc = 0x401200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 11464));
    // 0x401204: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x401204u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x401208: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x401208u;
    SET_GPR_U32(ctx, 31, 0x401210u);
    ctx->pc = 0x40120Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401208u;
    // 0x40120c: 0xd03021  addu        $a2, $a2, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x401208u, 0x401210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401210u;
label_401210:
    // 0x401210: 0x8e232348  lw          $v1, 0x2348($s1)
    ctx->pc = 0x401210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9032)));
    // 0x401214: 0x8e22234c  lw          $v0, 0x234C($s1)
    ctx->pc = 0x401214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9036)));
    // 0x401218: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x401218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x40121c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x40121cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x401220: 0xae232348  sw          $v1, 0x2348($s1)
    ctx->pc = 0x401220u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 9032), GPR_U32(ctx, 3));
    // 0x401224: 0xae22234c  sw          $v0, 0x234C($s1)
    ctx->pc = 0x401224u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 9036), GPR_U32(ctx, 2));
    // 0x401228: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x401228u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x40122c: 0x8e22234c  lw          $v0, 0x234C($s1)
    ctx->pc = 0x40122cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9036)));
    // 0x401230: 0x58400009  blezl       $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x401230u;
    {
        const bool branch_taken_0x401230 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x401230) {
            ctx->pc = 0x401234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x401230u;
            // 0x401234: 0xae322360  sw          $s2, 0x2360($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 9056), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x401258u;
            goto label_401258;
        }
    }
    ctx->pc = 0x401238u;
    // 0x401238: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x401238u;
    {
        const bool branch_taken_0x401238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40123Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x401238u;
        // 0x40123c: 0x8e222360  lw          $v0, 0x2360($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9056)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x401238) {
            ctx->pc = 0x40125Cu;
            goto label_40125c;
        }
    }
    ctx->pc = 0x401240u;
label_401240:
    // 0x401240: 0x1214ffb7  beq         $s0, $s4, . + 4 + (-0x49 << 2)
    ctx->pc = 0x401240u;
    {
        const bool branch_taken_0x401240 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 20));
        ctx->pc = 0x401244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x401240u;
        // 0x401244: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x401240) {
            ctx->pc = 0x401120u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_401120;
        }
    }
    ctx->pc = 0x401248u;
    // 0x401248: 0x6020006  bltzl       $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x401248u;
    {
        const bool branch_taken_0x401248 = (GPR_S32(ctx, 16) < 0);
        if (branch_taken_0x401248) {
            ctx->pc = 0x40124Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x401248u;
            // 0x40124c: 0xae322360  sw          $s2, 0x2360($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 9056), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x401264u;
            goto label_401264;
        }
    }
    ctx->pc = 0x401250u;
    // 0x401250: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x401250u;
    {
        const bool branch_taken_0x401250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x401254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x401250u;
        // 0x401254: 0x8e232360  lw          $v1, 0x2360($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9056)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x401250) {
            ctx->pc = 0x401268u;
            goto label_401268;
        }
    }
    ctx->pc = 0x401258u;
label_401258:
    // 0x401258: 0x8e222360  lw          $v0, 0x2360($s1)
    ctx->pc = 0x401258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9056)));
label_40125c:
    // 0x40125c: 0x1053ffc6  beq         $v0, $s3, . + 4 + (-0x3A << 2)
    ctx->pc = 0x40125Cu;
    {
        const bool branch_taken_0x40125c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x40125c) {
            ctx->pc = 0x401178u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_401178;
        }
    }
    ctx->pc = 0x401264u;
label_401264:
    // 0x401264: 0x8e232360  lw          $v1, 0x2360($s1)
    ctx->pc = 0x401264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9056)));
label_401268:
    // 0x401268: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x401268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40126c: 0x5462000d  bnel        $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x40126Cu;
    {
        const bool branch_taken_0x40126c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x40126c) {
            ctx->pc = 0x401270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40126Cu;
            // 0x401270: 0x8e232360  lw          $v1, 0x2360($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9056)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4012A4u;
            goto label_4012a4;
        }
    }
    ctx->pc = 0x401274u;
    // 0x401274: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x401274u;
    SET_GPR_U32(ctx, 31, 0x40127Cu);
    ctx->pc = 0x401278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401274u;
    // 0x401278: 0x8e242348  lw          $a0, 0x2348($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9032)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x401274u, 0x40127Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40127Cu;
label_40127c:
    // 0x40127c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x40127cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401280: 0x8e232348  lw          $v1, 0x2348($s1)
    ctx->pc = 0x401280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9032)));
    // 0x401284: 0x8e22234c  lw          $v0, 0x234C($s1)
    ctx->pc = 0x401284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9036)));
    // 0x401288: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x401288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x40128c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x40128cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x401290: 0xae242360  sw          $a0, 0x2360($s1)
    ctx->pc = 0x401290u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 9056), GPR_U32(ctx, 4));
    // 0x401294: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x401294u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x401298: 0xae232348  sw          $v1, 0x2348($s1)
    ctx->pc = 0x401298u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 9032), GPR_U32(ctx, 3));
    // 0x40129c: 0xae22234c  sw          $v0, 0x234C($s1)
    ctx->pc = 0x40129cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 9036), GPR_U32(ctx, 2));
    // 0x4012a0: 0x8e232360  lw          $v1, 0x2360($s1)
    ctx->pc = 0x4012a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9056)));
label_4012a4:
    // 0x4012a4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4012a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4012a8: 0x1462006a  bne         $v1, $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x4012A8u;
    {
        const bool branch_taken_0x4012a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4012ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4012A8u;
        // 0x4012ac: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4012a8) {
            ctx->pc = 0x401454u;
            goto label_401454;
        }
    }
    ctx->pc = 0x4012B0u;
    // 0x4012b0: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x4012b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4012b4: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x4012b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x4012b8: 0x24c62ab8  addiu       $a2, $a2, 0x2AB8
    ctx->pc = 0x4012b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10936));
    // 0x4012bc: 0xc0ffe3c  jal         func_3FF8F0
    ctx->pc = 0x4012BCu;
    SET_GPR_U32(ctx, 31, 0x4012C4u);
    ctx->pc = 0x4012C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4012BCu;
    // 0x4012c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF8F0u, 0x4012BCu, 0x4012C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4012C4u;
label_4012c4:
    // 0x4012c4: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x4012c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x4012c8: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x4012c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4012cc: 0x24c62a98  addiu       $a2, $a2, 0x2A98
    ctx->pc = 0x4012ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10904));
    // 0x4012d0: 0xc0ffe3c  jal         func_3FF8F0
    ctx->pc = 0x4012D0u;
    SET_GPR_U32(ctx, 31, 0x4012D8u);
    ctx->pc = 0x4012D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4012D0u;
    // 0x4012d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF8F0u, 0x4012D0u, 0x4012D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4012D8u;
label_4012d8:
    // 0x4012d8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4012d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4012dc: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x4012dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x4012e0: 0x24c62a88  addiu       $a2, $a2, 0x2A88
    ctx->pc = 0x4012e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10888));
    // 0x4012e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4012e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4012e8: 0xc0ffe3c  jal         func_3FF8F0
    ctx->pc = 0x4012E8u;
    SET_GPR_U32(ctx, 31, 0x4012F0u);
    ctx->pc = 0x4012ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4012E8u;
    // 0x4012ec: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF8F0u, 0x4012E8u, 0x4012F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4012F0u;
label_4012f0:
    // 0x4012f0: 0x12400057  beqz        $s2, . + 4 + (0x57 << 2)
    ctx->pc = 0x4012F0u;
    {
        const bool branch_taken_0x4012f0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4012F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4012F0u;
        // 0x4012f4: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4012f0) {
            ctx->pc = 0x401450u;
            goto label_401450;
        }
    }
    ctx->pc = 0x4012F8u;
    // 0x4012f8: 0x12800055  beqz        $s4, . + 4 + (0x55 << 2)
    ctx->pc = 0x4012F8u;
    {
        const bool branch_taken_0x4012f8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4012FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4012F8u;
        // 0x4012fc: 0x2929823  subu        $s3, $s4, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4012f8) {
            ctx->pc = 0x401450u;
            goto label_401450;
        }
    }
    ctx->pc = 0x401300u;
    // 0x401300: 0x8e22234c  lw          $v0, 0x234C($s1)
    ctx->pc = 0x401300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9036)));
    // 0x401304: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x401304u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x401308: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x401308u;
    {
        const bool branch_taken_0x401308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40130Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x401308u;
        // 0x40130c: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x401308) {
            ctx->pc = 0x401450u;
            goto label_401450;
        }
    }
    ctx->pc = 0x401310u;
    // 0x401310: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x401310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401314: 0xc0f8010  jal         func_3E0040
    ctx->pc = 0x401314u;
    SET_GPR_U32(ctx, 31, 0x40131Cu);
    ctx->pc = 0x401318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401314u;
    // 0x401318: 0x24a52cd0  addiu       $a1, $a1, 0x2CD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0040u, 0x401314u, 0x40131Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40131Cu;
label_40131c:
    // 0x40131c: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x40131Cu;
    {
        const bool branch_taken_0x40131c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x401320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40131Cu;
        // 0x401320: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40131c) {
            ctx->pc = 0x401454u;
            goto label_401454;
        }
    }
    ctx->pc = 0x401324u;
    // 0x401324: 0x8e242348  lw          $a0, 0x2348($s1)
    ctx->pc = 0x401324u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9032)));
    // 0x401328: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x401328u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40132c: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x40132Cu;
    SET_GPR_U32(ctx, 31, 0x401334u);
    ctx->pc = 0x401330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40132Cu;
    // 0x401330: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x40132Cu, 0x401334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401334u;
label_401334:
    // 0x401334: 0x8e262348  lw          $a2, 0x2348($s1)
    ctx->pc = 0x401334u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9032)));
    // 0x401338: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x401338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40133c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x40133cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401340: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x401340u;
    SET_GPR_U32(ctx, 31, 0x401348u);
    ctx->pc = 0x401344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401340u;
    // 0x401344: 0xc43023  subu        $a2, $a2, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x401340u, 0x401348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401348u;
label_401348:
    // 0x401348: 0x8e232348  lw          $v1, 0x2348($s1)
    ctx->pc = 0x401348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9032)));
    // 0x40134c: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x40134cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x401350: 0x26102c58  addiu       $s0, $s0, 0x2C58
    ctx->pc = 0x401350u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11352));
    // 0x401354: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x401354u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x401358: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x401358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40135c: 0x8e222348  lw          $v0, 0x2348($s1)
    ctx->pc = 0x40135cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9032)));
    // 0x401360: 0x539023  subu        $s2, $v0, $s3
    ctx->pc = 0x401360u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x401364: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x401364u;
    SET_GPR_U32(ctx, 31, 0x40136Cu);
    ctx->pc = 0x401368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401364u;
    // 0x401368: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x401364u, 0x40136Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40136Cu;
label_40136c:
    // 0x40136c: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x40136cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x401370: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x401370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401374: 0x24e72a68  addiu       $a3, $a3, 0x2A68
    ctx->pc = 0x401374u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10856));
    // 0x401378: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x401378u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x40137c: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x40137Cu;
    SET_GPR_U32(ctx, 31, 0x401384u);
    ctx->pc = 0x401380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40137Cu;
    // 0x401380: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x40137Cu, 0x401384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401384u;
label_401384:
    // 0x401384: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x401384u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x401388: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x401388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40138c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x40138Cu;
    SET_GPR_U32(ctx, 31, 0x401394u);
    ctx->pc = 0x401390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40138Cu;
    // 0x401390: 0x24a52c78  addiu       $a1, $a1, 0x2C78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x40138Cu, 0x401394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401394u;
label_401394:
    // 0x401394: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x401394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401398: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x401398u;
    SET_GPR_U32(ctx, 31, 0x4013A0u);
    ctx->pc = 0x40139Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401398u;
    // 0x40139c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x401398u, 0x4013A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4013A0u;
label_4013a0:
    // 0x4013a0: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x4013a0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x4013a4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4013a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4013a8: 0x2922823  subu        $a1, $s4, $s2
    ctx->pc = 0x4013a8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x4013ac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4013acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4013b0: 0x24e72cd8  addiu       $a3, $a3, 0x2CD8
    ctx->pc = 0x4013b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11480));
    // 0x4013b4: 0xc0f7186  jal         func_3DC618
    ctx->pc = 0x4013B4u;
    SET_GPR_U32(ctx, 31, 0x4013BCu);
    ctx->pc = 0x4013B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4013B4u;
    // 0x4013b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC618u, 0x4013B4u, 0x4013BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4013BCu;
label_4013bc:
    // 0x4013bc: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4013bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4013c0: 0x83a20000  lb          $v0, 0x0($sp)
    ctx->pc = 0x4013c0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4013c4: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4013C4u;
    {
        const bool branch_taken_0x4013c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4013C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4013C4u;
        // 0x4013c8: 0xae232360  sw          $v1, 0x2360($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 9056), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4013c4) {
            ctx->pc = 0x401450u;
            goto label_401450;
        }
    }
    ctx->pc = 0x4013CCu;
    // 0x4013cc: 0x8e22234c  lw          $v0, 0x234C($s1)
    ctx->pc = 0x4013ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9036)));
    // 0x4013d0: 0x28420101  slti        $v0, $v0, 0x101
    ctx->pc = 0x4013d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)257) ? 1 : 0);
    // 0x4013d4: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x4013D4u;
    {
        const bool branch_taken_0x4013d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4013D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4013D4u;
        // 0x4013d8: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4013d4) {
            ctx->pc = 0x401454u;
            goto label_401454;
        }
    }
    ctx->pc = 0x4013DCu;
    // 0x4013dc: 0x8e242348  lw          $a0, 0x2348($s1)
    ctx->pc = 0x4013dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9032)));
    // 0x4013e0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4013e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x4013e4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x4013E4u;
    SET_GPR_U32(ctx, 31, 0x4013ECu);
    ctx->pc = 0x4013E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4013E4u;
    // 0x4013e8: 0x24a52ce0  addiu       $a1, $a1, 0x2CE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x4013E4u, 0x4013ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4013ECu;
label_4013ec:
    // 0x4013ec: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x4013ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4013f0: 0x8e232348  lw          $v1, 0x2348($s1)
    ctx->pc = 0x4013f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9032)));
    // 0x4013f4: 0x8e22234c  lw          $v0, 0x234C($s1)
    ctx->pc = 0x4013f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9036)));
    // 0x4013f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4013f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4013fc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x4013fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x401400: 0xae322354  sw          $s2, 0x2354($s1)
    ctx->pc = 0x401400u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 9044), GPR_U32(ctx, 18));
    // 0x401404: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x401404u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x401408: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x401408u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x40140c: 0x26260110  addiu       $a2, $s1, 0x110
    ctx->pc = 0x40140cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 272));
    // 0x401410: 0xae232350  sw          $v1, 0x2350($s1)
    ctx->pc = 0x401410u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 9040), GPR_U32(ctx, 3));
    // 0x401414: 0xae22234c  sw          $v0, 0x234C($s1)
    ctx->pc = 0x401414u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 9036), GPR_U32(ctx, 2));
    // 0x401418: 0xc0ffffe  jal         func_3FFFF8
    ctx->pc = 0x401418u;
    SET_GPR_U32(ctx, 31, 0x401420u);
    ctx->pc = 0x40141Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401418u;
    // 0x40141c: 0xae232348  sw          $v1, 0x2348($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 9032), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FFFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FFFF8u, 0x401418u, 0x401420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401420u;
label_401420:
    // 0x401420: 0x8e242344  lw          $a0, 0x2344($s1)
    ctx->pc = 0x401420u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9028)));
    // 0x401424: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x401424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401428: 0xc0fe3d6  jal         func_3F8F58
    ctx->pc = 0x401428u;
    SET_GPR_U32(ctx, 31, 0x401430u);
    ctx->pc = 0x40142Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401428u;
    // 0x40142c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8F58u, 0x401428u, 0x401430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401430u;
label_401430:
    // 0x401430: 0x4400007  bltz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x401430u;
    {
        const bool branch_taken_0x401430 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x401434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x401430u;
        // 0x401434: 0x240303e8  addiu       $v1, $zero, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x401430) {
            ctx->pc = 0x401450u;
            goto label_401450;
        }
    }
    ctx->pc = 0x401438u;
    // 0x401438: 0x8e242358  lw          $a0, 0x2358($s1)
    ctx->pc = 0x401438u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9048)));
    // 0x40143c: 0x2631818  mult        $v1, $s3, $v1
    ctx->pc = 0x40143cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x401440: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x401440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x401444: 0xae222360  sw          $v0, 0x2360($s1)
    ctx->pc = 0x401444u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 9056), GPR_U32(ctx, 2));
    // 0x401448: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x401448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x40144c: 0xae242358  sw          $a0, 0x2358($s1)
    ctx->pc = 0x40144cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 9048), GPR_U32(ctx, 4));
label_401450:
    // 0x401450: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x401450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_401454:
    // 0x401454: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x401454u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x401458: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x401458u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x40145c: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x40145cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x401460: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x401460u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x401464: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x401464u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x401468: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x401468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x40146c: 0x3e00008  jr          $ra
    ctx->pc = 0x40146Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x401470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40146Cu;
        // 0x401470: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40146Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x401474u;
    // 0x401474: 0x0  nop
    ctx->pc = 0x401474u;
    // NOP
    // 0x401478: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x401478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x40147c: 0x0  nop
    ctx->pc = 0x40147cu;
    // NOP
}
