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

// Function: FUN_0077d1f8
// Address: 0x77d1f8 - 0x77d3b0
void FUN_0077d1f8_0x77d1f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077d1f8_0x77d1f8");
#endif

    switch (ctx->pc) {
        case 0x77d284u: goto label_77d284;
        case 0x77d29cu: goto label_77d29c;
        case 0x77d2bcu: goto label_77d2bc;
        case 0x77d2f4u: goto label_77d2f4;
        case 0x77d318u: goto label_77d318;
        case 0x77d334u: goto label_77d334;
        case 0x77d34cu: goto label_77d34c;
        case 0x77d364u: goto label_77d364;
        case 0x77d37cu: goto label_77d37c;
        case 0x77d394u: goto label_77d394;
        default: break;
    }

    ctx->pc = 0x77d1f8u;

    // 0x77d1f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x77d1f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x77d1fc: 0x240501f4  addiu       $a1, $zero, 0x1F4
    ctx->pc = 0x77d1fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
    // 0x77d200: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x77d200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x77d204: 0x24060104  addiu       $a2, $zero, 0x104
    ctx->pc = 0x77d204u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
    // 0x77d208: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x77d208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x77d20c: 0x3c110088  lui         $s1, 0x88
    ctx->pc = 0x77d20cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
    // 0x77d210: 0x26302b60  addiu       $s0, $s1, 0x2B60
    ctx->pc = 0x77d210u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 11104));
    // 0x77d214: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77d214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77d218: 0xae040008  sw          $a0, 0x8($s0)
    ctx->pc = 0x77d218u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x882B68u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x882B68u, _value); } while (0);
    // 0x77d21c: 0x3c030006  lui         $v1, 0x6
    ctx->pc = 0x77d21cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)6 << 16));
    // 0x77d220: 0x3c020007  lui         $v0, 0x7
    ctx->pc = 0x77d220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
    // 0x77d224: 0x240800be  addiu       $t0, $zero, 0xBE
    ctx->pc = 0x77d224u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 190));
    // 0x77d228: 0x240900a5  addiu       $t1, $zero, 0xA5
    ctx->pc = 0x77d228u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 165));
    // 0x77d22c: 0x240a0005  addiu       $t2, $zero, 0x5
    ctx->pc = 0x77d22cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x77d230: 0x240b008c  addiu       $t3, $zero, 0x8C
    ctx->pc = 0x77d230u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x77d234: 0x240c3c00  addiu       $t4, $zero, 0x3C00
    ctx->pc = 0x77d234u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 15360));
    // 0x77d238: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x77d238u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x77d23c: 0x240700dc  addiu       $a3, $zero, 0xDC
    ctx->pc = 0x77d23cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
    // 0x77d240: 0xae050044  sw          $a1, 0x44($s0)
    ctx->pc = 0x77d240u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x882BA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x882BA4u, _value); } while (0);
    // 0x77d244: 0x3442d000  ori         $v0, $v0, 0xD000
    ctx->pc = 0x77d244u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53248);
    // 0x77d248: 0xae060048  sw          $a2, 0x48($s0)
    ctx->pc = 0x77d248u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x882BA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x882BA8u, _value); } while (0);
    // 0x77d24c: 0x3c040007  lui         $a0, 0x7
    ctx->pc = 0x77d24cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)7 << 16));
    // 0x77d250: 0xae080050  sw          $t0, 0x50($s0)
    ctx->pc = 0x77d250u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x882BB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x882BB0u, _value); } while (0);
    // 0x77d254: 0x3484d000  ori         $a0, $a0, 0xD000
    ctx->pc = 0x77d254u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)53248);
    // 0x77d258: 0xae090054  sw          $t1, 0x54($s0)
    ctx->pc = 0x77d258u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x882BB4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x882BB4u, _value); } while (0);
    // 0x77d25c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x77d25cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d260: 0xae0a0058  sw          $t2, 0x58($s0)
    ctx->pc = 0x77d260u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x882BB8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x882BB8u, _value); } while (0);
    // 0x77d264: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77d264u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d268: 0xae0b005c  sw          $t3, 0x5C($s0)
    ctx->pc = 0x77d268u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x882BBCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x882BBCu, _value); } while (0);
    // 0x77d26c: 0xae0c0060  sw          $t4, 0x60($s0)
    ctx->pc = 0x77d26cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x882BC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x882BC0u, _value); } while (0);
    // 0x77d270: 0xae030064  sw          $v1, 0x64($s0)
    ctx->pc = 0x77d270u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x882BC4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x882BC4u, _value); } while (0);
    // 0x77d274: 0xae07004c  sw          $a3, 0x4C($s0)
    ctx->pc = 0x77d274u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x882BACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x882BACu, _value); } while (0);
    // 0x77d278: 0xae020068  sw          $v0, 0x68($s0)
    ctx->pc = 0x77d278u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x882BC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x882BC8u, _value); } while (0);
    // 0x77d27c: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x77D27Cu;
    SET_GPR_U32(ctx, 31, 0x77D284u);
    ctx->pc = 0x77D280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D27Cu;
    // 0x77d280: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x77D27Cu, 0x77D284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D284u;
