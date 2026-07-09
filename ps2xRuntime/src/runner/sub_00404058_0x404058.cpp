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

// Function: sub_00404058
// Address: 0x404058 - 0x404290
void sub_00404058_0x404058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00404058_0x404058");
#endif

    switch (ctx->pc) {
        case 0x404058u: goto label_404058;
        case 0x40405cu: goto label_40405c;
        case 0x404060u: goto label_404060;
        case 0x404064u: goto label_404064;
        case 0x404068u: goto label_404068;
        case 0x40406cu: goto label_40406c;
        case 0x404070u: goto label_404070;
        case 0x404074u: goto label_404074;
        case 0x404078u: goto label_404078;
        case 0x40407cu: goto label_40407c;
        case 0x404080u: goto label_404080;
        case 0x404084u: goto label_404084;
        case 0x404088u: goto label_404088;
        case 0x40408cu: goto label_40408c;
        case 0x404090u: goto label_404090;
        case 0x404094u: goto label_404094;
        case 0x404098u: goto label_404098;
        case 0x40409cu: goto label_40409c;
        case 0x4040a0u: goto label_4040a0;
        case 0x4040a4u: goto label_4040a4;
        case 0x4040a8u: goto label_4040a8;
        case 0x4040acu: goto label_4040ac;
        case 0x4040b0u: goto label_4040b0;
        case 0x4040b4u: goto label_4040b4;
        case 0x4040b8u: goto label_4040b8;
        case 0x4040bcu: goto label_4040bc;
        case 0x4040c0u: goto label_4040c0;
        case 0x4040c4u: goto label_4040c4;
        case 0x4040c8u: goto label_4040c8;
        case 0x4040ccu: goto label_4040cc;
        case 0x4040d0u: goto label_4040d0;
        case 0x4040d4u: goto label_4040d4;
        case 0x4040d8u: goto label_4040d8;
        case 0x4040dcu: goto label_4040dc;
        case 0x4040e0u: goto label_4040e0;
        case 0x4040e4u: goto label_4040e4;
        case 0x4040e8u: goto label_4040e8;
        case 0x4040ecu: goto label_4040ec;
        case 0x4040f0u: goto label_4040f0;
        case 0x4040f4u: goto label_4040f4;
        case 0x4040f8u: goto label_4040f8;
        case 0x4040fcu: goto label_4040fc;
        case 0x404100u: goto label_404100;
        case 0x404104u: goto label_404104;
        case 0x404108u: goto label_404108;
        case 0x40410cu: goto label_40410c;
        case 0x404110u: goto label_404110;
        case 0x404114u: goto label_404114;
        case 0x404118u: goto label_404118;
        case 0x40411cu: goto label_40411c;
        case 0x404120u: goto label_404120;
        case 0x404124u: goto label_404124;
        case 0x404128u: goto label_404128;
        case 0x40412cu: goto label_40412c;
        case 0x404130u: goto label_404130;
        case 0x404134u: goto label_404134;
        case 0x404138u: goto label_404138;
        case 0x40413cu: goto label_40413c;
        case 0x404140u: goto label_404140;
        case 0x404144u: goto label_404144;
        case 0x404148u: goto label_404148;
        case 0x40414cu: goto label_40414c;
        case 0x404150u: goto label_404150;
        case 0x404154u: goto label_404154;
        case 0x404158u: goto label_404158;
        case 0x40415cu: goto label_40415c;
        case 0x404160u: goto label_404160;
        case 0x404164u: goto label_404164;
        case 0x404168u: goto label_404168;
        case 0x40416cu: goto label_40416c;
        case 0x404170u: goto label_404170;
        case 0x404174u: goto label_404174;
        case 0x404178u: goto label_404178;
        case 0x40417cu: goto label_40417c;
        case 0x404180u: goto label_404180;
        case 0x404184u: goto label_404184;
        case 0x404188u: goto label_404188;
        case 0x40418cu: goto label_40418c;
        case 0x404190u: goto label_404190;
        case 0x404194u: goto label_404194;
        case 0x404198u: goto label_404198;
        case 0x40419cu: goto label_40419c;
        case 0x4041a0u: goto label_4041a0;
        case 0x4041a4u: goto label_4041a4;
        case 0x4041a8u: goto label_4041a8;
        case 0x4041acu: goto label_4041ac;
        case 0x4041b0u: goto label_4041b0;
        case 0x4041b4u: goto label_4041b4;
        case 0x4041b8u: goto label_4041b8;
        case 0x4041bcu: goto label_4041bc;
        case 0x4041c0u: goto label_4041c0;
        case 0x4041c4u: goto label_4041c4;
        case 0x4041c8u: goto label_4041c8;
        case 0x4041ccu: goto label_4041cc;
        case 0x4041d0u: goto label_4041d0;
        case 0x4041d4u: goto label_4041d4;
        case 0x4041d8u: goto label_4041d8;
        case 0x4041dcu: goto label_4041dc;
        case 0x4041e0u: goto label_4041e0;
        case 0x4041e4u: goto label_4041e4;
        case 0x4041e8u: goto label_4041e8;
        case 0x4041ecu: goto label_4041ec;
        case 0x4041f0u: goto label_4041f0;
        case 0x4041f4u: goto label_4041f4;
        case 0x4041f8u: goto label_4041f8;
        case 0x4041fcu: goto label_4041fc;
        case 0x404200u: goto label_404200;
        case 0x404204u: goto label_404204;
        case 0x404208u: goto label_404208;
        case 0x40420cu: goto label_40420c;
        case 0x404210u: goto label_404210;
        case 0x404214u: goto label_404214;
        case 0x404218u: goto label_404218;
        case 0x40421cu: goto label_40421c;
        case 0x404220u: goto label_404220;
        case 0x404224u: goto label_404224;
        case 0x404228u: goto label_404228;
        case 0x40422cu: goto label_40422c;
        case 0x404230u: goto label_404230;
        case 0x404234u: goto label_404234;
        case 0x404238u: goto label_404238;
        case 0x40423cu: goto label_40423c;
        case 0x404240u: goto label_404240;
        case 0x404244u: goto label_404244;
        case 0x404248u: goto label_404248;
        case 0x40424cu: goto label_40424c;
        case 0x404250u: goto label_404250;
        case 0x404254u: goto label_404254;
        case 0x404258u: goto label_404258;
        case 0x40425cu: goto label_40425c;
        case 0x404260u: goto label_404260;
        case 0x404264u: goto label_404264;
        case 0x404268u: goto label_404268;
        case 0x40426cu: goto label_40426c;
        case 0x404270u: goto label_404270;
        case 0x404274u: goto label_404274;
        case 0x404278u: goto label_404278;
        case 0x40427cu: goto label_40427c;
        case 0x404280u: goto label_404280;
        case 0x404284u: goto label_404284;
        case 0x404288u: goto label_404288;
        case 0x40428cu: goto label_40428c;
        default: break;
    }

    ctx->pc = 0x404058u;

label_404058:
    // 0x404058: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x404058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
label_40405c:
    // 0x40405c: 0x7fb001a0  sq          $s0, 0x1A0($sp)
    ctx->pc = 0x40405cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 16));
label_404060:
    // 0x404060: 0x7fb10190  sq          $s1, 0x190($sp)
    ctx->pc = 0x404060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 17));
label_404064:
    // 0x404064: 0x7fb20180  sq          $s2, 0x180($sp)
    ctx->pc = 0x404064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 18));
label_404068:
    // 0x404068: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x404068u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_40406c:
    // 0x40406c: 0x7fb40160  sq          $s4, 0x160($sp)
    ctx->pc = 0x40406cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 20));
label_404070:
    // 0x404070: 0x3a0902d  daddu       $s2, $sp, $zero
    ctx->pc = 0x404070u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_404074:
    // 0x404074: 0x7fb30170  sq          $s3, 0x170($sp)
    ctx->pc = 0x404074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 19));
label_404078:
    // 0x404078: 0xffbf0150  sd          $ra, 0x150($sp)
    ctx->pc = 0x404078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 31));
label_40407c:
    // 0x40407c: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x40407cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_404080:
    // 0x404080: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x404080u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_404084:
    // 0x404084: 0x68a3000f  ldl         $v1, 0xF($a1)
    ctx->pc = 0x404084u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_404088:
    // 0x404088: 0x6ca30008  ldr         $v1, 0x8($a1)
    ctx->pc = 0x404088u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_40408c:
    // 0x40408c: 0x68a60017  ldl         $a2, 0x17($a1)
    ctx->pc = 0x40408cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_404090:
    // 0x404090: 0x6ca60010  ldr         $a2, 0x10($a1)
    ctx->pc = 0x404090u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_404094:
    // 0x404094: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x404094u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_404098:
    // 0x404098: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x404098u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_40409c:
    // 0x40409c: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x40409cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_4040a0:
    // 0x4040a0: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x4040a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_4040a4:
    // 0x4040a4: 0xb3a60017  sdl         $a2, 0x17($sp)
    ctx->pc = 0x4040a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_4040a8:
    // 0x4040a8: 0xb7a60010  sdr         $a2, 0x10($sp)
    ctx->pc = 0x4040a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_4040ac:
    // 0x4040ac: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4040acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_4040b0:
    // 0x4040b0: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x4040b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_4040b4:
    // 0x4040b4: 0xc0f7284  jal         func_3DCA10