label_77d284:
    // 0x77d284: 0x8e050068  lw          $a1, 0x68($s0)
    ctx->pc = 0x77d284u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x77d288: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x77d288u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x77d28c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77d28cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d290: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x77d290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d294: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x77D294u;
    SET_GPR_U32(ctx, 31, 0x77D29Cu);
    ctx->pc = 0x77D298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D294u;
    // 0x77d298: 0xae222b60  sw          $v0, 0x2B60($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 11104), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x77D294u, 0x77D29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D29Cu;
label_77d29c:
    // 0x77d29c: 0x8e232b60  lw          $v1, 0x2B60($s1)
    ctx->pc = 0x77d29cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11104)));
    // 0x77d2a0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x77d2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x77d2a4: 0x3442ff80  ori         $v0, $v0, 0xFF80
    ctx->pc = 0x77d2a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65408);
    // 0x77d2a8: 0x2463007f  addiu       $v1, $v1, 0x7F
    ctx->pc = 0x77d2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 127));
    // 0x77d2ac: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x77d2acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x77d2b0: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x77d2b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d2b4: 0xc1def96  jal         func_77BE58
    ctx->pc = 0x77D2B4u;
    SET_GPR_U32(ctx, 31, 0x77D2BCu);
    ctx->pc = 0x77D2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D2B4u;
    // 0x77d2b8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77BE58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77BE58u, 0x77D2B4u, 0x77D2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D2BCu;
label_77d2bc:
    // 0x77d2bc: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x77d2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x77d2c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x77d2c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d2c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77d2c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d2c8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x77d2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x77d2cc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x77d2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x77d2d0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x77d2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x77d2d4: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x77d2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x77d2d8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x77d2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x77d2dc: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x77d2dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x77d2e0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x77d2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x77d2e4: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x77d2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x77d2e8: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x77d2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x77d2ec: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x77D2ECu;
    SET_GPR_U32(ctx, 31, 0x77D2F4u);
    ctx->pc = 0x77D2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D2ECu;
    // 0x77d2f0: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x77D2ECu, 0x77D2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D2F4u;
label_77d2f4:
    // 0x77d2f4: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x77d2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x77d2f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x77d2f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d2fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77d2fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d300: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x77d300u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    // 0x77d304: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x77d304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x77d308: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x77d308u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x77d30c: 0x8e040050  lw          $a0, 0x50($s0)
    ctx->pc = 0x77d30cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x77d310: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x77D310u;
    SET_GPR_U32(ctx, 31, 0x77D318u);
    ctx->pc = 0x77D314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D310u;
    // 0x77d314: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x77D310u, 0x77D318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D318u;
label_77d318:
    // 0x77d318: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x77d318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x77d31c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x77d31cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d320: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77d320u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d324: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x77d324u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x77d328: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x77d328u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x77d32c: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x77D32Cu;
    SET_GPR_U32(ctx, 31, 0x77D334u);
    ctx->pc = 0x77D330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D32Cu;
    // 0x77d330: 0x42100  sll         $a0, $a0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x77D32Cu, 0x77D334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D334u;
label_77d334:
    // 0x77d334: 0x8e040050  lw          $a0, 0x50($s0)
    ctx->pc = 0x77d334u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x77d338: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x77d338u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d33c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x77d33cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x77d340: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77d340u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d344: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x77D344u;
    SET_GPR_U32(ctx, 31, 0x77D34Cu);
    ctx->pc = 0x77D348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D344u;
    // 0x77d348: 0x42100  sll         $a0, $a0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x77D344u, 0x77D34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D34Cu;
label_77d34c:
    // 0x77d34c: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x77d34cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x77d350: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x77d350u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d354: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x77d354u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x77d358: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77d358u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d35c: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x77D35Cu;
    SET_GPR_U32(ctx, 31, 0x77D364u);
    ctx->pc = 0x77D360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D35Cu;
    // 0x77d360: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x77D35Cu, 0x77D364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D364u;
label_77d364:
    // 0x77d364: 0x8e040050  lw          $a0, 0x50($s0)
    ctx->pc = 0x77d364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x77d368: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x77d368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d36c: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x77d36cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x77d370: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77d370u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d374: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x77D374u;
    SET_GPR_U32(ctx, 31, 0x77D37Cu);
    ctx->pc = 0x77D378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D374u;
    // 0x77d378: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x77D374u, 0x77D37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D37Cu;
label_77d37c:
    // 0x77d37c: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x77d37cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x77d380: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x77d380u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d384: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x77d384u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x77d388: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77d388u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d38c: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x77D38Cu;
    SET_GPR_U32(ctx, 31, 0x77D394u);
    ctx->pc = 0x77D390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D38Cu;
    // 0x77d390: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x77D38Cu, 0x77D394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D394u;
label_77d394:
    // 0x77d394: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x77d394u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x77d398: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x77d398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x77d39c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x77d39cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77d3a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x77d3a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77d3a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77d3a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77d3a8: 0x3e00008  jr          $ra
    ctx->pc = 0x77D3A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77D3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D3A8u;
        // 0x77d3ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77D3A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77D3B0u;
}