label_4040b8:
    if (ctx->pc == 0x4040B8u) {
        ctx->pc = 0x4040B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4040B4u;
        // 0x4040b8: 0x24a53248  addiu       $a1, $a1, 0x3248 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12872));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4040BCu;
        goto label_4040bc;
    }
    ctx->pc = 0x4040B4u;
    SET_GPR_U32(ctx, 31, 0x4040BCu);
    ctx->pc = 0x4040B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4040B4u;
    // 0x4040b8: 0x24a53248  addiu       $a1, $a1, 0x3248 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x4040B4u, 0x4040BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4040BCu;
label_4040bc:
    // 0x4040bc: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x4040bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_4040c0:
    // 0x4040c0: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x4040c0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
label_4040c4:
    // 0x4040c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4040c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4040c8:
    // 0x4040c8: 0x24e73190  addiu       $a3, $a3, 0x3190
    ctx->pc = 0x4040c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12688));
label_4040cc:
    // 0x4040cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4040ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4040d0:
    // 0x4040d0: 0xc0f75f4  jal         func_3DD7D0
label_4040d4:
    if (ctx->pc == 0x4040D4u) {
        ctx->pc = 0x4040D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4040D0u;
        // 0x4040d4: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4040D8u;
        goto label_4040d8;
    }
    ctx->pc = 0x4040D0u;
    SET_GPR_U32(ctx, 31, 0x4040D8u);
    ctx->pc = 0x4040D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4040D0u;
    // 0x4040d4: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x4040D0u, 0x4040D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4040D8u;
label_4040d8:
    // 0x4040d8: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x4040d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4040dc:
    // 0x4040dc: 0xc100d58  jal         func_403560
label_4040e0:
    if (ctx->pc == 0x4040E0u) {
        ctx->pc = 0x4040E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4040DCu;
        // 0x4040e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4040E4u;
        goto label_4040e4;
    }
    ctx->pc = 0x4040DCu;
    SET_GPR_U32(ctx, 31, 0x4040E4u);
    ctx->pc = 0x4040E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4040DCu;
    // 0x4040e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403560u, 0x4040DCu, 0x4040E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4040E4u;
label_4040e4:
    // 0x4040e4: 0x8e240958  lw          $a0, 0x958($s1)
    ctx->pc = 0x4040e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2392)));
label_4040e8:
    // 0x4040e8: 0xc0f6c66  jal         func_3DB198
label_4040ec:
    if (ctx->pc == 0x4040ECu) {
        ctx->pc = 0x4040ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4040E8u;
        // 0x4040ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4040F0u;
        goto label_4040f0;
    }
    ctx->pc = 0x4040E8u;
    SET_GPR_U32(ctx, 31, 0x4040F0u);
    ctx->pc = 0x4040ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4040E8u;
    // 0x4040ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB198u, 0x4040E8u, 0x4040F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4040F0u;
label_4040f0:
    // 0x4040f0: 0x1040005f  beqz        $v0, . + 4 + (0x5F << 2)
label_4040f4:
    if (ctx->pc == 0x4040F4u) {
        ctx->pc = 0x4040F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4040F0u;
        // 0x4040f4: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4040F8u;
        goto label_4040f8;
    }
    ctx->pc = 0x4040F0u;
    {
        const bool branch_taken_0x4040f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4040F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4040F0u;
        // 0x4040f4: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4040f0) {
            ctx->pc = 0x404270u;
            goto label_404270;
        }
    }
    ctx->pc = 0x4040F8u;
label_4040f8:
    // 0x4040f8: 0x8e24095c  lw          $a0, 0x95C($s1)
    ctx->pc = 0x4040f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2396)));
label_4040fc:
    // 0x4040fc: 0xc0f6a98  jal         func_3DAA60
label_404100:
    if (ctx->pc == 0x404100u) {
        ctx->pc = 0x404100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4040FCu;
        // 0x404100: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404104u;
        goto label_404104;
    }
    ctx->pc = 0x4040FCu;
    SET_GPR_U32(ctx, 31, 0x404104u);
    ctx->pc = 0x404100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4040FCu;
    // 0x404100: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAA60u, 0x4040FCu, 0x404104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404104u;
label_404104:
    // 0x404104: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x404104u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_404108:
    // 0x404108: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x404108u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_40410c:
    // 0x40410c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x40410cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_404110:
    // 0x404110: 0x32020007  andi        $v0, $s0, 0x7
    ctx->pc = 0x404110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
label_404114:
    // 0x404114: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_404118:
    if (ctx->pc == 0x404118u) {
        ctx->pc = 0x404118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404114u;
        // 0x404118: 0x200182d  daddu       $v1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40411Cu;
        goto label_40411c;
    }
    ctx->pc = 0x404114u;
    {
        const bool branch_taken_0x404114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x404118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404114u;
        // 0x404118: 0x200182d  daddu       $v1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404114) {
            ctx->pc = 0x404174u;
            goto label_404174;
        }
    }
    ctx->pc = 0x40411Cu;
label_40411c:
    // 0x40411c: 0x26020100  addiu       $v0, $s0, 0x100
    ctx->pc = 0x40411cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
label_404120:
    // 0x404120: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x404120u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_404124:
    // 0x404124: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x404124u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_404128:
    // 0x404128: 0x6869000f  ldl         $t1, 0xF($v1)
    ctx->pc = 0x404128u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
label_40412c:
    // 0x40412c: 0x6c690008  ldr         $t1, 0x8($v1)
    ctx->pc = 0x40412cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
label_404130:
    // 0x404130: 0x686a0017  ldl         $t2, 0x17($v1)
    ctx->pc = 0x404130u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
label_404134:
    // 0x404134: 0x6c6a0010  ldr         $t2, 0x10($v1)
    ctx->pc = 0x404134u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
label_404138:
    // 0x404138: 0x6864001f  ldl         $a0, 0x1F($v1)
    ctx->pc = 0x404138u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_40413c:
    // 0x40413c: 0x6c640018  ldr         $a0, 0x18($v1)
    ctx->pc = 0x40413cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_404140:
    // 0x404140: 0xb0e80007  sdl         $t0, 0x7($a3)
    ctx->pc = 0x404140u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_404144:
    // 0x404144: 0xb4e80000  sdr         $t0, 0x0($a3)
    ctx->pc = 0x404144u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_404148:
    // 0x404148: 0xb0e9000f  sdl         $t1, 0xF($a3)
    ctx->pc = 0x404148u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_40414c:
    // 0x40414c: 0xb4e90008  sdr         $t1, 0x8($a3)
    ctx->pc = 0x40414cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_404150:
    // 0x404150: 0xb0ea0017  sdl         $t2, 0x17($a3)
    ctx->pc = 0x404150u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_404154:
    // 0x404154: 0xb4ea0010  sdr         $t2, 0x10($a3)
    ctx->pc = 0x404154u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_404158:
    // 0x404158: 0xb0e4001f  sdl         $a0, 0x1F($a3)
    ctx->pc = 0x404158u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_40415c:
    // 0x40415c: 0xb4e40018  sdr         $a0, 0x18($a3)
    ctx->pc = 0x40415cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_404160:
    // 0x404160: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x404160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_404164:
    // 0x404164: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
label_404168:
    if (ctx->pc == 0x404168u) {
        ctx->pc = 0x404168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404164u;
        // 0x404168: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40416Cu;
        goto label_40416c;
    }
    ctx->pc = 0x404164u;
    {
        const bool branch_taken_0x404164 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x404168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404164u;
        // 0x404168: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404164) {
            ctx->pc = 0x404120u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_404120;
        }
    }
    ctx->pc = 0x40416Cu;
label_40416c:
    // 0x40416c: 0x1000000d  b           . + 4 + (0xD << 2)
label_404170:
    if (ctx->pc == 0x404170u) {
        ctx->pc = 0x404174u;
        goto label_404174;
    }
    ctx->pc = 0x40416Cu;
    {
        const bool branch_taken_0x40416c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x40416c) {
            ctx->pc = 0x4041A4u;
            goto label_4041a4;
        }
    }
    ctx->pc = 0x404174u;
label_404174:
    // 0x404174: 0x26020100  addiu       $v0, $s0, 0x100
    ctx->pc = 0x404174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
label_404178:
    // 0x404178: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x404178u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
label_40417c:
    // 0x40417c: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x40417cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
label_404180:
    // 0x404180: 0xdc680010  ld          $t0, 0x10($v1)
    ctx->pc = 0x404180u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 16)));
label_404184:
    // 0x404184: 0xdc690018  ld          $t1, 0x18($v1)
    ctx->pc = 0x404184u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 24)));
label_404188:
    // 0x404188: 0xfce50000  sd          $a1, 0x0($a3)
    ctx->pc = 0x404188u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 5));
label_40418c:
    // 0x40418c: 0xfce60008  sd          $a2, 0x8($a3)
    ctx->pc = 0x40418cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 6));
label_404190:
    // 0x404190: 0xfce80010  sd          $t0, 0x10($a3)
    ctx->pc = 0x404190u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 16), GPR_U64(ctx, 8));
label_404194:
    // 0x404194: 0xfce90018  sd          $t1, 0x18($a3)
    ctx->pc = 0x404194u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 24), GPR_U64(ctx, 9));
label_404198:
    // 0x404198: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x404198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_40419c:
    // 0x40419c: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
label_4041a0:
    if (ctx->pc == 0x4041A0u) {
        ctx->pc = 0x4041A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40419Cu;
        // 0x4041a0: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4041A4u;
        goto label_4041a4;
    }
    ctx->pc = 0x40419Cu;
    {
        const bool branch_taken_0x40419c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4041A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40419Cu;
        // 0x4041a0: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40419c) {
            ctx->pc = 0x404178u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_404178;
        }
    }
    ctx->pc = 0x4041A4u;
label_4041a4:
    // 0x4041a4: 0x686a0007  ldl         $t2, 0x7($v1)
    ctx->pc = 0x4041a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
label_4041a8:
    // 0x4041a8: 0x6c6a0000  ldr         $t2, 0x0($v1)
    ctx->pc = 0x4041a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
label_4041ac:
    // 0x4041ac: 0xb0ea0007  sdl         $t2, 0x7($a3)
    ctx->pc = 0x4041acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_4041b0:
    // 0x4041b0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4041b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4041b4:
    // 0x4041b4: 0xb4ea0000  sdr         $t2, 0x0($a3)
    ctx->pc = 0x4041b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_4041b8:
    // 0x4041b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4041b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4041bc:
    // 0x4041bc: 0xc100e08  jal         func_403820
label_4041c0:
    if (ctx->pc == 0x4041C0u) {
        ctx->pc = 0x4041C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4041BCu;
        // 0x4041c0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4041C4u;
        goto label_4041c4;
    }
    ctx->pc = 0x4041BCu;
    SET_GPR_U32(ctx, 31, 0x4041C4u);
    ctx->pc = 0x4041C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4041BCu;
    // 0x4041c0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403820u, 0x4041BCu, 0x4041C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4041C4u;
label_4041c4:
    // 0x4041c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4041c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4041c8:
    // 0x4041c8: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
label_4041cc:
    if (ctx->pc == 0x4041CCu) {
        ctx->pc = 0x4041CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4041C8u;
        // 0x4041cc: 0x2412ffff  addiu       $s2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4041D0u;
        goto label_4041d0;
    }
    ctx->pc = 0x4041C8u;
    {
        const bool branch_taken_0x4041c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4041CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4041C8u;
        // 0x4041cc: 0x2412ffff  addiu       $s2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4041c8) {
            ctx->pc = 0x4041D4u;
            goto label_4041d4;
        }
    }
    ctx->pc = 0x4041D0u;
label_4041d0:
    // 0x4041d0: 0x83b20122  lb          $s2, 0x122($sp)
    ctx->pc = 0x4041d0u;
    SET_GPR_S32(ctx, 18, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 290)));
label_4041d4:
    // 0x4041d4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4041d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4041d8:
    // 0x4041d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4041d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4041dc:
    // 0x4041dc: 0xc1eb582  jal         func_7AD608
label_4041e0:
    if (ctx->pc == 0x4041E0u) {
        ctx->pc = 0x4041E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4041DCu;
        // 0x4041e0: 0x24060108  addiu       $a2, $zero, 0x108 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4041E4u;
        goto label_4041e4;
    }
    ctx->pc = 0x4041DCu;
    SET_GPR_U32(ctx, 31, 0x4041E4u);
    ctx->pc = 0x4041E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4041DCu;
    // 0x4041e0: 0x24060108  addiu       $a2, $zero, 0x108 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x4041DCu, 0x4041E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4041E4u;
label_4041e4:
    // 0x4041e4: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
label_4041e8:
    if (ctx->pc == 0x4041E8u) {
        ctx->pc = 0x4041E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4041E4u;
        // 0x4041e8: 0x8222098c  lb          $v0, 0x98C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 2444)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4041ECu;
        goto label_4041ec;
    }
    ctx->pc = 0x4041E4u;
    {
        const bool branch_taken_0x4041e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4041e4) {
            ctx->pc = 0x4041E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4041E4u;
            // 0x4041e8: 0x8222098c  lb          $v0, 0x98C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 2444)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x404220u;
            goto label_404220;
        }
    }
    ctx->pc = 0x4041ECu;
label_4041ec:
    // 0x4041ec: 0x8e24095c  lw          $a0, 0x95C($s1)
    ctx->pc = 0x4041ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2396)));
label_4041f0:
    // 0x4041f0: 0xc0f6b0e  jal         func_3DAC38
label_4041f4:
    if (ctx->pc == 0x4041F4u) {
        ctx->pc = 0x4041F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4041F0u;
        // 0x4041f4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4041F8u;
        goto label_4041f8;
    }
    ctx->pc = 0x4041F0u;
    SET_GPR_U32(ctx, 31, 0x4041F8u);
    ctx->pc = 0x4041F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4041F0u;
    // 0x4041f4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAC38u, 0x4041F0u, 0x4041F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4041F8u;
label_4041f8:
    // 0x4041f8: 0x8e220984  lw          $v0, 0x984($s1)
    ctx->pc = 0x4041f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2436)));
label_4041fc:
    // 0x4041fc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_404200:
    if (ctx->pc == 0x404200u) {
        ctx->pc = 0x404200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4041FCu;
        // 0x404200: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404204u;
        goto label_404204;
    }
    ctx->pc = 0x4041FCu;
    {
        const bool branch_taken_0x4041fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x404200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4041FCu;
        // 0x404200: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4041fc) {
            ctx->pc = 0x40421Cu;
            goto label_40421c;
        }
    }
    ctx->pc = 0x404204u;
label_404204:
    // 0x404204: 0x3c067067  lui         $a2, 0x7067
    ctx->pc = 0x404204u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28775 << 16));
label_404208:
    // 0x404208: 0x8e280988  lw          $t0, 0x988($s1)
    ctx->pc = 0x404208u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2440)));
label_40420c:
    // 0x40420c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x40420cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_404210:
    // 0x404210: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x404210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_404214:
    // 0x404214: 0x40f809  jalr        $v0
label_404218:
    if (ctx->pc == 0x404218u) {
        ctx->pc = 0x404218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404214u;
        // 0x404218: 0x34c66574  ori         $a2, $a2, 0x6574 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25972);
        ctx->in_delay_slot = false;
        ctx->pc = 0x40421Cu;
        goto label_40421c;
    }
    ctx->pc = 0x404214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x40421Cu);
        ctx->pc = 0x404218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404214u;
        // 0x404218: 0x34c66574  ori         $a2, $a2, 0x6574 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25972);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x404214u, 0x40421Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x40421Cu;
label_40421c:
    // 0x40421c: 0x8222098c  lb          $v0, 0x98C($s1)
    ctx->pc = 0x40421cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 2444)));
label_404220:
    // 0x404220: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_404224:
    if (ctx->pc == 0x404224u) {
        ctx->pc = 0x404224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404220u;
        // 0x404224: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404228u;
        goto label_404228;
    }
    ctx->pc = 0x404220u;
    {
        const bool branch_taken_0x404220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x404224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404220u;
        // 0x404224: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404220) {
            ctx->pc = 0x40426Cu;
            goto label_40426c;
        }
    }
    ctx->pc = 0x404228u;
label_404228:
    // 0x404228: 0xc1eb932  jal         func_7AE4C8
label_40422c:
    if (ctx->pc == 0x40422Cu) {
        ctx->pc = 0x40422Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404228u;
        // 0x40422c: 0x2624098c  addiu       $a0, $s1, 0x98C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2444));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404230u;
        goto label_404230;
    }
    ctx->pc = 0x404228u;
    SET_GPR_U32(ctx, 31, 0x404230u);
    ctx->pc = 0x40422Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404228u;
    // 0x40422c: 0x2624098c  addiu       $a0, $s1, 0x98C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2444));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x404228u, 0x404230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404230u;
label_404230:
    // 0x404230: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
label_404234:
    if (ctx->pc == 0x404234u) {
        ctx->pc = 0x404234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404230u;
        // 0x404234: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404238u;
        goto label_404238;
    }
    ctx->pc = 0x404230u;
    {
        const bool branch_taken_0x404230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x404230) {
            ctx->pc = 0x404234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x404230u;
            // 0x404234: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x404270u;
            goto label_404270;
        }
    }
    ctx->pc = 0x404238u;
label_404238:
    // 0x404238: 0x8e0200e4  lw          $v0, 0xE4($s0)
    ctx->pc = 0x404238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
label_40423c:
    // 0x40423c: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x40423cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_404240:
    // 0x404240: 0xae0200e4  sw          $v0, 0xE4($s0)
    ctx->pc = 0x404240u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 228), GPR_U32(ctx, 2));
label_404244:
    // 0x404244: 0x8e220984  lw          $v0, 0x984($s1)
    ctx->pc = 0x404244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2436)));
label_404248:
    // 0x404248: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_40424c:
    if (ctx->pc == 0x40424Cu) {
        ctx->pc = 0x40424Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404248u;
        // 0x40424c: 0x3c066769  lui         $a2, 0x6769 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26473 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404250u;
        goto label_404250;
    }
    ctx->pc = 0x404248u;
    {
        const bool branch_taken_0x404248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40424Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404248u;
        // 0x40424c: 0x3c066769  lui         $a2, 0x6769 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26473 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404248) {
            ctx->pc = 0x404268u;
            goto label_404268;
        }
    }
    ctx->pc = 0x404250u;
label_404250:
    // 0x404250: 0x8e280988  lw          $t0, 0x988($s1)
    ctx->pc = 0x404250u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2440)));
label_404254:
    // 0x404254: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x404254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_404258:
    // 0x404258: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x404258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_40425c:
    // 0x40425c: 0x34c66e76  ori         $a2, $a2, 0x6E76
    ctx->pc = 0x40425cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28278);
label_404260:
    // 0x404260: 0x40f809  jalr        $v0
label_404264:
    if (ctx->pc == 0x404264u) {
        ctx->pc = 0x404264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404260u;
        // 0x404264: 0x34078000  ori         $a3, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        ctx->pc = 0x404268u;
        goto label_404268;
    }
    ctx->pc = 0x404260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x404268u);
        ctx->pc = 0x404264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404260u;
        // 0x404264: 0x34078000  ori         $a3, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x404260u, 0x404268u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x404268u;
label_404268:
    // 0x404268: 0xa220098c  sb          $zero, 0x98C($s1)
    ctx->pc = 0x404268u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2444), (uint8_t)GPR_U32(ctx, 0));
label_40426c:
    // 0x40426c: 0x7bb001a0  lq          $s0, 0x1A0($sp)
    ctx->pc = 0x40426cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_404270:
    // 0x404270: 0x7bb10190  lq          $s1, 0x190($sp)
    ctx->pc = 0x404270u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_404274:
    // 0x404274: 0x7bb20180  lq          $s2, 0x180($sp)
    ctx->pc = 0x404274u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_404278:
    // 0x404278: 0x7bb30170  lq          $s3, 0x170($sp)
    ctx->pc = 0x404278u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_40427c:
    // 0x40427c: 0x7bb40160  lq          $s4, 0x160($sp)
    ctx->pc = 0x40427cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_404280:
    // 0x404280: 0xdfbf0150  ld          $ra, 0x150($sp)
    ctx->pc = 0x404280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 336)));
label_404284:
    // 0x404284: 0x3e00008  jr          $ra
label_404288:
    if (ctx->pc == 0x404288u) {
        ctx->pc = 0x404288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404284u;
        // 0x404288: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40428Cu;
        goto label_40428c;
    }
    ctx->pc = 0x404284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x404288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404284u;
        // 0x404288: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x404284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40428Cu;
label_40428c:
    // 0x40428c: 0x0  nop
    ctx->pc = 0x40428cu;
    // NOP
}
